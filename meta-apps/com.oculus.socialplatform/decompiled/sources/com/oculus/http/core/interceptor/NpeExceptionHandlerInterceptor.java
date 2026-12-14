package com.oculus.http.core.interceptor;

import java.io.IOException;
import kotlin.AnonymousClass001;
import okhttp3.Interceptor;
import okhttp3.Response;

/* loaded from: classes2.dex */
public class NpeExceptionHandlerInterceptor implements Interceptor {
    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        try {
            return chain.proceed(chain.request());
        } catch (NullPointerException e) {
            throw AnonymousClass001.A0J(e.getMessage());
        }
    }
}
