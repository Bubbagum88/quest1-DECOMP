package com.facebook.advancedcryptotransport.api;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u000e\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0005\u001a\u00020\u0003R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010¨\u0006\u0011"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportPlatform;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "ACT_PLATFORM_MESSENGER_ANDROID", "ACT_PLATFORM_INSTAGRAM_DIRECT_ANDROID", "ACT_PLATFORM_BLUE_ANDROID", "ACT_PLATFORM_MESSENGER_PORTAL", "ACT_PLATFORM_FBLITE_ANDROID", "ACT_PLATFORM_MLITE_ANDROID", "ACT_PLATFORM_IGLITE_ANDROID", "ACT_PLATFORM_MESSENGER_VR", "ACT_PLATFORM_CALL_VR", "ACT_PLATFORM_MILAN_MESSENGER", "ACT_PLATFORM_MILAN_INSTAGRAM_DIRECT", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public enum AdvancedCryptoTransportPlatform {
    ACT_PLATFORM_MESSENGER_ANDROID(9),
    ACT_PLATFORM_INSTAGRAM_DIRECT_ANDROID(11),
    ACT_PLATFORM_BLUE_ANDROID(14),
    ACT_PLATFORM_MESSENGER_PORTAL(16),
    ACT_PLATFORM_FBLITE_ANDROID(17),
    ACT_PLATFORM_MLITE_ANDROID(18),
    ACT_PLATFORM_IGLITE_ANDROID(19),
    ACT_PLATFORM_MESSENGER_VR(22),
    ACT_PLATFORM_CALL_VR(23),
    ACT_PLATFORM_MILAN_MESSENGER(24),
    ACT_PLATFORM_MILAN_INSTAGRAM_DIRECT(25);

    public final int value;

    public final int getValue() {
        return this.value;
    }

    AdvancedCryptoTransportPlatform(int i) {
        this.value = i;
    }
}
