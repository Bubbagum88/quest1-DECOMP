package com.oculus.panelapp.anytimeui.toast.policies;

import android.service.notification.StatusBarNotification;

/* loaded from: classes.dex */
public interface IPerNotifPassFailPolicy {
    void destroy();

    boolean evaluate(StatusBarNotification statusBarNotification);
}
