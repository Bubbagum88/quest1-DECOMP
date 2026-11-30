package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Predicate;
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
public final class OculusHttpDataSource implements HttpDataSource {
    private static final Pattern CONTENT_RANGE_HEADER = Pattern.compile("^bytes (\\d+)-(\\d+)/(\\d+)$");
    private static final AtomicReference<byte[]> skipBufferReference = new AtomicReference<>();
    private final boolean allowCrossProtocolRedirects;
    private long bytesRead;
    private long bytesSkipped;
    private long bytesToRead;
    private long bytesToSkip;
    private final int connectTimeoutMillis;
    private HttpURLConnection connection;
    private DataSpec dataSpec;
    private final HttpDataSource.RequestProperties defaultRequestProperties;
    private InputStream inputStream;
    private long lastResponseTimeNs;
    private FbTransferListener listener;
    private boolean opened;
    private final int readTimeoutMillis;
    private int responseCode;
    private final String userAgent;
    private final Predicate<String> contentTypePredicate = null;
    private final HttpDataSource.RequestProperties requestProperties = new HttpDataSource.RequestProperties();

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public /* synthetic */ void cancel() {
        DataSource.CC.$default$cancel(this);
    }

    OculusHttpDataSource(String str, Predicate<String> predicate, FbTransferListener fbTransferListener, int i, int i2, boolean z, HttpDataSource.RequestProperties requestProperties) {
        this.userAgent = Assertions.checkNotEmpty(str);
        this.listener = fbTransferListener;
        this.connectTimeoutMillis = i;
        this.readTimeoutMillis = i2;
        this.allowCrossProtocolRedirects = z;
        this.defaultRequestProperties = requestProperties;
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
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.listener = (FbTransferListener) transferListener;
        } else {
            this.listener = new FbTransferListenerDelegate(transferListener);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x007a, code lost:
    
        r0 = r1;
     */
    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long open(com.google.android.exoplayer2.upstream.DataSpec r26) throws java.lang.NumberFormatException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 492
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHttpDataSource.open(com.google.android.exoplayer2.upstream.DataSpec):long");
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x003c A[Catch: Exception -> 0x006c, all -> 0x009a, TryCatch #0 {Exception -> 0x006c, blocks: (B:14:0x0025, B:16:0x002d, B:22:0x003c, B:24:0x004c, B:26:0x0054), top: B:49:0x0025 }] */
    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() throws com.google.android.exoplayer2.upstream.HttpDataSource.HttpDataSourceException {
        /*
            r10 = this;
            r0 = 0
            r1 = 1
            r2 = 0
            java.io.InputStream r3 = r10.inputStream     // Catch: java.lang.Throwable -> L9a
            if (r3 == 0) goto L85
            java.net.HttpURLConnection r3 = r10.connection     // Catch: java.lang.Throwable -> L9a
            long r4 = r10.bytesToRead     // Catch: java.lang.Throwable -> L9a
            r6 = -1
            int r8 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r8 != 0) goto L14
            long r4 = r10.bytesToRead     // Catch: java.lang.Throwable -> L9a
            goto L19
        L14:
            long r4 = r10.bytesToRead     // Catch: java.lang.Throwable -> L9a
            long r8 = r10.bytesRead     // Catch: java.lang.Throwable -> L9a
            long r4 = r4 - r8
        L19:
            int r8 = com.google.android.exoplayer2.util.Util.SDK_INT     // Catch: java.lang.Throwable -> L9a
            r9 = 19
            if (r8 == r9) goto L25
            int r8 = com.google.android.exoplayer2.util.Util.SDK_INT     // Catch: java.lang.Throwable -> L9a
            r9 = 20
            if (r8 != r9) goto L6c
        L25:
            java.io.InputStream r3 = r3.getInputStream()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            int r8 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r8 != 0) goto L35
            int r4 = r3.read()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            r5 = -1
            if (r4 != r5) goto L3c
            goto L6c
        L35:
            r6 = 2048(0x800, double:1.012E-320)
            int r8 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r8 > 0) goto L3c
            goto L6c
        L3c:
            java.lang.Class r4 = r3.getClass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            java.lang.String r4 = r4.getName()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            java.lang.String r5 = "com.android.okhttp.internal.http.HttpTransport$ChunkedInputStream"
            boolean r5 = r4.equals(r5)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            if (r5 != 0) goto L54
            java.lang.String r5 = "com.android.okhttp.internal.http.HttpTransport$FixedLengthInputStream"
            boolean r4 = r4.equals(r5)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            if (r4 == 0) goto L6c
        L54:
            java.lang.Class r4 = r3.getClass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            java.lang.Class r4 = r4.getSuperclass()     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            java.lang.String r5 = "unexpectedEndOfInput"
            java.lang.Class[] r6 = new java.lang.Class[r2]     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            java.lang.reflect.Method r4 = r4.getDeclaredMethod(r5, r6)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            r4.setAccessible(r1)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            java.lang.Object[] r5 = new java.lang.Object[r2]     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
            r4.invoke(r3, r5)     // Catch: java.lang.Exception -> L6c java.lang.Throwable -> L9a
        L6c:
            java.io.InputStream r3 = r10.inputStream     // Catch: java.io.IOException -> L72 java.lang.Throwable -> L9a
            r3.close()     // Catch: java.io.IOException -> L72 java.lang.Throwable -> L9a
            goto L85
        L72:
            r3 = move-exception
            com.facebook.exoplayer.monitor.iface.FbTransferListener r4 = r10.listener     // Catch: java.lang.Throwable -> L9a
            if (r4 == 0) goto L7c
            com.facebook.exoplayer.monitor.iface.FbTransferListener r4 = r10.listener     // Catch: java.lang.Throwable -> L9a
            r4.onTransferError(r3)     // Catch: java.lang.Throwable -> L9a
        L7c:
            com.google.android.exoplayer2.upstream.HttpDataSource$HttpDataSourceException r4 = new com.google.android.exoplayer2.upstream.HttpDataSource$HttpDataSourceException     // Catch: java.lang.Throwable -> L9a
            com.google.android.exoplayer2.upstream.DataSpec r5 = r10.dataSpec     // Catch: java.lang.Throwable -> L9a
            r6 = 3
            r4.<init>(r3, r5, r6)     // Catch: java.lang.Throwable -> L9a
            throw r4     // Catch: java.lang.Throwable -> L9a
        L85:
            r10.inputStream = r0
            r10.closeConnectionQuietly()
            boolean r0 = r10.opened
            if (r0 == 0) goto L99
            r10.opened = r2
            com.facebook.exoplayer.monitor.iface.FbTransferListener r0 = r10.listener
            if (r0 == 0) goto L99
            com.google.android.exoplayer2.upstream.DataSpec r2 = r10.dataSpec
            r0.onTransferEnd(r10, r2, r1)
        L99:
            return
        L9a:
            r3 = move-exception
            r10.inputStream = r0
            r10.closeConnectionQuietly()
            boolean r0 = r10.opened
            if (r0 == 0) goto Laf
            r10.opened = r2
            com.facebook.exoplayer.monitor.iface.FbTransferListener r0 = r10.listener
            if (r0 == 0) goto Laf
            com.google.android.exoplayer2.upstream.DataSpec r2 = r10.dataSpec
            r0.onTransferEnd(r10, r2, r1)
        Laf:
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHttpDataSource.close():void");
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
            com.google.android.exoplayer2.upstream.HttpDataSource$RequestProperties r0 = r5.defaultRequestProperties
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
            com.google.android.exoplayer2.upstream.HttpDataSource$RequestProperties r0 = r5.requestProperties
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
            r5.connectAndLogResponseTime(r6)
            java.io.OutputStream r8 = r6.getOutputStream()
            r8.write(r7)
            r8.close()
            goto Ldb
        Ld8:
            r5.connectAndLogResponseTime(r6)
        Ldb:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHttpDataSource.makeConnection(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection");
    }

    private void connectAndLogResponseTime(HttpURLConnection httpURLConnection) throws IOException {
        long jNanoTime = System.nanoTime();
        httpURLConnection.connect();
        this.lastResponseTimeNs += System.nanoTime() - jNanoTime;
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
                Log.e("OculusHttpDataSource", "Unexpected Content-Length [" + headerField + "]");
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
            Log.w("OculusHttpDataSource", "Inconsistent headers [" + headerField + "] [" + headerField2 + "]");
            return Math.max(j, j2);
        } catch (NumberFormatException unused2) {
            Log.e("OculusHttpDataSource", "Unexpected Content-Range [" + headerField2 + "]");
            return j;
        }
    }

    private void closeConnectionQuietly() {
        HttpURLConnection httpURLConnection = this.connection;
        if (httpURLConnection != null) {
            try {
                httpURLConnection.disconnect();
            } catch (Exception e) {
                Log.e("OculusHttpDataSource", "Unexpected error while disconnecting", e);
            }
            this.connection = null;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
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
                        this.listener.onBytesTransferred(this, this.dataSpec, true, i3);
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
                this.listener.onBytesTransferred(this, this.dataSpec, true, i4);
            }
            return i4;
        } catch (IOException e) {
            FbTransferListener fbTransferListener = this.listener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferError(e);
            }
            throw new HttpDataSource.HttpDataSourceException(e, this.dataSpec, 2);
        }
    }
}
