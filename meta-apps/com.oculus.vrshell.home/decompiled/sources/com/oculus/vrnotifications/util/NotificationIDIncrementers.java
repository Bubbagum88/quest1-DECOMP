package com.oculus.vrnotifications.util;

import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class NotificationIDIncrementers {
    private static final AtomicInteger mNotificationIncrementer = new AtomicInteger(10000);
    private static final AtomicInteger mNotificationActionIncrementer = new AtomicInteger(20000);

    public static int getNextNotificationId() {
        return mNotificationIncrementer.incrementAndGet();
    }

    public static int getNextActionId() {
        return mNotificationActionIncrementer.incrementAndGet();
    }
}
