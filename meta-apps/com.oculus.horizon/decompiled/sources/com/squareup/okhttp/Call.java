package com.squareup.okhttp;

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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;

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
            Response responseIntercept = interceptor.intercept(applicationInterceptorChain);
            if (responseIntercept == null) {
                throw AnonymousClass000.A0K(AnonymousClass000.A0U(" returned null", AnonymousClass000.A0d(interceptor, "application interceptor ")));
            }
            return responseIntercept;
        }

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Request request() {
            return this.request;
        }
    }

    public final class AsyncCall extends NamedRunnable {
        public final boolean forWebSocket;
        public final Callback responseCallback;

        /* JADX WARN: Illegal instructions before constructor call */
        public AsyncCall(Callback callback, boolean z) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = Call.this.originalRequest.url.toString();
            super("OkHttp %s", objArrA08);
            this.responseCallback = callback;
            this.forWebSocket = z;
        }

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
                            this.responseCallback.onFailure(Call.this.originalRequest, AnonymousClass000.A0E("Canceled"));
                        } else {
                            this.responseCallback.onResponse(responseWithInterceptorChain);
                        }
                    } catch (IOException e) {
                        Internal.logger.log(Level.INFO, C003303x.A02("Callback failure for ", Call.this.toLoggableString()), (Throwable) e);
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
    }

    public void cancel() {
        this.canceled = true;
        HttpEngine httpEngine = this.engine;
        if (httpEngine != null) {
            httpEngine.cancel();
        }
    }

    public void enqueue(Callback callback, boolean z) {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass000.A0J("Already Executed");
            }
            this.executed = true;
        }
        this.client.dispatcher.enqueue(new AsyncCall(callback, z));
    }

    public Response execute() throws IOException {
        synchronized (this) {
            if (this.executed) {
                throw AnonymousClass000.A0J("Already Executed");
            }
            this.executed = true;
        }
        try {
            this.client.dispatcher.executed(this);
            Response responseWithInterceptorChain = getResponseWithInterceptorChain(false);
            if (responseWithInterceptorChain != null) {
                return responseWithInterceptorChain;
            }
            throw AnonymousClass000.A0E("Canceled");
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
        return AnonymousClass000.A0R(this.originalRequest.url.resolve("/..."), " to ", AnonymousClass000.A0e(this.canceled ? "canceled call" : "call"));
    }

    public Response getResponse(Request request, boolean z) throws IOException {
        HttpEngine httpEngineRecover;
        Response response;
        Request requestFollowUpRequest;
        Request requestBuild = request;
        RequestBody requestBody = requestBuild.body;
        if (requestBody != null) {
            Request.Builder builder = new Request.Builder(requestBuild);
            MediaType mediaTypeContentType = requestBody.contentType();
            if (mediaTypeContentType != null) {
                builder.header("Content-Type", mediaTypeContentType.toString());
            }
            long jContentLength = requestBody.contentLength();
            if (jContentLength != -1) {
                builder.header("Content-Length", Long.toString(jContentLength));
                builder.removeHeader("Transfer-Encoding");
            } else {
                builder.header("Transfer-Encoding", "chunked");
                builder.removeHeader("Content-Length");
            }
            requestBuild = builder.build();
        }
        this.engine = new HttpEngine(this.client, requestBuild, false, false, z, null, null, null);
        int i = 0;
        while (!this.canceled) {
            try {
                try {
                    try {
                        this.engine.sendRequest();
                        this.engine.readResponse();
                        HttpEngine httpEngine = this.engine;
                        response = httpEngine.getResponse();
                        requestFollowUpRequest = httpEngine.followUpRequest();
                    } catch (RequestException e) {
                        throw e.getCause();
                    }
                } catch (RouteException e2) {
                    httpEngineRecover = this.engine.recover(e2);
                    if (httpEngineRecover == null) {
                        throw e2.lastException;
                    }
                    this.engine = httpEngineRecover;
                } catch (IOException e3) {
                    httpEngineRecover = this.engine.recover(e3, null);
                    if (httpEngineRecover == null) {
                        throw e3;
                    }
                    this.engine = httpEngineRecover;
                }
                if (requestFollowUpRequest == null) {
                    if (!z) {
                        this.engine.releaseStreamAllocation();
                    }
                    return response;
                }
                StreamAllocation streamAllocationClose = this.engine.close();
                i++;
                if (i > 20) {
                    streamAllocationClose.release();
                    throw new ProtocolException(C003303x.A00(i, "Too many follow-up requests: "));
                }
                if (!this.engine.sameConnection(requestFollowUpRequest.url)) {
                    streamAllocationClose.release();
                    streamAllocationClose = null;
                }
                this.engine = new HttpEngine(this.client, requestFollowUpRequest, false, false, z, streamAllocationClose, null, response);
            } catch (Throwable th) {
                this.engine.close().release();
                throw th;
            }
        }
        this.engine.releaseStreamAllocation();
        throw AnonymousClass000.A0E("Canceled");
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

    public void enqueue(Callback callback) {
        enqueue(callback, false);
    }
}
