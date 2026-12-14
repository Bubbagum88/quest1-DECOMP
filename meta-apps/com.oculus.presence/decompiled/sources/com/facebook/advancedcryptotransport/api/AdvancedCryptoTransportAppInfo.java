package com.facebook.advancedcryptotransport.api;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.List;
import kotlin.collections.EmptyList;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportAppInfo {
    public final String appID;
    public final List appVersion;
    public final String deviceIdForFacebookBackend;
    public final int platformValue;
    public final String signatureType;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [kotlin.collections.EmptyList] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public AdvancedCryptoTransportAppInfo(String str, String str2, String str3, AdvancedCryptoTransportPlatform advancedCryptoTransportPlatform, String str4) {
        ?? r2;
        Intrinsics.A03(str, 1);
        AnonymousClass000.A1O(str2, str3);
        Intrinsics.A03(advancedCryptoTransportPlatform, 4);
        this.appID = str;
        this.signatureType = str3;
        this.deviceIdForFacebookBackend = str4;
        try {
            String[] split = str2.split("\\.");
            Intrinsics.A01(split);
            r2 = AnonymousClass000.A0w(split.length);
            for (String str5 : split) {
                AnonymousClass002.A1O(r2, Integer.parseInt(str5));
            }
        } catch (NumberFormatException unused) {
            r2 = EmptyList.INSTANCE;
        }
        this.appVersion = r2;
        this.platformValue = advancedCryptoTransportPlatform.getValue();
    }

    public final String getAppID() {
        return this.appID;
    }

    public final List getAppVersion() {
        return this.appVersion;
    }

    public final String getDeviceIdForFacebookBackend() {
        return this.deviceIdForFacebookBackend;
    }

    public final int getPlatformValue() {
        return this.platformValue;
    }

    public final String getSignatureType() {
        return this.signatureType;
    }
}
