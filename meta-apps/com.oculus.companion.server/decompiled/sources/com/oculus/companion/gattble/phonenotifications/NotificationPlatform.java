package com.oculus.companion.gattble.phonenotifications;

import java.util.UUID;

/* loaded from: classes.dex */
public enum NotificationPlatform {
    IOS("7905F431-B5CE-4E99-A40F-4B1E122D00D0"),
    ANDROID("EF3FCB1C-DFEE-4E7C-9405-EC9D34D56958");

    private UUID mUUID;

    NotificationPlatform(String str) {
        this.mUUID = UUID.fromString(str);
    }

    public UUID getServiceUUID() {
        return this.mUUID;
    }

    public static NotificationPlatform fromUUID(UUID uuid) {
        if (IOS.getServiceUUID().equals(uuid)) {
            return IOS;
        }
        if (ANDROID.getServiceUUID().equals(uuid)) {
            return ANDROID;
        }
        return null;
    }

    public static boolean isValidUUID(UUID uuid) {
        return fromUUID(uuid) != null;
    }

    public boolean hasAuthentication() {
        return this == ANDROID;
    }
}
