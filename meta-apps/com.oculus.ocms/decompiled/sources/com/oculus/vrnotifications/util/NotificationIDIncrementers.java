package com.oculus.vrnotifications.util;

import com.oculus.ocms.library.service.BinaryCheckUpdateIntentService;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
public class NotificationIDIncrementers {
    public static final AtomicInteger mNotificationIncrementer = new AtomicInteger(BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS);
    public static final AtomicInteger mNotificationActionIncrementer = new AtomicInteger(20000);
}
