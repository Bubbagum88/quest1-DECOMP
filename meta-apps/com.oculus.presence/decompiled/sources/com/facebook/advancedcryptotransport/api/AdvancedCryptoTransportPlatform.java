package com.facebook.advancedcryptotransport.api;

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
