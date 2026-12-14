package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequestMultipart;
import com.squareup.okhttp.Interceptor;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.internal.Internal;
import com.squareup.okhttp.internal.NamedRunnable;
import com.squareup.okhttp.internal.http.HttpEngine;
import com.squareup.okhttp.internal.http.RequestException;
import com.squareup.okhttp.internal.http.RouteException;
import com.squareup.okhttp.internal.http.StreamAllocation;
import java.io.IOException;
import java.net.ProtocolException;
import java.util.logging.Level;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;

/* loaded from: classes2.dex */
public class Call {
    public volatile boolean canceled;
    public final OkHttpClient client;
    public HttpEngine engine;
    public boolean executed;
    public Request originalRequest;

    public class ApplicationInterceptorChain implements Interceptor.Chain {
        public final boolean forWebSocket;
        public final int index;
        public final Request request;

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Connection connection() {
            return null;
        }

        public ApplicationInterceptorChain(int i, Request request, boolean z) {
            this.index = i;
            this.request = request;
            this.forWebSocket = z;
        }

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Response proceed(Request request) throws IOException {
            if (this.index >= Call.this.client.interceptors.size()) {
                return Call.this.getResponse(request, this.forWebSocket);
            }
            ApplicationInterceptorChain applicationInterceptorChain = Call.this.new ApplicationInterceptorChain(this.index + 1, request, this.forWebSocket);
            Interceptor interceptor = Call.this.client.interceptors.get(this.index);
            Response intercept = interceptor.intercept(applicationInterceptorChain);
            if (intercept != null) {
                return intercept;
            }
            StringBuilder A0N = AnonymousClass00.A0N("application interceptor ");
            A0N.append(interceptor);
            throw AnonymousClass00.A0B(AnonymousClass00.A0G(" returned null", A0N));
        }

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Request request() {
            return this.request;
        }
    }

    public final class AsyncCall extends NamedRunnable {
        public final boolean forWebSocket;
        public final Callback responseCallback;

        public void cancel() {
            Call.this.cancel();
        }

        @Override // com.squareup.okhttp.internal.NamedRunnable
        public void execute() {
            try {
                try {
                    Response responseWithInterceptorChain = Call.this.getResponseWithInterceptorChain(this.forWebSocket);
                    try {
                        if (Call.this.canceled) {
                            this.responseCallback.onFailure(Call.this.originalRequest, C0122Wf.A05("Canceled"));
                        } else {
                            this.responseCallback.onResponse(responseWithInterceptorChain);
                        }
                    } catch (IOException e) {
                        Internal.logger.log(Level.INFO, C0Z.A02("Callback failure for ", Call.this.toLoggableString()), (Throwable) e);
                    }
                } catch (IOException e2) {
                    Call call = Call.this;
                    HttpEngine httpEngine = call.engine;
                    this.responseCallback.onFailure(httpEngine == null ? call.originalRequest : httpEngine.userRequest, e2);
                }
            } finally {
                Call.this.client.dispatcher.finished(this);
            }
        }

        public String host() {
            return Call.this.originalRequest.url.host;
        }

        public Request request() {
            return Call.this.originalRequest;
        }

        public Object tag() {
            return Call.this.originalRequest.tag;
        }

        public Call get() {
            return Call.this;
        }

        public AsyncCall(Callback callback, boolean z) {
            super("OkHttp %s", Call.this.originalRequest.url.toString());
            this.responseCallback = callback;
            this.forWebSocket = z;
        }
    }

    public void cancel() {
        this.canceled = true;
        HttpEngine httpEngine = this.engine;
        if (httpEngine != null) {
            httpEngine.cancel();
        }
    }

    public void enqueue(Callback callback) {
        enqueue(callback, false);
    }

    public Response execute() throws IOException {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass00.A0A("Already Executed");
            }
            this.executed = true;
        }
        try {
            this.client.dispatcher.executed(this);
            Response responseWithInterceptorChain = getResponseWithInterceptorChain(false);
            if (responseWithInterceptorChain != null) {
                return responseWithInterceptorChain;
            }
            throw C0122Wf.A05("Canceled");
        } finally {
            this.client.dispatcher.finished(this);
        }
    }

    public synchronized boolean isExecuted() {
        return this.executed;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Response getResponseWithInterceptorChain(boolean z) throws IOException {
        Request request = this.originalRequest;
        return new ApplicationInterceptorChain(0, request, z).proceed(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String toLoggableString() {
        String str = this.canceled ? "canceled call" : "call";
        HttpUrl resolve = this.originalRequest.url.resolve("/...");
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(" to ");
        return AnonymousClass00.A0F(resolve, A0M);
    }

    public Response getResponse(Request request, boolean z) throws IOException {
        HttpEngine recover;
        Response response;
        Request followUpRequest;
        Request request2 = request;
        RequestBody requestBody = request2.body;
        if (requestBody != null) {
            Request.Builder builder = new Request.Builder(request2);
            MediaType contentType = requestBody.contentType();
            if (contentType != null) {
                builder.header(HttpRequestMultipart.CONTENT_TYPE, contentType.toString());
            }
            long contentLength = requestBody.contentLength();
            if (contentLength != -1) {
                builder.header("Content-Length", Long.toString(contentLength));
                builder.removeHeader("Transfer-Encoding");
            } else {
                builder.header("Transfer-Encoding", "chunked");
                builder.removeHeader("Content-Length");
            }
            request2 = builder.build();
        }
        this.engine = new HttpEngine(this.client, request2, false, false, z, null, null, null);
        int i = 0;
        while (!this.canceled) {
            try {
                try {
                    try {
                        this.engine.sendRequest();
                        this.engine.readResponse();
                        HttpEngine httpEngine = this.engine;
                        response = httpEngine.getResponse();
                        followUpRequest = httpEngine.followUpRequest();
                    } catch (RequestException e) {
                        throw e.getCause();
                    }
                } catch (RouteException e2) {
                    recover = this.engine.recover(e2);
                    if (recover == null) {
                        throw e2.lastException;
                    }
                    this.engine = recover;
                } catch (IOException e3) {
                    recover = this.engine.recover(e3, null);
                    if (recover == null) {
                        throw e3;
                    }
                    this.engine = recover;
                }
                if (followUpRequest == null) {
                    if (!z) {
                        this.engine.releaseStreamAllocation();
                    }
                    return response;
                }
                StreamAllocation close = this.engine.close();
                i++;
                if (i > 20) {
                    close.release();
                    throw new ProtocolException(C0Z.A01("Too many follow-up requests: ", i));
                }
                if (!this.engine.sameConnection(followUpRequest.url)) {
                    close.release();
                    close = null;
                }
                this.engine = new HttpEngine(this.client, followUpRequest, false, false, z, close, null, response);
            } catch (Throwable th) {
                this.engine.close().release();
                throw th;
            }
        }
        this.engine.releaseStreamAllocation();
        throw C0122Wf.A05("Canceled");
    }

    public Object tag() {
        return this.originalRequest.tag;
    }

    public Call(OkHttpClient okHttpClient, Request request) {
        this.client = okHttpClient.copyWithDefaults();
        this.originalRequest = request;
    }

    public boolean isCanceled() {
        return this.canceled;
    }

    public void enqueue(Callback callback, boolean z) {
        synchronized (this) {
            if (!this.executed) {
                this.executed = true;
            } else {
                throw AnonymousClass00.A0A("Already Executed");
            }
        }
        this.client.dispatcher.enqueue(new AsyncCall(callback, z));
    }
}
