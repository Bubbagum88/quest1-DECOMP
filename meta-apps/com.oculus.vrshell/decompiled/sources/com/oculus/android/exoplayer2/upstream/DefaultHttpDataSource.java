package com.oculus.android.exoplayer2.upstream;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.android.exoplayer2.upstream.HttpDataSource;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Predicate;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.InterruptedIOException;
import java.net.HttpURLConnection;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public class DefaultHttpDataSource implements HttpDataSource {
    private static final Pattern CONTENT_RANGE_HEADER = Pattern.compile("^bytes (\\d+)-(\\d+)/(\\d+)$");
    private static final AtomicReference<byte[]> skipBufferReference = new AtomicReference<>();
    private final boolean allowCrossProtocolRedirects;
    private long bytesRead;
    private long bytesSkipped;
    private long bytesToRead;
    private long bytesToSkip;
    private final int connectTimeoutMillis;
    private HttpURLConnection connection;
    private final Predicate<String> contentTypePredicate;
    private DataSpec dataSpec;
    private final HttpDataSource.RequestProperties defaultRequestProperties;
    private InputStream inputStream;
    protected final TransferListener<? super DefaultHttpDataSource> listener;
    private boolean opened;
    private final int readTimeoutMillis;
    private final HttpDataSource.RequestProperties requestProperties;
    private final String userAgent;

    public DefaultHttpDataSource(String str, Predicate<String> predicate, TransferListener<? super DefaultHttpDataSource> transferListener, int i, int i2, boolean z, HttpDataSource.RequestProperties requestProperties) {
        if (!TextUtils.isEmpty(str)) {
            this.userAgent = str;
            this.contentTypePredicate = predicate;
            this.listener = transferListener;
            this.requestProperties = new HttpDataSource.RequestProperties();
            this.connectTimeoutMillis = i;
            this.readTimeoutMillis = i2;
            this.allowCrossProtocolRedirects = z;
            this.defaultRequestProperties = requestProperties;
            return;
        }
        throw new IllegalArgumentException();
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        HttpURLConnection httpURLConnection = this.connection;
        if (httpURLConnection == null) {
            return null;
        }
        return Uri.parse(httpURLConnection.getURL().toString());
    }

    @Override // com.oculus.android.exoplayer2.upstream.HttpDataSource
    public final void setRequestProperty(String str, String str2) {
        Assertions.checkNotNull(str);
        Assertions.checkNotNull(str2);
        this.requestProperties.set(str, str2);
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException, NumberFormatException {
        this.dataSpec = dataSpec;
        long j = 0;
        this.bytesRead = 0L;
        this.bytesSkipped = 0L;
        try {
            this.connection = makeConnection(dataSpec);
            try {
                int responseCode = this.connection.getResponseCode();
                if (responseCode < 200 || responseCode > 299) {
                    Map<String, List<String>> headerFields = this.connection.getHeaderFields();
                    closeConnectionQuietly();
                    HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = new HttpDataSource.InvalidResponseCodeException(responseCode, headerFields, dataSpec);
                    if (responseCode == 416) {
                        invalidResponseCodeException.initCause(new DataSourceException(0));
                        throw invalidResponseCodeException;
                    }
                    throw invalidResponseCodeException;
                }
                String contentType = this.connection.getContentType();
                Predicate<String> predicate = this.contentTypePredicate;
                if (predicate != null && !predicate.evaluate(contentType)) {
                    closeConnectionQuietly();
                    throw new HttpDataSource.InvalidContentTypeException(contentType, dataSpec);
                }
                if (responseCode == 200 && dataSpec.position != 0) {
                    j = dataSpec.position;
                }
                this.bytesToSkip = j;
                if (dataSpec.isFlagSet(1)) {
                    this.bytesToRead = dataSpec.length;
                } else {
                    if (dataSpec.length != -1) {
                        this.bytesToRead = dataSpec.length;
                    } else {
                        long contentLength = getContentLength(this.connection);
                        this.bytesToRead = contentLength != -1 ? contentLength - this.bytesToSkip : -1L;
                    }
                }
                try {
                    this.inputStream = this.connection.getInputStream();
                    this.opened = true;
                    TransferListener<? super DefaultHttpDataSource> transferListener = this.listener;
                    if (transferListener != null) {
                        transferListener.onTransferStart(this, dataSpec);
                    }
                    return this.bytesToRead;
                } catch (IOException e) {
                    closeConnectionQuietly();
                    throw new HttpDataSource.HttpDataSourceException(e, dataSpec, 1);
                }
            } catch (IOException e2) {
                closeConnectionQuietly();
                throw new HttpDataSource.HttpDataSourceException("Unable to connect to " + dataSpec.uri.toString(), e2, dataSpec, 1);
            }
        } catch (IOException e3) {
            throw new HttpDataSource.HttpDataSourceException("Unable to connect to " + dataSpec.uri.toString(), e3, dataSpec, 1);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x003b A[Catch: Exception -> 0x006c, all -> 0x008f, TryCatch #0 {Exception -> 0x006c, blocks: (B:14:0x0024, B:16:0x002c, B:22:0x003b, B:24:0x004b, B:26:0x0053), top: B:46:0x0024 }] */
    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() throws com.oculus.android.exoplayer2.upstream.HttpDataSource.HttpDataSourceException {
        /*
            r9 = this;
            r0 = 0
            r1 = 0
            java.io.InputStream r2 = r9.inputStream     // Catch: java.lang.Throwable -> L8f
            if (r2 == 0) goto L7c
            java.net.HttpURLConnection r2 = r9.connection     // Catch: java.lang.Throwable -> L8f
            long r3 = r9.bytesToRead     // Catch: java.lang.Throwable -> L8f
            r5 = -1
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 != 0) goto L13
            long r3 = r9.bytesToRead     // Catch: java.lang.Throwable -> L8f
            goto L18
        L13:
            long r3 = r9.bytesToRead     // Catch: java.lang.Throwable -> L8f
            long r7 = r9.bytesRead     // Catch: java.lang.Throwable -> L8f
            long r3 = r3 - r7
        L18:
            int r7 = com.oculus.android.exoplayer2.util.Util.SDK_INT     // Catch: java.lang.Throwable -> L8f
            r8 = 19
            if (r7 == r8) goto L24
            int r7 = com.oculus.android.exoplayer2.util.Util.SDK_INT     // Catch: java.lang.Throwable -> L8f
            r8 = 20
            if (r7 != r8) goto L6c
        L24:
            java.io.InputStream r2 = r2.getInputStream()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 != 0) goto L34
            int r3 = r2.read()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            r4 = -1
            if (r3 != r4) goto L3b
            goto L6c
        L34:
            r5 = 2048(0x800, double:1.012E-320)
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 > 0) goto L3b
            goto L6c
        L3b:
            java.lang.Class r3 = r2.getClass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            java.lang.String r3 = r3.getName()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            java.lang.String r4 = "com.android.okhttp.internal.http.HttpTransport$ChunkedInputStream"
            boolean r4 = r3.equals(r4)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            if (r4 != 0) goto L53
            java.lang.String r4 = "com.android.okhttp.internal.http.HttpTransport$FixedLengthInputStream"
            boolean r3 = r3.equals(r4)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            if (r3 == 0) goto L6c
        L53:
            java.lang.Class r3 = r2.getClass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            java.lang.Class r3 = r3.getSuperclass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            java.lang.String r4 = "unexpectedEndOfInput"
            java.lang.Class[] r5 = new java.lang.Class[r1]     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            java.lang.reflect.Method r3 = r3.getDeclaredMethod(r4, r5)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            r4 = 1
            r3.setAccessible(r4)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            java.lang.Object[] r4 = new java.lang.Object[r1]     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
            r3.invoke(r2, r4)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8f
        L6c:
            java.io.InputStream r2 = r9.inputStream     // Catch: java.io.IOException -> L72 java.lang.Throwable -> L8f
            r2.close()     // Catch: java.io.IOException -> L72 java.lang.Throwable -> L8f
            goto L7c
        L72:
            r2 = move-exception
            com.oculus.android.exoplayer2.upstream.HttpDataSource$HttpDataSourceException r3 = new com.oculus.android.exoplayer2.upstream.HttpDataSource$HttpDataSourceException     // Catch: java.lang.Throwable -> L8f
            com.oculus.android.exoplayer2.upstream.DataSpec r4 = r9.dataSpec     // Catch: java.lang.Throwable -> L8f
            r5 = 3
            r3.<init>(r2, r4, r5)     // Catch: java.lang.Throwable -> L8f
            throw r3     // Catch: java.lang.Throwable -> L8f
        L7c:
            r9.inputStream = r0
            r9.closeConnectionQuietly()
            boolean r0 = r9.opened
            if (r0 == 0) goto L8e
            r9.opened = r1
            com.oculus.android.exoplayer2.upstream.TransferListener<? super com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource> r0 = r9.listener
            if (r0 == 0) goto L8e
            r0.onTransferEnd(r9)
        L8e:
            return
        L8f:
            r2 = move-exception
            r9.inputStream = r0
            r9.closeConnectionQuietly()
            boolean r0 = r9.opened
            if (r0 == 0) goto La2
            r9.opened = r1
            com.oculus.android.exoplayer2.upstream.TransferListener<? super com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource> r0 = r9.listener
            if (r0 == 0) goto La2
            r0.onTransferEnd(r9)
        La2:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource.close():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0061, code lost:
    
        return r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.net.HttpURLConnection makeConnection(com.oculus.android.exoplayer2.upstream.DataSpec r20) throws java.io.IOException {
        /*
            r19 = this;
            r0 = r20
            java.net.URL r1 = new java.net.URL
            android.net.Uri r2 = r0.uri
            java.lang.String r2 = r2.toString()
            r1.<init>(r2)
            byte[] r2 = r0.postBody
            long r12 = r0.position
            long r14 = r0.length
            r3 = 1
            boolean r16 = r0.isFlagSet(r3)
            r11 = r19
            boolean r0 = r11.allowCrossProtocolRedirects
            if (r0 != 0) goto L2a
            r8 = 1
            r0 = r19
            r3 = r12
            r5 = r14
            r7 = r16
            java.net.HttpURLConnection r0 = r0.makeConnection(r1, r2, r3, r5, r7, r8)
            return r0
        L2a:
            r0 = 0
        L2b:
            int r10 = r0 + 1
            r3 = 20
            if (r0 > r3) goto Lab
            r0 = 0
            r3 = r19
            r4 = r1
            r5 = r2
            r6 = r12
            r8 = r14
            r17 = r12
            r12 = r10
            r10 = r16
            r11 = r0
            java.net.HttpURLConnection r0 = r3.makeConnection(r4, r5, r6, r8, r10, r11)
            int r3 = r0.getResponseCode()
            r4 = 300(0x12c, float:4.2E-43)
            if (r3 == r4) goto L62
            r4 = 301(0x12d, float:4.22E-43)
            if (r3 == r4) goto L62
            r4 = 302(0x12e, float:4.23E-43)
            if (r3 == r4) goto L62
            r4 = 303(0x12f, float:4.25E-43)
            if (r3 == r4) goto L62
            if (r2 != 0) goto L61
            r2 = 307(0x133, float:4.3E-43)
            if (r3 == r2) goto L62
            r2 = 308(0x134, float:4.32E-43)
            if (r3 != r2) goto L61
            goto L62
        L61:
            return r0
        L62:
            r2 = 0
            java.lang.String r3 = "Location"
            java.lang.String r3 = r0.getHeaderField(r3)
            r0.disconnect()
            if (r3 == 0) goto La3
            java.net.URL r0 = new java.net.URL
            r0.<init>(r1, r3)
            java.lang.String r1 = r0.getProtocol()
            java.lang.String r3 = "https"
            boolean r3 = r3.equals(r1)
            if (r3 != 0) goto L9c
            java.lang.String r3 = "http"
            boolean r3 = r3.equals(r1)
            if (r3 == 0) goto L88
            goto L9c
        L88:
            java.net.ProtocolException r0 = new java.net.ProtocolException
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            java.lang.String r3 = "Unsupported protocol redirect: "
            r2.<init>(r3)
            r2.append(r1)
            java.lang.String r1 = r2.toString()
            r0.<init>(r1)
            throw r0
        L9c:
            r11 = r19
            r1 = r0
            r0 = r12
            r12 = r17
            goto L2b
        La3:
            java.net.ProtocolException r0 = new java.net.ProtocolException
            java.lang.String r1 = "Null location redirect"
            r0.<init>(r1)
            throw r0
        Lab:
            r12 = r10
            java.net.NoRouteToHostException r0 = new java.net.NoRouteToHostException
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            java.lang.String r2 = "Too many redirects: "
            r1.<init>(r2)
            r1.append(r12)
            java.lang.String r1 = r1.toString()
            r0.<init>(r1)
            goto Lc1
        Lc0:
            throw r0
        Lc1:
            goto Lc0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource.makeConnection(com.oculus.android.exoplayer2.upstream.DataSpec):java.net.HttpURLConnection");
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x00d8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.net.HttpURLConnection makeConnection(java.net.URL r6, byte[] r7, long r8, long r10, boolean r12, boolean r13) throws java.io.IOException {
        /*
            r5 = this;
            java.net.URLConnection r6 = r6.openConnection()
            java.net.HttpURLConnection r6 = (java.net.HttpURLConnection) r6
            int r0 = r5.connectTimeoutMillis
            r6.setConnectTimeout(r0)
            int r0 = r5.readTimeoutMillis
            r6.setReadTimeout(r0)
            com.oculus.android.exoplayer2.upstream.HttpDataSource$RequestProperties r0 = r5.defaultRequestProperties
            if (r0 == 0) goto L3c
            java.util.Map r0 = r0.getSnapshot()
            java.util.Set r0 = r0.entrySet()
            java.util.Iterator r0 = r0.iterator()
        L20:
            boolean r1 = r0.hasNext()
            if (r1 == 0) goto L3c
            java.lang.Object r1 = r0.next()
            java.util.Map$Entry r1 = (java.util.Map.Entry) r1
            java.lang.Object r2 = r1.getKey()
            java.lang.String r2 = (java.lang.String) r2
            java.lang.Object r1 = r1.getValue()
            java.lang.String r1 = (java.lang.String) r1
            r6.setRequestProperty(r2, r1)
            goto L20
        L3c:
            com.oculus.android.exoplayer2.upstream.HttpDataSource$RequestProperties r0 = r5.requestProperties
            java.util.Map r0 = r0.getSnapshot()
            java.util.Set r0 = r0.entrySet()
            java.util.Iterator r0 = r0.iterator()
        L4a:
            boolean r1 = r0.hasNext()
            if (r1 == 0) goto L66
            java.lang.Object r1 = r0.next()
            java.util.Map$Entry r1 = (java.util.Map.Entry) r1
            java.lang.Object r2 = r1.getKey()
            java.lang.String r2 = (java.lang.String) r2
            java.lang.Object r1 = r1.getValue()
            java.lang.String r1 = (java.lang.String) r1
            r6.setRequestProperty(r2, r1)
            goto L4a
        L66:
            r0 = 0
            r2 = -1
            int r4 = (r8 > r0 ? 1 : (r8 == r0 ? 0 : -1))
            if (r4 != 0) goto L72
            int r0 = (r10 > r2 ? 1 : (r10 == r2 ? 0 : -1))
            if (r0 == 0) goto La1
        L72:
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            java.lang.String r1 = "bytes="
            r0.<init>(r1)
            r0.append(r8)
            java.lang.String r1 = "-"
            r0.append(r1)
            java.lang.String r0 = r0.toString()
            int r1 = (r10 > r2 ? 1 : (r10 == r2 ? 0 : -1))
            if (r1 == 0) goto L9c
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            r1.append(r0)
            long r8 = r8 + r10
            r10 = 1
            long r8 = r8 - r10
            r1.append(r8)
            java.lang.String r0 = r1.toString()
        L9c:
            java.lang.String r8 = "Range"
            r6.setRequestProperty(r8, r0)
        La1:
            java.lang.String r8 = r5.userAgent
            java.lang.String r9 = "User-Agent"
            r6.setRequestProperty(r9, r8)
            if (r12 != 0) goto Lb1
            java.lang.String r8 = "Accept-Encoding"
            java.lang.String r9 = "identity"
            r6.setRequestProperty(r8, r9)
        Lb1:
            r6.setInstanceFollowRedirects(r13)
            if (r7 == 0) goto Lb8
            r8 = 1
            goto Lb9
        Lb8:
            r8 = 0
        Lb9:
            r6.setDoOutput(r8)
            if (r7 == 0) goto Ld8
            java.lang.String r8 = "POST"
            r6.setRequestMethod(r8)
            int r8 = r7.length
            if (r8 == 0) goto Ld8
            int r8 = r7.length
            r6.setFixedLengthStreamingMode(r8)
            r6.connect()
            java.io.OutputStream r8 = r6.getOutputStream()
            r8.write(r7)
            r8.close()
            goto Ldb
        Ld8:
            r6.connect()
        Ldb:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource.makeConnection(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection");
    }

    private static long getContentLength(HttpURLConnection httpURLConnection) throws NumberFormatException {
        long j;
        String headerField = httpURLConnection.getHeaderField("Content-Length");
        if (TextUtils.isEmpty(headerField)) {
            j = -1;
        } else {
            try {
                j = Long.parseLong(headerField);
            } catch (NumberFormatException unused) {
                Log.e("DefaultHttpDataSource", "Unexpected Content-Length [" + headerField + "]");
            }
        }
        String headerField2 = httpURLConnection.getHeaderField("Content-Range");
        if (TextUtils.isEmpty(headerField2)) {
            return j;
        }
        Matcher matcher = CONTENT_RANGE_HEADER.matcher(headerField2);
        if (!matcher.find()) {
            return j;
        }
        try {
            long j2 = (Long.parseLong(matcher.group(2)) - Long.parseLong(matcher.group(1))) + 1;
            if (j < 0) {
                return j2;
            }
            if (j == j2) {
                return j;
            }
            Log.w("DefaultHttpDataSource", "Inconsistent headers [" + headerField + "] [" + headerField2 + "]");
            return Math.max(j, j2);
        } catch (NumberFormatException unused2) {
            Log.e("DefaultHttpDataSource", "Unexpected Content-Range [" + headerField2 + "]");
            return j;
        }
    }

    protected final void closeConnectionQuietly() {
        HttpURLConnection httpURLConnection = this.connection;
        if (httpURLConnection != null) {
            try {
                httpURLConnection.disconnect();
            } catch (Exception e) {
                Log.e("DefaultHttpDataSource", "Unexpected error while disconnecting", e);
            }
            this.connection = null;
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        try {
            if (this.bytesSkipped != this.bytesToSkip) {
                byte[] andSet = skipBufferReference.getAndSet(null);
                if (andSet == null) {
                    andSet = new byte[iWnnEngine.CorrectType.CORRECT_YOSOKU_ON];
                }
                while (this.bytesSkipped != this.bytesToSkip) {
                    int i3 = this.inputStream.read(andSet, 0, (int) Math.min(this.bytesToSkip - this.bytesSkipped, andSet.length));
                    if (Thread.interrupted()) {
                        throw new InterruptedIOException();
                    }
                    if (i3 == -1) {
                        throw new EOFException();
                    }
                    this.bytesSkipped += i3;
                    if (this.listener != null) {
                        this.listener.onBytesTransferred(this, i3);
                    }
                }
                skipBufferReference.set(andSet);
            }
            if (i2 == 0) {
                return 0;
            }
            if (this.bytesToRead != -1) {
                long j = this.bytesToRead - this.bytesRead;
                if (j == 0) {
                    return -1;
                }
                i2 = (int) Math.min(i2, j);
            }
            int i4 = this.inputStream.read(bArr, i, i2);
            if (i4 == -1) {
                if (this.bytesToRead == -1) {
                    return -1;
                }
                throw new EOFException();
            }
            this.bytesRead += i4;
            if (this.listener != null) {
                this.listener.onBytesTransferred(this, i4);
            }
            return i4;
        } catch (IOException e) {
            throw new HttpDataSource.HttpDataSourceException(e, this.dataSpec, 2);
        }
    }
}
