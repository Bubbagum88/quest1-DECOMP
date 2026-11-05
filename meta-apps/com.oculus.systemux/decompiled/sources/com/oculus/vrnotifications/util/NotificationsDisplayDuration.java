package com.oculus.vrnotifications.util;

/* loaded from: classes.dex */
public enum NotificationsDisplayDuration {
    DEFAULT(5),
    SHORT(3),
    LONG(7),
    EXTENDED(15),
    CALLING(30),
    INDEFINITE(100000);

    public final int length;

    NotificationsDisplayDuration(int i) {
        this.length = i;
    }

    public static NotificationsDisplayDuration fromName(String str, boolean z) {
        NotificationsDisplayDuration[] notificationsDisplayDurationArrValues = values();
        int length = notificationsDisplayDurationArrValues.length;
        for (int i = 0; i < length; i++) {
            NotificationsDisplayDuration notificationsDisplayDuration = notificationsDisplayDurationArrValues[i];
            if (notificationsDisplayDuration.name().equalsIgnoreCase(str)) {
                return (notificationsDisplayDuration != INDEFINITE || z) ? notificationsDisplayDuration : DEFAULT;
            }
        }
        return DEFAULT;
    }
}
