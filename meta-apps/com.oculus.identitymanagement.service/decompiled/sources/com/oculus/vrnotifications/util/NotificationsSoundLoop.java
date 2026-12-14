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
}
