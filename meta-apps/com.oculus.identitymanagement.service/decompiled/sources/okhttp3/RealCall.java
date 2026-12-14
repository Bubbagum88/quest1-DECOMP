package okhttp3;

import java.io.IOException;
import java.util.ArrayList;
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
    final OkHttpClient client;
    private boolean executed;
    final boolean forWebSocket;
    final Request originalRequest;
    final RetryAndFollowUpInterceptor retryAndFollowUpInterceptor;

    public RealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        this.client = okHttpClient;
        this.originalRequest = request;
        this.forWebSocket = z;
        this.retryAndFollowUpInterceptor = new RetryAndFollowUpInterceptor(okHttpClient, z);
    }

    @Override // okhttp3.Call
    public final void enqueue(Callback callback) {
        synchronized (this) {
            if (this.executed) {
                throw new IllegalStateException("Already Executed");
            }
            this.executed = true;
        }
        this.retryAndFollowUpInterceptor.callStackTrace = Platform.get().getStackTraceForCloseable("response.body().close()");
        this.client.dispatcher.enqueue(new AsyncCall(callback));
    }

    @Override // okhttp3.Call
    public final void cancel() {
        RetryAndFollowUpInterceptor retryAndFollowUpInterceptor = this.retryAndFollowUpInterceptor;
        retryAndFollowUpInterceptor.canceled = true;
        StreamAllocation streamAllocation = retryAndFollowUpInterceptor.streamAllocation;
        if (streamAllocation != null) {
            streamAllocation.cancel();
        }
    }

    final class AsyncCall extends NamedRunnable {
        private final Callback responseCallback;

        AsyncCall(Callback callback) {
            super("OkHttp %s", RealCall.this.redactedUrl());
            this.responseCallback = callback;
        }

        final String host() {
            return RealCall.this.originalRequest.url.host;
        }

        @Override // okhttp3.internal.NamedRunnable
        public final void execute() {
            Dispatcher dispatcher;
            RealCall realCall;
            ArrayList arrayList;
            OkHttpClient okHttpClient;
            boolean z = false;
            try {
                try {
                    realCall = RealCall.this;
                    arrayList = new ArrayList();
                    arrayList.addAll(realCall.client.interceptors);
                    arrayList.add(realCall.retryAndFollowUpInterceptor);
                    arrayList.add(new BridgeInterceptor(realCall.client.cookieJar));
                    okHttpClient = realCall.client;
                } catch (Throwable th) {
                    RealCall.this.client.dispatcher.finished(this);
                    throw th;
                }
            } catch (IOException e) {
                e = e;
            }
            if (okHttpClient.cache != null) {
                Cache cache = okHttpClient.cache;
                throw null;
            }
            arrayList.add(new CacheInterceptor(okHttpClient.internalCache));
            arrayList.add(new ConnectInterceptor(realCall.client));
            if (!realCall.forWebSocket) {
                arrayList.addAll(realCall.client.networkInterceptors);
            }
            arrayList.add(new CallServerInterceptor(realCall.forWebSocket));
            Response proceed = new RealInterceptorChain(arrayList, null, null, null, 0, realCall.originalRequest).proceed(realCall.originalRequest);
            try {
                if (RealCall.this.retryAndFollowUpInterceptor.canceled) {
                    this.responseCallback.onFailure(RealCall.this, new IOException("Canceled"));
                } else {
                    this.responseCallback.onResponse(RealCall.this, proceed);
                }
                dispatcher = RealCall.this.client.dispatcher;
            } catch (IOException e2) {
                e = e2;
                z = true;
                if (z) {
                    Platform platform = Platform.get();
                    StringBuilder sb = new StringBuilder("Callback failure for ");
                    RealCall realCall2 = RealCall.this;
                    StringBuilder sb2 = new StringBuilder();
                    sb2.append(realCall2.retryAndFollowUpInterceptor.canceled ? "canceled " : "");
                    sb2.append(realCall2.forWebSocket ? "web socket" : "call");
                    sb2.append(" to ");
                    sb2.append(realCall2.redactedUrl());
                    sb.append(sb2.toString());
                    platform.log(4, sb.toString(), e);
                } else {
                    this.responseCallback.onFailure(RealCall.this, e);
                }
                dispatcher = RealCall.this.client.dispatcher;
                dispatcher.finished(this);
            }
            dispatcher.finished(this);
        }
    }

    final String redactedUrl() {
        return this.originalRequest.url.redact();
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return new RealCall(this.client, this.originalRequest, this.forWebSocket);
    }
}
