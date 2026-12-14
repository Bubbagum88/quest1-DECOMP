package com.oculus.http.core.interceptor;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.http.core.uuid.ApiUUID;
import com.oculus.util.device.DeviceUtils;
import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.IOException;
import java.util.List;
import java.util.Locale;
import java.util.UUID;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0128Yt;
import kotlin.C0131Yy;
import kotlin.C0152aN;
import kotlin.SM;
import kotlin.Yh;
import kotlin.Yk;
import kotlin.Yo;
import kotlin.ZU;
import kotlin.aO;

/* loaded from: classes2.dex */
public class ApiInterceptor implements ZU {
    public final String mBuildModel = DeviceUtils.A00();
    public final int mBuildNumber;
    public final String mDeviceId;
    public final SM<Locale> mLocaleProvider;

    @Nullable
    public final String mUserAgent;

    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        C0131Yy c0131Yy = yk.A01;
        Yh yh = new Yh(c0131Yy);
        String replace = this.mLocaleProvider.get().toString().replace('_', '-');
        C0128Yt c0128Yt = yh.A02;
        C0128Yt.A01("Accept-Language", replace);
        c0128Yt.A03("Accept-Language", replace);
        String str = this.mDeviceId;
        C0128Yt.A01("X-ANDROID-ID", str);
        c0128Yt.A03("X-ANDROID-ID", str);
        String str2 = this.mBuildModel;
        C0128Yt.A01("X-Build-Model", str2);
        c0128Yt.A03("X-Build-Model", str2);
        String valueOf = String.valueOf(this.mBuildNumber);
        C0128Yt.A01("X-Build-Number", valueOf);
        c0128Yt.A03("X-Build-Number", valueOf);
        C0128Yt.A01("X-Oculus-Feature", DiskLruCache.VERSION_1);
        c0128Yt.A03("X-Oculus-Feature", DiskLruCache.VERSION_1);
        String uuid = UUID.randomUUID().toString();
        C0128Yt.A01(ApiUUID.HEADER_NAME, uuid);
        c0128Yt.A03(ApiUUID.HEADER_NAME, uuid);
        String str3 = this.mUserAgent;
        if (str3 != null) {
            C0128Yt.A01(HttpRequestMultipart.USER_AGENT, str3);
            c0128Yt.A03(HttpRequestMultipart.USER_AGENT, str3);
        }
        C0152aN A0D = c0131Yy.A03.A0D();
        String locale = this.mLocaleProvider.get().toString();
        List list = A0D.A06;
        if (list == null) {
            list = AnonymousClass00.A0P();
            A0D.A06 = list;
        }
        list.add(aO.A03("forced_locale", HttpUrl.QUERY_COMPONENT_ENCODE_SET, 0, "forced_locale".length(), false, false, true, true));
        A0D.A06.add(locale != null ? aO.A03(locale, HttpUrl.QUERY_COMPONENT_ENCODE_SET, 0, locale.length(), false, false, true, true) : null);
        yh.A03 = A0D.A03();
        return yk.A00(yh.A00());
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;ILX/SM<Ljava/util/Locale;>;)V */
    public ApiInterceptor(String str, @Nullable String str2, SM sm, int i) {
        this.mDeviceId = str;
        this.mUserAgent = str2;
        this.mBuildNumber = i;
        this.mLocaleProvider = sm;
    }

    public static ApiInterceptor A00(Context context, PackageInfo packageInfo, @Nullable String str, SM<Locale> sm) {
        return new ApiInterceptor(DeviceUtils.A01(context), str, sm, packageInfo != null ? packageInfo.versionCode : -1);
    }
}
