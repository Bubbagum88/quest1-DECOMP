package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.interceptor.GzipInterceptor;
import com.oculus.http.core.interceptor.NpeExceptionHandlerInterceptor;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import retrofit.ErrorHandler;
import retrofit.RestAdapter;
import retrofit.converter.Converter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Ee, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Ee implements InterfaceC02620cU {
    public static RestAdapter A03(String str, OkHttpClient okHttpClient, ErrorHandler errorHandler, RestAdapter.LogLevel logLevel, Converter converter) {
        RestAdapter.Builder builder = new RestAdapter.Builder();
        builder.setEndpoint(str);
        builder.setErrorHandler(errorHandler);
        builder.setClient(new C2Ar(okHttpClient));
        builder.setConverter(converter);
        builder.setLogLevel(logLevel);
        return builder.build();
    }

    public static void A04(Interceptor interceptor, OkHttpClient.Builder builder) {
        builder.addNetworkInterceptor(interceptor);
        builder.addNetworkInterceptor(new GzipInterceptor());
        builder.addNetworkInterceptor(new AnonymousClass211());
        builder.addNetworkInterceptor(new NpeExceptionHandlerInterceptor());
    }
}
