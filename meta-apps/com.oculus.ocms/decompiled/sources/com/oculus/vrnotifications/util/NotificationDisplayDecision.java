package com.oculus.vrnotifications.util;

/* loaded from: classes2.dex */
public enum NotificationDisplayDecision {
    FEED,
    FEED_AND_TOAST,
    UNDEFINED;

    public static NotificationDisplayDecision fromName(String str) {
        for (NotificationDisplayDecision notificationDisplayDecision : values()) {
            if (notificationDisplayDecision.name().equalsIgnoreCase(str)) {
                return notificationDisplayDecision;
            }
        }
        return UNDEFINED;
    }
}
