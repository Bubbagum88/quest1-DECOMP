package com.google.android.exoplayer2.upstream;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Predicate;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.InterruptedIOException;
import java.net.HttpURLConnection;
import java.net.NoRouteToHostException;
import java.net.ProtocolException;
import java.net.URL;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class DefaultHttpDataSource extends BaseDataSource implements HttpDataSource {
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
    private int numRedirects;
    private boolean opened;
    private final int readTimeoutMillis;
    private final HttpDataSource.RequestProperties requestProperties;
    private int responseCode;
    private final String userAgent;

    public DefaultHttpDataSource(String str, Predicate<String> predicate, TransferListener<? super DefaultHttpDataSource> transferListener, int i, int i2) {
        this(str, null, transferListener, i, i2, false, null);
    }

    public DefaultHttpDataSource(String str, Predicate<String> predicate, TransferListener<? super DefaultHttpDataSource> transferListener, int i, int i2, boolean z, HttpDataSource.RequestProperties requestProperties) {
        super(true);
        this.numRedirects = -1;
        this.userAgent = Assertions.checkNotEmpty(str);
        this.contentTypePredicate = predicate;
        this.requestProperties = new HttpDataSource.RequestProperties();
        this.connectTimeoutMillis = i;
        this.readTimeoutMillis = i2;
        this.allowCrossProtocolRedirects = z;
        this.defaultRequestProperties = null;
        if (transferListener != null) {
            addTransferListener(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        HttpURLConnection httpURLConnection = this.connection;
        if (httpURLConnection == null) {
            return null;
        }
        return Uri.parse(httpURLConnection.getURL().toString());
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final Map<String, List<String>> getResponseHeaders() {
        HttpURLConnection httpURLConnection = this.connection;
        if (httpURLConnection == null) {
            return null;
        }
        return httpURLConnection.getHeaderFields();
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final void setRequestProperty(String str, String str2) {
        Assertions.checkNotNull(str);
        Assertions.checkNotNull(str2);
        this.requestProperties.set(str, str2);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws NumberFormatException, IOException {
        int i;
        HttpURLConnection httpURLConnectionMakeConnection;
        HttpURLConnection httpURLConnectionMakeConnection2;
        long j;
        this.dataSpec = dataSpec;
        this.bytesRead = 0L;
        this.bytesSkipped = 0L;
        transferInitializing(dataSpec);
        for (Map.Entry<String, String> entry : dataSpec.fbDataSpecExtension.requestProperties.entrySet()) {
            setRequestProperty(entry.getKey(), entry.getValue());
        }
        try {
            URL url = new URL(dataSpec.uri.toString());
            byte[] bArr = dataSpec.httpBody;
            long j2 = dataSpec.position;
            long j3 = dataSpec.length;
            boolean zIsFlagSet = dataSpec.isFlagSet(1);
            if (!this.allowCrossProtocolRedirects) {
                httpURLConnectionMakeConnection2 = makeConnection(url, bArr, j2, j3, zIsFlagSet, true);
            } else {
                int i2 = 0;
                URL url2 = url;
                byte[] bArr2 = bArr;
                while (true) {
                    i = i2 + 1;
                    if (i2 <= 20) {
                        URL url3 = url2;
                        long j4 = j3;
                        long j5 = j2;
                        httpURLConnectionMakeConnection = makeConnection(url2, bArr2, j2, j3, zIsFlagSet, false);
                        int responseCode = httpURLConnectionMakeConnection.getResponseCode();
                        if (responseCode != 300 && responseCode != 301 && responseCode != 302 && responseCode != 303 && (bArr2 != null || (responseCode != 307 && responseCode != 308))) {
                            break;
                        }
                        bArr2 = null;
                        String headerField = httpURLConnectionMakeConnection.getHeaderField("Location");
                        httpURLConnectionMakeConnection.disconnect();
                        if (headerField == null) {
                            throw new ProtocolException("Null location redirect");
                        }
                        URL url4 = new URL(url3, headerField);
                        String protocol = url4.getProtocol();
                        if (!"https".equals(protocol) && !"http".equals(protocol)) {
                            throw new ProtocolException("Unsupported protocol redirect: " + protocol);
                        }
                        url2 = url4;
                        i2 = i;
                        j3 = j4;
                        j2 = j5;
                    } else {
                        this.numRedirects = i;
                        throw new NoRouteToHostException("Too many redirects: " + i);
                    }
                }
                this.numRedirects = i - 1;
                httpURLConnectionMakeConnection2 = httpURLConnectionMakeConnection;
            }
            this.connection = httpURLConnectionMakeConnection2;
            try {
                this.responseCode = this.connection.getResponseCode();
                int i3 = this.responseCode;
                if (i3 < 200 || i3 > 299) {
                    Map<String, List<String>> headerFields = this.connection.getHeaderFields();
                    closeConnectionQuietly();
                    HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = new HttpDataSource.InvalidResponseCodeException(this.responseCode, headerFields, dataSpec);
                    if (this.responseCode == 416) {
                        invalidResponseCodeException.initCause(new DataSourceException(2008));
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
                if (this.responseCode == 200) {
                    j = 0;
                    if (dataSpec.position != 0) {
                        j = dataSpec.position;
                    }
                } else {
                    j = 0;
                }
                this.bytesToSkip = j;
                if (!dataSpec.isFlagSet(1)) {
                    long contentLength = getContentLength(this.connection);
                    long j6 = -1;
                    if (dataSpec.length != -1) {
                        j6 = dataSpec.length;
                    } else if (contentLength != -1) {
                        j6 = contentLength - this.bytesToSkip;
                    }
                    this.bytesToRead = j6;
                } else {
                    this.bytesToRead = dataSpec.length;
                }
                try {
                    this.inputStream = this.connection.getInputStream();
                    this.opened = true;
                    transferStarted(dataSpec);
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

    /* JADX WARN: Removed duplicated region for block: B:22:0x003b A[Catch: Exception -> 0x006c, all -> 0x008b, TryCatch #0 {Exception -> 0x006c, blocks: (B:14:0x0024, B:16:0x002c, B:22:0x003b, B:24:0x004b, B:26:0x0053), top: B:42:0x0024 }] */
    @Override // com.google.android.exoplayer2.upstream.DataSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() throws com.google.android.exoplayer2.upstream.HttpDataSource.HttpDataSourceException {
        /*
            r9 = this;
            r0 = 0
            r1 = 0
            java.io.InputStream r2 = r9.inputStream     // Catch: java.lang.Throwable -> L8b
            if (r2 == 0) goto L7c
            java.net.HttpURLConnection r2 = r9.connection     // Catch: java.lang.Throwable -> L8b
            long r3 = r9.bytesToRead     // Catch: java.lang.Throwable -> L8b
            r5 = -1
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 != 0) goto L13
            long r3 = r9.bytesToRead     // Catch: java.lang.Throwable -> L8b
            goto L18
        L13:
            long r3 = r9.bytesToRead     // Catch: java.lang.Throwable -> L8b
            long r7 = r9.bytesRead     // Catch: java.lang.Throwable -> L8b
            long r3 = r3 - r7
        L18:
            int r7 = com.google.android.exoplayer2.util.Util.SDK_INT     // Catch: java.lang.Throwable -> L8b
            r8 = 19
            if (r7 == r8) goto L24
            int r7 = com.google.android.exoplayer2.util.Util.SDK_INT     // Catch: java.lang.Throwable -> L8b
            r8 = 20
            if (r7 != r8) goto L6c
        L24:
            java.io.InputStream r2 = r2.getInputStream()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 != 0) goto L34
            int r3 = r2.read()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            r4 = -1
            if (r3 != r4) goto L3b
            goto L6c
        L34:
            r5 = 2048(0x800, double:1.012E-320)
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 > 0) goto L3b
            goto L6c
        L3b:
            java.lang.Class r3 = r2.getClass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            java.lang.String r3 = r3.getName()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            java.lang.String r4 = "com.android.okhttp.internal.http.HttpTransport$ChunkedInputStream"
            boolean r4 = r4.equals(r3)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            if (r4 != 0) goto L53
            java.lang.String r4 = "com.android.okhttp.internal.http.HttpTransport$FixedLengthInputStream"
            boolean r3 = r4.equals(r3)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            if (r3 == 0) goto L6c
        L53:
            java.lang.Class r3 = r2.getClass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            java.lang.Class r3 = r3.getSuperclass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            java.lang.String r4 = "unexpectedEndOfInput"
            java.lang.Class[] r5 = new java.lang.Class[r1]     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            java.lang.reflect.Method r3 = r3.getDeclaredMethod(r4, r5)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            r4 = 1
            r3.setAccessible(r4)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            java.lang.Object[] r4 = new java.lang.Object[r1]     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
            r3.invoke(r2, r4)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L8b
        L6c:
            java.io.InputStream r2 = r9.inputStream     // Catch: java.io.IOException -> L72 java.lang.Throwable -> L8b
            r2.close()     // Catch: java.io.IOException -> L72 java.lang.Throwable -> L8b
            goto L7c
        L72:
            r2 = move-exception
            com.google.android.exoplayer2.upstream.HttpDataSource$HttpDataSourceException r3 = new com.google.android.exoplayer2.upstream.HttpDataSource$HttpDataSourceException     // Catch: java.lang.Throwable -> L8b
            com.google.android.exoplayer2.upstream.DataSpec r4 = r9.dataSpec     // Catch: java.lang.Throwable -> L8b
            r5 = 3
            r3.<init>(r2, r4, r5)     // Catch: java.lang.Throwable -> L8b
            throw r3     // Catch: java.lang.Throwable -> L8b
        L7c:
            r9.inputStream = r0
            r9.closeConnectionQuietly()
            boolean r0 = r9.opened
            if (r0 == 0) goto L8a
            r9.opened = r1
            r9.transferEnded()
        L8a:
            return
        L8b:
            r2 = move-exception
            r9.inputStream = r0
            r9.closeConnectionQuietly()
            boolean r0 = r9.opened
            if (r0 == 0) goto L9a
            r9.opened = r1
            r9.transferEnded()
        L9a:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.upstream.DefaultHttpDataSource.close():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x010d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.net.HttpURLConnection makeConnection(java.net.URL r5, byte[] r6, long r7, long r9, boolean r11, boolean r12) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 277
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.upstream.DefaultHttpDataSource.makeConnection(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection");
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

    private void closeConnectionQuietly() {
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

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        try {
            if (this.bytesSkipped != this.bytesToSkip) {
                byte[] andSet = skipBufferReference.getAndSet(null);
                if (andSet == null) {
                    andSet = new byte[iWnnEngine.CorrectType.CORRECT_YOSOKU_ON];
                }
                while (this.bytesSkipped != this.bytesToSkip) {
                    int i3 = this.inputStream.read(andSet, 0, (int) Math.min(this.bytesToSkip - this.bytesSkipped, andSet.length));
                    if (Thread.currentThread().isInterrupted()) {
                        throw new InterruptedIOException();
                    }
                    if (i3 == -1) {
                        throw new EOFException();
                    }
                    this.bytesSkipped += i3;
                    bytesTransferred(i3);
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
            bytesTransferred(i4);
            return i4;
        } catch (IOException e) {
            throw new HttpDataSource.HttpDataSourceException(e, this.dataSpec, 2);
        }
    }
}
