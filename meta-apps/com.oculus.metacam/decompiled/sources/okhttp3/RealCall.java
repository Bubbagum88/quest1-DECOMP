package okhttp3;

import java.io.IOException;
import java.util.ArrayList;
import okhttp3.HttpUrl;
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
            RealCall realCall;
            boolean z = true;
            try {
                try {
                    realCall = RealCall.this;
                    ArrayList arrayList = new ArrayList();
                    OkHttpClient okHttpClient = realCall.client;
                    arrayList.addAll(okHttpClient.interceptors);
                    RetryAndFollowUpInterceptor retryAndFollowUpInterceptor = realCall.retryAndFollowUpInterceptor;
                    arrayList.add(retryAndFollowUpInterceptor);
                    arrayList.add(new BridgeInterceptor(okHttpClient.cookieJar));
                    arrayList.add(new CacheInterceptor(okHttpClient.internalCache()));
                    arrayList.add(new ConnectInterceptor(okHttpClient));
                    boolean z2 = realCall.forWebSocket;
                    if (!z2) {
                        arrayList.addAll(okHttpClient.networkInterceptors);
                    }
                    arrayList.add(new CallServerInterceptor(z2));
                    Request request = realCall.originalRequest;
                    Response proceed = new RealInterceptorChain(arrayList, null, null, null, 0, request).proceed(request);
                    try {
                        if (retryAndFollowUpInterceptor.canceled) {
                            this.responseCallback.onFailure(realCall, new IOException("Canceled"));
                        } else {
                            this.responseCallback.onResponse(realCall, proceed);
                        }
                    } catch (IOException e) {
                        e = e;
                        if (z) {
                            Platform platform = Platform.PLATFORM;
                            StringBuilder sb = new StringBuilder();
                            sb.append("Callback failure for ");
                            realCall = RealCall.this;
                            StringBuilder sb2 = new StringBuilder();
                            sb2.append(realCall.retryAndFollowUpInterceptor.canceled ? "canceled " : "");
                            sb2.append(realCall.forWebSocket ? "web socket" : "call");
                            sb2.append(" to ");
                            sb2.append(realCall.redactedUrl());
                            sb.append(sb2.toString());
                            platform.log(4, sb.toString(), e);
                        } else {
                            Callback callback = this.responseCallback;
                            realCall = RealCall.this;
                            callback.onFailure(realCall, e);
                        }
                        realCall.client.dispatcher.finished(this);
                    }
                } catch (Throwable th) {
                    RealCall.this.client.dispatcher.finished(this);
                    throw th;
                }
            } catch (IOException e2) {
                e = e2;
                z = false;
            }
            realCall.client.dispatcher.finished(this);
        }

        public String host() {
            return RealCall.this.originalRequest.url.host;
        }
    }

    public RealCall(OkHttpClient okHttpClient, Request request, boolean z) {
        this.client = okHttpClient;
        this.originalRequest = request;
        this.forWebSocket = z;
        this.retryAndFollowUpInterceptor = new RetryAndFollowUpInterceptor(okHttpClient, z);
    }

    @Override // okhttp3.Call
    public void cancel() {
        RetryAndFollowUpInterceptor retryAndFollowUpInterceptor = this.retryAndFollowUpInterceptor;
        retryAndFollowUpInterceptor.canceled = true;
        StreamAllocation streamAllocation = retryAndFollowUpInterceptor.streamAllocation;
        if (streamAllocation != null) {
            streamAllocation.cancel();
        }
    }

    public /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return new RealCall(this.client, this.originalRequest, this.forWebSocket);
    }

    @Override // okhttp3.Call
    public void enqueue(Callback callback) {
        synchronized (this) {
            if (!this.executed) {
                this.executed = true;
            } else {
                throw new IllegalStateException("Already Executed");
            }
        }
        this.retryAndFollowUpInterceptor.callStackTrace = Platform.PLATFORM.getStackTraceForCloseable("response.body().close()");
        this.client.dispatcher.enqueue(new AsyncCall(callback));
    }

    public String redactedUrl() {
        HttpUrl.Builder newBuilder = this.originalRequest.url.newBuilder("/...");
        newBuilder.username("");
        newBuilder.password("");
        return newBuilder.build().toString();
    }
}
