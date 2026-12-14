package okhttp3;

import java.io.IOException;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okhttp3.internal.NamedRunnable;
import okhttp3.internal.cache.CacheInterceptor;
import okhttp3.internal.connection.ConnectInterceptor;
import okhttp3.internal.connection.StreamAllocation;
import okhttp3.internal.http.BridgeInterceptor;
import okhttp3.internal.http.CallServerInterceptor;
import okhttp3.internal.http.RealInterceptorChain;
import okhttp3.internal.http.RetryAndFollowUpInterceptor;
import okhttp3.internal.platform.Platform;

/* loaded from: classes.dex */
public final class RealCall implements Call {
    public final OkHttpClient client;
    public boolean executed;
    public final boolean forWebSocket;
    public final Request originalRequest;
    public final RetryAndFollowUpInterceptor retryAndFollowUpInterceptor;

    public final class AsyncCall extends NamedRunnable {
        public final Callback responseCallback;

        public AsyncCall(Callback callback) {
            super("OkHttp %s", RealCall.this.redactedUrl());
            this.responseCallback = callback;
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            try {
                try {
                    Response responseWithInterceptorChain = RealCall.this.getResponseWithInterceptorChain();
                    try {
                        if (RealCall.this.retryAndFollowUpInterceptor.canceled) {
                            this.responseCallback.onFailure(RealCall.this, AnonymousClass001.A0J("Canceled"));
                        } else {
                            this.responseCallback.onResponse(RealCall.this, responseWithInterceptorChain);
                        }
                    } catch (IOException e) {
                        Platform.PLATFORM.log(4, AnonymousClass001.A0Z(RealCall.this.toLoggableString(), AnonymousClass001.A0i("Callback failure for ")), e);
                    }
                } catch (IOException e2) {
                    this.responseCallback.onFailure(RealCall.this, e2);
                }
            } finally {
                RealCall.this.client.dispatcher.finished(this);
            }
        }

        public String host() {
            return RealCall.this.originalRequest.url.host;
        }

        public Request request() {
            return RealCall.this.originalRequest;
        }

        public RealCall get() {
            return RealCall.this;
        }
    }

    @Override // okhttp3.Call
    public void enqueue(Callback callback) {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass001.A0N("Already Executed");
            }
            this.executed = true;
        }
        captureCallStackTrace();
        this.client.dispatcher.enqueue(new AsyncCall(callback));
    }

    @Override // okhttp3.Call
    public Response execute() throws IOException {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass001.A0N("Already Executed");
            }
            this.executed = true;
        }
        captureCallStackTrace();
        try {
            this.client.dispatcher.executed(this);
            Response responseWithInterceptorChain = getResponseWithInterceptorChain();
            if (responseWithInterceptorChain != null) {
                return responseWithInterceptorChain;
            }
            throw AnonymousClass001.A0J("Canceled");
        } finally {
            this.client.dispatcher.finished(this);
        }
    }

    @Override // okhttp3.Call
    public synchronized boolean isExecuted() {
        return this.executed;
    }

    private void captureCallStackTrace() {
        this.retryAndFollowUpInterceptor.callStackTrace = Platform.PLATFORM.getStackTraceForCloseable("response.body().close()");
    }

    @Override // okhttp3.Call
    public void cancel() {
        this.retryAndFollowUpInterceptor.cancel();
    }

    @Override // okhttp3.Call
    public RealCall clone() {
        return new RealCall(this.client, this.originalRequest, this.forWebSocket);
    }

    @Override // okhttp3.Call
    public boolean isCanceled() {
        return this.retryAndFollowUpInterceptor.canceled;
    }

    public String redactedUrl() {
        return this.originalRequest.url.redact();
    }

    public StreamAllocation streamAllocation() {
        return this.retryAndFollowUpInterceptor.streamAllocation;
    }

    public RealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        this.client = okHttpClient;
        this.originalRequest = request;
        this.forWebSocket = z;
        this.retryAndFollowUpInterceptor = new RetryAndFollowUpInterceptor(okHttpClient, z);
    }

    public Response getResponseWithInterceptorChain() throws IOException {
        ArrayList A0m = AnonymousClass001.A0m();
        A0m.addAll(this.client.interceptors);
        A0m.add(this.retryAndFollowUpInterceptor);
        A0m.add(new BridgeInterceptor(this.client.cookieJar));
        A0m.add(new CacheInterceptor(this.client.internalCache()));
        A0m.add(new ConnectInterceptor(this.client));
        if (!this.forWebSocket) {
            A0m.addAll(this.client.networkInterceptors);
        }
        A0m.add(new CallServerInterceptor(this.forWebSocket));
        Request request = this.originalRequest;
        return new RealInterceptorChain(A0m, null, null, null, 0, request).proceed(request);
    }

    @Override // okhttp3.Call
    public Request request() {
        return this.originalRequest;
    }

    public String toLoggableString() {
        return C03K.A0E(isCanceled() ? "canceled " : "", this.forWebSocket ? "web socket" : "call", " to ", redactedUrl());
    }
}
