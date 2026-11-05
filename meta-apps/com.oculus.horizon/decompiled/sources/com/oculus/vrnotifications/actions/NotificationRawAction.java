package com.oculus.vrnotifications.actions;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class NotificationRawAction extends NotificationAction {
    public NotificationActionHandler mActionHandler;

    @Nullable
    public String mExtraData;

    public NotificationRawAction(NotificationActionHandler notificationActionHandler, String str, String str2, @Nullable int i) {
        super(str, i);
        this.mActionHandler = notificationActionHandler;
        this.mExtraData = str2;
    }
}
