package com.oculus.vrnotifications.util;

/* loaded from: classes.dex */
public enum NotificationsSoundLoop {
    DEFAULT(0),
    CALLING(15),
    INDEFINITE(-1);

    private final int mLoop;

    NotificationsSoundLoop(int i) {
        this.mLoop = i;
    }

    public static NotificationsSoundLoop fromName(String str) {
        for (NotificationsSoundLoop notificationsSoundLoop : values()) {
            if (notificationsSoundLoop.name().equalsIgnoreCase(str)) {
                return notificationsSoundLoop;
            }
        }
        return DEFAULT;
    }

    public final int getLoop() {
        return this.mLoop;
    }
}
