package com.oculus.vrnotifications.notifattributes;

import android.service.notification.StatusBarNotification;

/* loaded from: classes.dex */
public enum ToastDisplayPriority {
    CALLING(-1),
    PROGRESS(0),
    SAFETY(1),
    CRITICAL(2),
    NORMAL(3);

    private int mPriorityInt;

    ToastDisplayPriority(int i) {
        this.mPriorityInt = i;
    }

    public int getPriorityNumber() {
        return this.mPriorityInt;
    }

    public static ToastDisplayPriority fromSbn(StatusBarNotification statusBarNotification) {
        if (NotifAttributeChecker.isCallingNotification(statusBarNotification)) {
            return CALLING;
        }
        if (NotifAttributeChecker.isSafetyNotification(statusBarNotification)) {
            return SAFETY;
        }
        if (NotifAttributeChecker.isCriticalNotification(statusBarNotification)) {
            return CRITICAL;
        }
        if (NotifAttributeChecker.hasProgressUpdates(statusBarNotification)) {
            return PROGRESS;
        }
        return NORMAL;
    }
}
