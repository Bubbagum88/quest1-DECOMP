package com.facebook.advancedcryptotransport.api;

import X.AnonymousClass001;
import X.C0eG;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public abstract class NotificationLogger {
    public abstract void logNotificationEvent(String str, String str2, String str3, NotificationLoggerEvent notificationLoggerEvent, String str4, String str5, C0eG c0eG, Long l);

    public final void logNotificationsPushPayloadError(String str, String str2, String str3, Long l) {
        Intrinsics.A03(str3, 2);
        throw AnonymousClass001.A0l("logNotificationEvent");
    }

    public final void logNotificationsPushPayloadIgnored(String str, String str2, C0eG c0eG, long j) {
        Intrinsics.A03(c0eG, 2);
        throw AnonymousClass001.A0l("logNotificationEvent");
    }

    public final void logNotificationsPushPayloadReceived(String str, String str2, C0eG c0eG, Long l) {
        Intrinsics.A03(c0eG, 2);
        throw AnonymousClass001.A0l("logNotificationEvent");
    }

    public final void logNotificationsPushPayloadWarning(String str, String str2, String str3, Long l) {
        Intrinsics.A03(str3, 2);
        throw AnonymousClass001.A0l("logNotificationEvent");
    }

    public final void logNotificationsReceivedWrongUserNotification(String str, String str2, C0eG c0eG, long j) {
        throw AnonymousClass001.A0l("logNotificationEvent");
    }

    public final void logNotificationsServiceLauncherInitiated(String str, String str2, long j) {
        throw AnonymousClass001.A0l("logNotificationEvent");
    }

    public final void logNotificationsStopService(String str, String str2, C0eG c0eG) {
        throw AnonymousClass001.A0l("logNotificationEvent");
    }
}
