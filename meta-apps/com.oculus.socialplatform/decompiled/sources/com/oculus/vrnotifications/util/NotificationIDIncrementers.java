package com.oculus.vrnotifications.util;

import java.util.concurrent.atomic.AtomicInteger;
import retrofit.client.Defaults;

/* loaded from: classes2.dex */
public class NotificationIDIncrementers {
    public static final AtomicInteger mNotificationIncrementer = new AtomicInteger(10000);
    public static final AtomicInteger mNotificationActionIncrementer = new AtomicInteger(Defaults.READ_TIMEOUT_MILLIS);

    public static int getNextActionId() {
        return mNotificationActionIncrementer.incrementAndGet();
    }

    public static int getNextNotificationId() {
        return mNotificationIncrementer.incrementAndGet();
    }
}
