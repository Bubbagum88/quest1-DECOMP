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
}
