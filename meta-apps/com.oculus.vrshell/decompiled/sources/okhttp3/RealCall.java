package okhttp3;

import java.io.IOException;
import java.util.concurrent.atomic.AtomicInteger;
import okhttp3.internal.NamedRunnable;
import okhttp3.internal.connection.Transmitter;
import okhttp3.internal.platform.Platform;

/* loaded from: classes.dex */
public final class RealCall implements Call {
    final OkHttpClient client;
    private boolean executed;
    final boolean forWebSocket;
    final Request originalRequest;
    Transmitter transmitter;

    private RealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        this.client = okHttpClient;
        this.originalRequest = request;
        this.forWebSocket = z;
    }

    public static RealCall newRealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        RealCall realCall = new RealCall(okHttpClient, request, z);
        realCall.transmitter = new Transmitter(okHttpClient, realCall);
        return realCall;
    }

    @Override // okhttp3.Call
    public final Response execute() throws IOException {
        synchronized (this) {
            if (this.executed) {
                throw new IllegalStateException("Already Executed");
            }
            this.executed = true;
        }
        this.transmitter.timeout.enter();
        this.transmitter.callStart();
        try {
            this.client.dispatcher.executed(this);
            return getResponseWithInterceptorChain();
        } finally {
            this.client.dispatcher.finished(this);
        }
    }

    @Override // okhttp3.Call
    public final void enqueue(Callback callback) {
        synchronized (this) {
            if (this.executed) {
                throw new IllegalStateException("Already Executed");
            }
            this.executed = true;
        }
        this.transmitter.callStart();
        this.client.dispatcher.enqueue(new AsyncCall(callback));
    }

    @Override // okhttp3.Call
    public final void cancel() throws IOException {
        this.transmitter.cancel();
    }

    final class AsyncCall extends NamedRunnable {
        static final /* synthetic */ boolean $assertionsDisabled = false;
        volatile AtomicInteger callsPerHost;
        final Callback responseCallback;

        AsyncCall(Callback callback) {
            super("OkHttp %s", RealCall.this.redactedUrl());
            this.callsPerHost = new AtomicInteger(0);
            this.responseCallback = callback;
        }

        final String host() {
            return RealCall.this.originalRequest.url.host;
        }

        @Override // okhttp3.internal.NamedRunnable
        public final void execute() {
            Throwable th;
            boolean z;
            IOException e;
            Dispatcher dispatcher;
            RealCall.this.transmitter.timeout.enter();
            try {
                try {
                    z = true;
                    try {
                        this.responseCallback.onResponse$42f4142c(RealCall.this.getResponseWithInterceptorChain());
                        dispatcher = RealCall.this.client.dispatcher;
                    } catch (IOException e2) {
                        e = e2;
                        if (z) {
                            Platform platform = Platform.PLATFORM;
                            StringBuilder sb = new StringBuilder("Callback failure for ");
                            RealCall realCall = RealCall.this;
                            StringBuilder sb2 = new StringBuilder();
                            sb2.append(realCall.transmitter.isCanceled() ? "canceled " : "");
                            sb2.append(realCall.forWebSocket ? "web socket" : "call");
                            sb2.append(" to ");
                            sb2.append(realCall.redactedUrl());
                            sb.append(sb2.toString());
                            platform.log(4, sb.toString(), e);
                        } else {
                            this.responseCallback.onFailure$1b4f1832(e);
                        }
                        dispatcher = RealCall.this.client.dispatcher;
                        dispatcher.finished(this);
                    } catch (Throwable th2) {
                        th = th2;
                        RealCall.this.transmitter.cancel();
                        if (!z) {
                            this.responseCallback.onFailure$1b4f1832(new IOException("canceled due to " + th));
                        }
                        throw th;
                    }
                } catch (Throwable th3) {
                    RealCall.this.client.dispatcher.finished(this);
                    throw th3;
                }
            } catch (IOException e3) {
                e = e3;
                z = false;
            } catch (Throwable th4) {
                th = th4;
                z = false;
            }
            dispatcher.finished(this);
        }
    }

    final String redactedUrl() {
        return this.originalRequest.url.redact();
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x00a0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final okhttp3.Response getResponseWithInterceptorChain() throws java.lang.Throwable {
        /*
            r11 = this;
            java.util.ArrayList r1 = new java.util.ArrayList
            r1.<init>()
            okhttp3.OkHttpClient r0 = r11.client
            java.util.List<okhttp3.Interceptor> r0 = r0.interceptors
            r1.addAll(r0)
            okhttp3.internal.http.RetryAndFollowUpInterceptor r0 = new okhttp3.internal.http.RetryAndFollowUpInterceptor
            okhttp3.OkHttpClient r2 = r11.client
            r0.<init>(r2)
            r1.add(r0)
            okhttp3.internal.http.BridgeInterceptor r0 = new okhttp3.internal.http.BridgeInterceptor
            okhttp3.OkHttpClient r2 = r11.client
            okhttp3.CookieJar r2 = r2.cookieJar
            r0.<init>(r2)
            r1.add(r0)
            okhttp3.internal.cache.CacheInterceptor r0 = new okhttp3.internal.cache.CacheInterceptor
            okhttp3.OkHttpClient r2 = r11.client
            okhttp3.Cache r3 = r2.cache
            if (r3 == 0) goto L2f
            okhttp3.Cache r2 = r2.cache
            okhttp3.internal.cache.InternalCache r2 = r2.internalCache
            goto L31
        L2f:
            okhttp3.internal.cache.InternalCache r2 = r2.internalCache
        L31:
            r0.<init>(r2)
            r1.add(r0)
            okhttp3.internal.connection.ConnectInterceptor r0 = new okhttp3.internal.connection.ConnectInterceptor
            okhttp3.OkHttpClient r2 = r11.client
            r0.<init>(r2)
            r1.add(r0)
            boolean r0 = r11.forWebSocket
            if (r0 != 0) goto L4c
            okhttp3.OkHttpClient r0 = r11.client
            java.util.List<okhttp3.Interceptor> r0 = r0.networkInterceptors
            r1.addAll(r0)
        L4c:
            okhttp3.internal.http.CallServerInterceptor r0 = new okhttp3.internal.http.CallServerInterceptor
            boolean r2 = r11.forWebSocket
            r0.<init>(r2)
            r1.add(r0)
            okhttp3.internal.http.RealInterceptorChain r10 = new okhttp3.internal.http.RealInterceptorChain
            okhttp3.internal.connection.Transmitter r2 = r11.transmitter
            r3 = 0
            r4 = 0
            okhttp3.Request r5 = r11.originalRequest
            okhttp3.OkHttpClient r0 = r11.client
            int r7 = r0.connectTimeout
            okhttp3.OkHttpClient r0 = r11.client
            int r8 = r0.readTimeout
            okhttp3.OkHttpClient r0 = r11.client
            int r9 = r0.writeTimeout
            r0 = r10
            r6 = r11
            r0.<init>(r1, r2, r3, r4, r5, r6, r7, r8, r9)
            r0 = 0
            r1 = 0
            okhttp3.Request r2 = r11.originalRequest     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            okhttp3.Response r2 = r10.proceed(r2)     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            okhttp3.internal.connection.Transmitter r3 = r11.transmitter     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            boolean r3 = r3.isCanceled()     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            if (r3 != 0) goto L85
            okhttp3.internal.connection.Transmitter r0 = r11.transmitter
            r0.noMoreExchanges(r1)
            return r2
        L85:
            okhttp3.internal.Util.closeQuietly(r2)     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            java.io.IOException r2 = new java.io.IOException     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            java.lang.String r3 = "Canceled"
            r2.<init>(r3)     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
            throw r2     // Catch: java.lang.Throwable -> L90 java.io.IOException -> L92
        L90:
            r2 = move-exception
            goto L9e
        L92:
            r0 = move-exception
            r2 = 1
            okhttp3.internal.connection.Transmitter r3 = r11.transmitter     // Catch: java.lang.Throwable -> L9b
            java.io.IOException r0 = r3.noMoreExchanges(r0)     // Catch: java.lang.Throwable -> L9b
            throw r0     // Catch: java.lang.Throwable -> L9b
        L9b:
            r0 = move-exception
            r2 = r0
            r0 = 1
        L9e:
            if (r0 != 0) goto La5
            okhttp3.internal.connection.Transmitter r0 = r11.transmitter
            r0.noMoreExchanges(r1)
        La5:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.RealCall.getResponseWithInterceptorChain():okhttp3.Response");
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return newRealCall(this.client, this.originalRequest, this.forWebSocket);
    }
}
