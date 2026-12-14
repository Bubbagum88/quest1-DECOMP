package com.oculus.http.core.interceptor;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;
import com.oculus.http.core.uuid.ApiUUID;
import com.oculus.util.device.DeviceUtils;
import java.io.IOException;
import java.util.Locale;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.C1Gc;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes2.dex */
public class ApiInterceptor implements Interceptor {
    public final String mBuildModel = Build.MODEL;
    public final int mBuildNumber;
    public final String mDeviceId;
    public final Provider<Locale> mLocaleProvider;

    @Nullable
    public final String mUserAgent;

    private String getAcceptLanguage() {
        return this.mLocaleProvider.get().toString().replace('_', '-');
    }

    public ApiInterceptor(String str, @Nullable String str2, int i, Provider<Locale> provider) {
        this.mDeviceId = str;
        this.mUserAgent = str2;
        this.mBuildNumber = i;
        this.mLocaleProvider = provider;
    }

    public static ApiInterceptor create(Context context, PackageInfo packageInfo, @Nullable String str, Provider<Locale> provider) {
        return new ApiInterceptor(DeviceUtils.getDeviceId(context), str, packageInfo != null ? packageInfo.versionCode : -1, provider);
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Request request = chain.request();
        Request.Builder builder = new Request.Builder(request);
        builder.addHeader("Accept-Language", getAcceptLanguage());
        builder.addHeader("X-ANDROID-ID", this.mDeviceId);
        builder.addHeader("X-Build-Model", this.mBuildModel);
        builder.addHeader("X-Build-Number", String.valueOf(this.mBuildNumber));
        builder.addHeader("X-Oculus-Feature", "1");
        builder.addHeader(ApiUUID.HEADER_NAME, C1Gc.A0p());
        String str = this.mUserAgent;
        if (str != null) {
            builder.addHeader("User-Agent", str);
        }
        HttpUrl.Builder newBuilder = request.url.newBuilder();
        newBuilder.addQueryParameter("forced_locale", this.mLocaleProvider.get().toString());
        builder.url(newBuilder.build());
        return chain.proceed(builder.build());
    }
}
