package com.facebook.advancedcryptotransport.api;

import kotlin.AnonymousClass001;
import kotlin.C0qB;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\n\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J[\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\u0006\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u00062\b\u0010\f\u001a\u0004\u0018\u00010\u00062\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010H$¢\u0006\u0002\u0010\u0011J*\u0010\u0012\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u000b\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u0010J*\u0010\u0014\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0013\u001a\u00020\u0010J*\u0010\u0015\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0013\u001a\u00020\u0010J*\u0010\u0016\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u000b\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u0010J,\u0010\u0017\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u0013\u001a\u00020\u0010J\"\u0010\u0018\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u0013\u001a\u00020\u0010J$\u0010\u0019\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00062\b\u0010\r\u001a\u0004\u0018\u00010\u000e¨\u0006\u001a"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/NotificationLogger;", "", "()V", "logNotificationEvent", "", "msgId", "", "pushNotifId", "waPushId", "eventType", "Lcom/facebook/advancedcryptotransport/api/NotificationLoggerEvent;", "errorInfo", "exceptionType", "extraInfo", "Lcom/fasterxml/jackson/databind/JsonNode;", "clientSkewTime", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/facebook/advancedcryptotransport/api/NotificationLoggerEvent;Ljava/lang/String;Ljava/lang/String;Lcom/fasterxml/jackson/databind/JsonNode;Ljava/lang/Long;)V", "logNotificationsPushPayloadError", "clientSkewTimeMs", "logNotificationsPushPayloadIgnored", "logNotificationsPushPayloadReceived", "logNotificationsPushPayloadWarning", "logNotificationsReceivedWrongUserNotification", "logNotificationsServiceLauncherInitiated", "logNotificationsStopService", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class NotificationLogger {
    public abstract void logNotificationEvent(@Nullable String str, @Nullable String str2, @Nullable String str3, @NotNull NotificationLoggerEvent notificationLoggerEvent, @Nullable String str4, @Nullable String str5, @Nullable C0qB c0qB, @Nullable Long l);

    public final void logNotificationsPushPayloadError(@Nullable String pushNotifId, @Nullable String waPushId, @NotNull String errorInfo, long clientSkewTimeMs) {
        C2PO.A0K(errorInfo, 2);
        throw AnonymousClass001.A0O("logNotificationEvent");
    }

    public final void logNotificationsPushPayloadIgnored(@Nullable String str, @Nullable String str2, @NotNull C0qB c0qB, long j) {
        C2PO.A0K(c0qB, 2);
        throw AnonymousClass001.A0O("logNotificationEvent");
    }

    public final void logNotificationsPushPayloadReceived(@Nullable String str, @Nullable String str2, @NotNull C0qB c0qB, long j) {
        C2PO.A0K(c0qB, 2);
        throw AnonymousClass001.A0O("logNotificationEvent");
    }

    public final void logNotificationsPushPayloadWarning(@Nullable String pushNotifId, @Nullable String waPushId, @NotNull String errorInfo, long clientSkewTimeMs) {
        C2PO.A0K(errorInfo, 2);
        throw AnonymousClass001.A0O("logNotificationEvent");
    }

    public final void logNotificationsReceivedWrongUserNotification(@Nullable String str, @Nullable String str2, @Nullable C0qB c0qB, long j) {
        throw AnonymousClass001.A0O("logNotificationEvent");
    }

    public final void logNotificationsServiceLauncherInitiated(@Nullable String pushNotifId, @Nullable String waPushId, long clientSkewTimeMs) {
        throw AnonymousClass001.A0O("logNotificationEvent");
    }

    public final void logNotificationsStopService(@Nullable String str, @Nullable String str2, @Nullable C0qB c0qB) {
        throw AnonymousClass001.A0O("logNotificationEvent");
    }
}
