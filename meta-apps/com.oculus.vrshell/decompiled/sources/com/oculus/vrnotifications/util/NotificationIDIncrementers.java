package com.oculus.vrnotifications.util;

import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class NotificationIDIncrementers {
    public static final AtomicInteger mNotificationIncrementer = new AtomicInteger(10000);
    public static final AtomicInteger mNotificationActionIncrementer = new AtomicInteger(20000);
}
