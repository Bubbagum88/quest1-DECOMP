package com.facebook.advancedcryptotransport.api;

import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C2RQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010 \n\u0002\u0010\b\n\u0002\b\b\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0017\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\r¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0013\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000bR\u0011\u0010\u0012\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u000b¨\u0006\u0016"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportAppInfo;", "", "appID", "", "appVersionString", "signatureType", "platform", "Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportPlatform;", "deviceIdForFacebookBackend", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportPlatform;Ljava/lang/String;)V", "getAppID", "()Ljava/lang/String;", "appVersion", "", "", "getAppVersion", "()Ljava/util/List;", "getDeviceIdForFacebookBackend", "platformValue", "getPlatformValue", "()I", "getSignatureType", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportAppInfo {

    @NotNull
    public final String appID;

    @NotNull
    public final List<Integer> appVersion;

    @Nullable
    public final String deviceIdForFacebookBackend;
    public final int platformValue;

    @NotNull
    public final String signatureType;

    @NotNull
    public final String getAppID() {
        return this.appID;
    }

    @NotNull
    public final List<Integer> getAppVersion() {
        return this.appVersion;
    }

    @Nullable
    public final String getDeviceIdForFacebookBackend() {
        return this.deviceIdForFacebookBackend;
    }

    public final int getPlatformValue() {
        return this.platformValue;
    }

    @NotNull
    public final String getSignatureType() {
        return this.signatureType;
    }

    public AdvancedCryptoTransportAppInfo(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull AdvancedCryptoTransportPlatform advancedCryptoTransportPlatform, @Nullable String str4) {
        List<Integer> list;
        C2PO.A0O(str, str2);
        C2PO.A0P(str3, advancedCryptoTransportPlatform);
        this.appID = str;
        this.signatureType = str3;
        this.deviceIdForFacebookBackend = str4;
        try {
            String[] split = str2.split("\\.");
            C2PO.A0E(split);
            list = AnonymousClass001.A0n(split.length);
            for (String str5 : split) {
                list.add(Integer.valueOf(Integer.parseInt(str5)));
            }
        } catch (NumberFormatException unused) {
            list = C2RQ.A00;
        }
        this.appVersion = list;
        this.platformValue = advancedCryptoTransportPlatform.getValue();
    }
}
