package com.oculus.vrnotifications.notifattributes;

import android.service.notification.StatusBarNotification;

/* loaded from: classes2.dex */
public enum ToastDisplayPriority {
    CALLING(-1),
    PROGRESS(0),
    SAFETY(1),
    CRITICAL(2),
    NORMAL(3);

    public int mPriorityInt;

    public int getPriorityNumber() {
        return this.mPriorityInt;
    }

    ToastDisplayPriority(int i) {
        this.mPriorityInt = i;
    }

    public static ToastDisplayPriority fromSbn(StatusBarNotification statusBarNotification) {
        return NotifAttributeChecker.isCallingNotification(statusBarNotification) ? CALLING : NotifAttributeChecker.isSafetyNotification(statusBarNotification) ? SAFETY : NotifAttributeChecker.isCriticalNotification(statusBarNotification) ? CRITICAL : NotifAttributeChecker.hasProgressUpdates(statusBarNotification) ? PROGRESS : NORMAL;
    }
}
