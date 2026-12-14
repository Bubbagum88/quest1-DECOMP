package com.oculus.metacam.common.http;

import android.content.Context;
import com.oculus.metacam.common.logging.WithALog;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.http.RealInterceptorChain;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class HttpClientProvider implements WithALog {

    @NotNull
    public static final HttpClientProvider INSTANCE = new HttpClientProvider();

    @NotNull
    public final OkHttpClient createOkHttpClient(@NotNull Context context, long j) {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.readTimeout = OkHttpClient.Builder.checkDuration("timeout", j, TimeUnit.SECONDS);
        builder.addInterceptor(OkHttpCurlInterceptor.INSTANCE);
        builder.addInterceptor(new Interceptor() { // from class: com.oculus.metacam.common.http.HttpClientProvider$createOkHttpClient$1
            @Override // okhttp3.Interceptor
            public final Response intercept(RealInterceptorChain realInterceptorChain) {
                Request request = realInterceptorChain.request;
                long nanoTime = System.nanoTime();
                Response proceed = realInterceptorChain.proceed(request);
                long nanoTime2 = System.nanoTime();
                HttpClientProvider httpClientProvider = HttpClientProvider.INSTANCE;
                StringBuilder sb = new StringBuilder();
                sb.append("HTTP request for %s finished: is successful = ");
                int i = proceed.code;
                sb.append(i >= 200 && i < 300);
                sb.append(", duration = %d ms");
                httpClientProvider.logV(sb.toString(), proceed.request.url, Long.valueOf((nanoTime2 - nanoTime) / 1000000));
                return proceed;
            }
        });
        OkHttpClient okHttpClient = new OkHttpClient(builder);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(okHttpClient);
        return okHttpClient;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
