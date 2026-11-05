package com.oculus.http.core.interceptor;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.GraphRequest;
import com.oculus.http.core.uuid.ApiUUID;
import com.oculus.util.device.DeviceUtils;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.IOException;
import java.util.Locale;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.C04660fM;
import kotlin.C08530qc;
import kotlin.C0BM;
import kotlin.C0f2;
import kotlin.C0fI;
import kotlin.C0fJ;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;

/* loaded from: classes2.dex */
public class ApiInterceptor implements InterfaceC04590f5 {
    public final String mBuildModel = DeviceUtils.A01();
    public final int mBuildNumber;
    public final String mDeviceId;
    public final Provider<Locale> mLocaleProvider;

    @Nullable
    public final String mUserAgent;

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        C0fJ c0fJ = ((C0BM) interfaceC04580f4).A01;
        C0fI c0fI = new C0fI(c0fJ);
        c0fI.A02(GraphRequest.ACCEPT_LANGUAGE_HEADER, this.mLocaleProvider.get().toString().replace('_', '-'));
        c0fI.A02("X-ANDROID-ID", this.mDeviceId);
        c0fI.A02("X-Build-Model", this.mBuildModel);
        c0fI.A02("X-Build-Number", String.valueOf(this.mBuildNumber));
        c0fI.A02("X-Oculus-Feature", DiskLruCache.VERSION_1);
        c0fI.A02(ApiUUID.HEADER_NAME, C08530qc.A0f());
        String str = this.mUserAgent;
        if (str != null) {
            c0fI.A02("User-Agent", str);
        }
        C0f2 c0f2A0D = c0fJ.A03.A0D();
        c0f2A0D.A08("forced_locale", this.mLocaleProvider.get().toString());
        c0fI.A03 = c0f2A0D.A04();
        return interfaceC04580f4.A6N(c0fI.A00());
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;ILjavax/inject/Provider<Ljava/util/Locale;>;)V */
    public ApiInterceptor(String str, @Nullable String str2, Provider provider, int i) {
        this.mDeviceId = str;
        this.mUserAgent = str2;
        this.mBuildNumber = i;
        this.mLocaleProvider = provider;
    }

    public static ApiInterceptor A00(Context context, PackageInfo packageInfo, @Nullable String str, Provider<Locale> provider) {
        return new ApiInterceptor(DeviceUtils.A02(context), str, provider, packageInfo != null ? packageInfo.versionCode : -1);
    }
}
