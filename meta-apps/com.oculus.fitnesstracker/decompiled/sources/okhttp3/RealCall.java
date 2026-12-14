package okhttp3;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.ArrayList;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.atomic.AtomicInteger;
import okhttp3.internal.NamedRunnable;
import okhttp3.internal.Util;
import okhttp3.internal.cache.CacheInterceptor;
import okhttp3.internal.connection.ConnectInterceptor;
import okhttp3.internal.connection.Transmitter;
import okhttp3.internal.http.BridgeInterceptor;
import okhttp3.internal.http.CallServerInterceptor;
import okhttp3.internal.http.RealInterceptorChain;
import okhttp3.internal.http.RetryAndFollowUpInterceptor;
import okhttp3.internal.platform.Platform;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class RealCall implements Call {
    public final OkHttpClient client;
    public boolean executed;
    public final boolean forWebSocket;
    public final Request originalRequest;
    public Transmitter transmitter;

    public final class AsyncCall extends NamedRunnable {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public volatile AtomicInteger callsPerHost;
        public final Callback responseCallback;

        public AsyncCall(Callback callback) {
            super("OkHttp %s", RealCall.this.redactedUrl());
            this.callsPerHost = new AtomicInteger(0);
            this.responseCallback = callback;
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            boolean z;
            RealCall.this.transmitter.timeoutEnter();
            try {
                try {
                    z = true;
                    try {
                        this.responseCallback.onResponse(RealCall.this, RealCall.this.getResponseWithInterceptorChain());
                    } catch (IOException e) {
                        Platform.PLATFORM.log(4, C000200j.A0E("Callback failure for ", RealCall.this.toLoggableString()), e);
                    } catch (Throwable th) {
                        th = th;
                        RealCall.this.cancel();
                        if (!z) {
                            this.responseCallback.onFailure(RealCall.this, C06910gm.A0Y(C06910gm.A0j(th, "canceled due to ", AnonymousClass000.A0e())));
                        }
                        throw th;
                    }
                } catch (IOException e2) {
                    this.responseCallback.onFailure(RealCall.this, e2);
                } catch (Throwable th2) {
                    th = th2;
                    z = false;
                }
                RealCall.this.client.dispatcher.finished(this);
            } catch (Throwable th3) {
                RealCall.this.client.dispatcher.finished(this);
                throw th3;
            }
        }

        public String host() {
            return RealCall.this.originalRequest.url.host;
        }

        public Request request() {
            return RealCall.this.originalRequest;
        }

        public void reuseCallsPerHostFrom(AsyncCall asyncCall) {
            this.callsPerHost = asyncCall.callsPerHost;
        }

        public AtomicInteger callsPerHost() {
            return this.callsPerHost;
        }

        public void executeOn(ExecutorService executorService) {
            try {
                try {
                    executorService.execute(this);
                } catch (RejectedExecutionException e) {
                    InterruptedIOException interruptedIOException = new InterruptedIOException("executor rejected");
                    interruptedIOException.initCause(e);
                    RealCall.this.transmitter.noMoreExchanges(interruptedIOException);
                    this.responseCallback.onFailure(RealCall.this, interruptedIOException);
                    RealCall.this.client.dispatcher.finished(this);
                }
            } catch (Throwable th) {
                RealCall.this.client.dispatcher.finished(this);
                throw th;
            }
        }

        public RealCall get() {
            return RealCall.this;
        }
    }

    @Override // okhttp3.Call
    public void enqueue(Callback callback) {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass000.A0G("Already Executed");
            }
            this.executed = true;
        }
        this.transmitter.callStart();
        this.client.dispatcher.enqueue(new AsyncCall(callback));
    }

    @Override // okhttp3.Call
    public Response execute() {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass000.A0G("Already Executed");
            }
            this.executed = true;
        }
        this.transmitter.timeoutEnter();
        this.transmitter.callStart();
        try {
            this.client.dispatcher.executed(this);
            return getResponseWithInterceptorChain();
        } finally {
            this.client.dispatcher.finished(this);
        }
    }

    @Override // okhttp3.Call
    public synchronized boolean isExecuted() {
        return this.executed;
    }

    public static RealCall newRealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        RealCall realCall = new RealCall(okHttpClient, request, z);
        realCall.transmitter = new Transmitter(okHttpClient, realCall);
        return realCall;
    }

    @Override // okhttp3.Call
    public void cancel() {
        this.transmitter.cancel();
    }

    @Override // okhttp3.Call
    public RealCall clone() {
        return newRealCall(this.client, this.originalRequest, this.forWebSocket);
    }

    @Override // okhttp3.Call
    public boolean isCanceled() {
        return this.transmitter.isCanceled();
    }

    public String redactedUrl() {
        return this.originalRequest.url.redact();
    }

    @Override // okhttp3.Call
    public Timeout timeout() {
        return this.transmitter.timeout;
    }

    public RealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        this.client = okHttpClient;
        this.originalRequest = request;
        this.forWebSocket = z;
    }

    public Response getResponseWithInterceptorChain() {
        ArrayList A0i = AnonymousClass000.A0i();
        A0i.addAll(this.client.interceptors);
        OkHttpClient okHttpClient = this.client;
        A0i.add(new RetryAndFollowUpInterceptor(okHttpClient));
        A0i.add(new BridgeInterceptor(okHttpClient.cookieJar));
        A0i.add(new CacheInterceptor(okHttpClient.internalCache()));
        A0i.add(new ConnectInterceptor(okHttpClient));
        if (!this.forWebSocket) {
            A0i.addAll(okHttpClient.networkInterceptors);
        }
        A0i.add(new CallServerInterceptor(this.forWebSocket));
        Transmitter transmitter = this.transmitter;
        Request request = this.originalRequest;
        OkHttpClient okHttpClient2 = this.client;
        try {
            Response proceed = new RealInterceptorChain(A0i, transmitter, null, 0, request, this, okHttpClient2.connectTimeout, okHttpClient2.readTimeout, okHttpClient2.writeTimeout).proceed(request);
            if (this.transmitter.isCanceled()) {
                Util.closeQuietly(proceed);
                throw C06910gm.A0Y("Canceled");
            }
            this.transmitter.noMoreExchanges(null);
            return proceed;
        } catch (IOException e) {
            throw this.transmitter.noMoreExchanges(e);
        } catch (Throwable th) {
            this.transmitter.noMoreExchanges(null);
            throw th;
        }
    }

    @Override // okhttp3.Call
    public Request request() {
        return this.originalRequest;
    }

    public String toLoggableString() {
        return C000200j.A0J(isCanceled() ? "canceled " : "", this.forWebSocket ? "web socket" : "call", " to ", redactedUrl());
    }
}
