package com.oculus.http.core.interceptor;

import com.oculus.http.core.uuid.ApiUUID;
import com.oculus.util.device.DeviceUtils;
import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.IOException;
import java.util.List;
import java.util.Locale;
import java.util.UUID;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C06601fU;
import kotlin.C06611fV;
import kotlin.C06641fZ;
import kotlin.C06781fs;
import kotlin.C07001gN;
import kotlin.InterfaceC03370bJ;
import kotlin.InterfaceC06741fo;
import kotlin.InterfaceC07331kf;

/* loaded from: classes2.dex */
public class ApiInterceptor implements InterfaceC07331kf {
    public final String mBuildModel = DeviceUtils.A01();
    public final int mBuildNumber;
    public final String mDeviceId;
    public final InterfaceC03370bJ<Locale> mLocaleProvider;

    @Nullable
    public final String mUserAgent;

    @Override // kotlin.InterfaceC07331kf
    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
        C07001gN c07001gN = interfaceC06741fo.A01;
        C06641fZ c06641fZ = new C06641fZ(c07001gN);
        c06641fZ.A02("Accept-Language", this.mLocaleProvider.get().toString().replace('_', '-'));
        c06641fZ.A02("X-ANDROID-ID", this.mDeviceId);
        c06641fZ.A02("X-Build-Model", this.mBuildModel);
        c06641fZ.A02("X-Build-Number", String.valueOf(this.mBuildNumber));
        c06641fZ.A02("X-Oculus-Feature", DiskLruCache.VERSION_1);
        c06641fZ.A02(ApiUUID.HEADER_NAME, UUID.randomUUID().toString());
        String str = this.mUserAgent;
        if (str != null) {
            c06641fZ.A02("User-Agent", str);
        }
        C06601fU c06601fUA0D = c07001gN.A03.A0D();
        String string = this.mLocaleProvider.get().toString();
        List listA0c = c06601fUA0D.A06;
        if (listA0c == null) {
            listA0c = AnonymousClass000.A0c();
            c06601fUA0D.A06 = listA0c;
        }
        listA0c.add(C06611fV.A03("forced_locale", HttpUrl.QUERY_COMPONENT_ENCODE_SET, 0, "forced_locale".length(), false, false, true, true));
        c06601fUA0D.A06.add(string != null ? C06611fV.A03(string, HttpUrl.QUERY_COMPONENT_ENCODE_SET, 0, string.length(), false, false, true, true) : null);
        c06641fZ.A03 = c06601fUA0D.A03();
        return interfaceC06741fo.A00(c06641fZ.A00());
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;ILX/0bJ<Ljava/util/Locale;>;)V */
    public ApiInterceptor(String str, @Nullable String str2, InterfaceC03370bJ interfaceC03370bJ, int i) {
        this.mDeviceId = str;
        this.mUserAgent = str2;
        this.mBuildNumber = i;
        this.mLocaleProvider = interfaceC03370bJ;
    }
}
