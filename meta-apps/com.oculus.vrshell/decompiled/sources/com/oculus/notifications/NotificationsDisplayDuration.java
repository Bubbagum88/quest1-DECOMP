package com.oculus.notifications;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum NotificationsDisplayDuration {
    DEFAULT(5),
    SHORT(3),
    LONG(7),
    CALLING(30);

    public final int length;

    NotificationsDisplayDuration(int i) {
        this.length = i;
    }

    public static NotificationsDisplayDuration fromName(String str) {
        for (NotificationsDisplayDuration notificationsDisplayDuration : values()) {
            if (notificationsDisplayDuration.name().equalsIgnoreCase(str)) {
                return notificationsDisplayDuration;
            }
        }
        return DEFAULT;
    }
}
