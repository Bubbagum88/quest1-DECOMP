package okhttp3.internal.http;

import okhttp3.Interceptor;

/* loaded from: classes.dex */
public final class CallServerInterceptor implements Interceptor {
    public final boolean forWebSocket;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0035, code lost:
    
        if (r7 == null) goto L10;
     */
    @Override // okhttp3.Interceptor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public okhttp3.Response intercept(okhttp3.Interceptor.Chain r10) throws java.io.IOException {
        /*
            r9 = this;
            r0 = r10
            okhttp3.internal.http.RealInterceptorChain r0 = (okhttp3.internal.http.RealInterceptorChain) r0
            okhttp3.internal.http.HttpCodec r4 = r0.httpCodec
            okhttp3.internal.connection.StreamAllocation r3 = r0.streamAllocation
            okhttp3.Request r8 = r10.request()
            long r1 = java.lang.System.currentTimeMillis()
            r4.writeRequestHeaders(r8)
            java.lang.String r0 = r8.method
            boolean r0 = okhttp3.internal.http.HttpMethod.permitsRequestBody(r0)
            r7 = 0
            if (r0 == 0) goto L4e
            okhttp3.RequestBody r0 = r8.body
            if (r0 == 0) goto L4e
            java.lang.String r0 = "Expect"
            java.lang.String r5 = r8.header(r0)
            java.lang.String r0 = "100-continue"
            boolean r0 = r0.equalsIgnoreCase(r5)
            if (r0 == 0) goto L37
            r4.flushRequest()
            r0 = 1
            okhttp3.Response$Builder r7 = r4.readResponseHeaders(r0)
            if (r7 != 0) goto L4e
        L37:
            okhttp3.RequestBody r0 = r8.body
            long r5 = r0.contentLength()
            okio.Sink r0 = r4.createRequestBody(r8, r5)
            okio.RealBufferedSink r5 = new okio.RealBufferedSink
            r5.<init>(r0)
            okhttp3.RequestBody r0 = r8.body
            r0.writeTo(r5)
            r5.close()
        L4e:
            r4.finishRequest()
            if (r7 != 0) goto L58
            r0 = 0
            okhttp3.Response$Builder r7 = r4.readResponseHeaders(r0)
        L58:
            r7.request = r8
            okhttp3.internal.connection.RealConnection r0 = r3.connection()
            okhttp3.Handshake r0 = r0.handshake()
            r7.handshake = r0
            r7.sentRequestAtMillis = r1
            long r0 = java.lang.System.currentTimeMillis()
            r7.receivedResponseAtMillis = r0
            okhttp3.Response r2 = r7.build()
            int r6 = r2.code
            boolean r0 = r9.forWebSocket
            if (r0 == 0) goto Ld8
            r0 = 101(0x65, float:1.42E-43)
            if (r6 != r0) goto Ld8
            okhttp3.Response$Builder r1 = new okhttp3.Response$Builder
            r1.<init>(r2)
            okhttp3.ResponseBody r0 = okhttp3.internal.Util.EMPTY_RESPONSE
        L81:
            r1.body = r0
            okhttp3.Response r7 = r1.build()
            okhttp3.Request r0 = r7.request
            java.lang.String r2 = "Connection"
            java.lang.String r0 = r0.header(r2)
            java.lang.String r1 = "close"
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 != 0) goto La2
            r0 = 0
            java.lang.String r0 = r7.header(r2, r0)
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 == 0) goto La5
        La2:
            r3.noNewStreams()
        La5:
            r0 = 204(0xcc, float:2.86E-43)
            if (r6 == r0) goto Lad
            r0 = 205(0xcd, float:2.87E-43)
            if (r6 != r0) goto Le2
        Lad:
            okhttp3.ResponseBody r5 = r7.body
            long r3 = r5.contentLength()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto Le2
            java.lang.String r0 = "HTTP "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass001.A0j(r0)
            r2.append(r6)
            java.lang.String r0 = " had non-zero Content-Length: "
            r2.append(r0)
            long r0 = r5.contentLength()
            r2.append(r0)
            java.lang.String r1 = r2.toString()
            java.net.ProtocolException r0 = new java.net.ProtocolException
            r0.<init>(r1)
            throw r0
        Ld8:
            okhttp3.Response$Builder r1 = new okhttp3.Response$Builder
            r1.<init>(r2)
            okhttp3.ResponseBody r0 = r4.openResponseBody(r2)
            goto L81
        Le2:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http.CallServerInterceptor.intercept(okhttp3.Interceptor$Chain):okhttp3.Response");
    }

    public CallServerInterceptor(boolean z) {
        this.forWebSocket = z;
    }
}
