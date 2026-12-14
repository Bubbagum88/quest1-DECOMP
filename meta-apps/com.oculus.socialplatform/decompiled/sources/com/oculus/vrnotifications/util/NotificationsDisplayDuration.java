package com.oculus.vrnotifications.util;

/* loaded from: classes2.dex */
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
        NotificationsDisplayDuration[] values = values();
        int length = values.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            NotificationsDisplayDuration notificationsDisplayDuration = values[i];
            if (!notificationsDisplayDuration.name().equalsIgnoreCase(str)) {
                i++;
            } else if (notificationsDisplayDuration != INDEFINITE || z) {
                return notificationsDisplayDuration;
            }
        }
        return DEFAULT;
    }
}
