package com.facebook.advancedcryptotransport.model;

import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum DevicePlatform {
    UNKNOWN(1, "Unknown"),
    MESSENGER(2, AdvancedCryptoTransport.MESSENGER_PLATFORM),
    INSTAGRAM(3, AdvancedCryptoTransport.INSTAGRAM_PLATFORM),
    FACEBOOK(4, AdvancedCryptoTransport.FACEBOOK_PLATFORM);

    public final int id;
    public final String name;

    public int getId() {
        return this.id;
    }

    public String getName() {
        return this.name;
    }

    DevicePlatform(int i, String str) {
        this.id = i;
        this.name = str;
    }

    public static DevicePlatform get(int i) {
        for (DevicePlatform devicePlatform : values()) {
            if (devicePlatform.id == i) {
                return devicePlatform;
            }
        }
        return UNKNOWN;
    }
}
