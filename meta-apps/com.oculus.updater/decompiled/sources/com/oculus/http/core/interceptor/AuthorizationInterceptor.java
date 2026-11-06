package com.oculus.http.core.interceptor;

import java.io.IOException;
import javax.annotation.Nullable;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes.dex */
public abstract class AuthorizationInterceptor implements Interceptor {
    @Nullable
    public abstract Request.Builder addAuthorization(Request request) throws IOException;

    protected abstract void onUnauthorized(Response response);

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Request.Builder builderAddAuthorization;
        Request request = chain.request();
        if (request.header("Authorization") == null && (builderAddAuthorization = addAuthorization(request)) != null) {
            request = builderAddAuthorization.build();
        }
        Response responseProceed = chain.proceed(request);
        if (responseProceed.code() == 401) {
            onUnauthorized(responseProceed);
        }
        return responseProceed;
    }
}
