package com.oculus.vrnotifications.actions;

/* loaded from: classes.dex */
public final class NotificationRawAction extends NotificationAction {
    public NotificationActionHandler mActionHandler;
    public String mExtraData;

    public NotificationRawAction(String str, int i, NotificationActionHandler notificationActionHandler, String str2) {
        super(str, i);
        this.mActionHandler = notificationActionHandler;
        this.mExtraData = str2;
    }
}
