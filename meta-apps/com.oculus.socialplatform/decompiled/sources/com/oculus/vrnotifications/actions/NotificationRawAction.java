package com.oculus.vrnotifications.actions;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class NotificationRawAction extends NotificationAction {
    public NotificationActionHandler mActionHandler;

    @Nullable
    public String mExtraData;

    public NotificationActionHandler getActionHandler() {
        return this.mActionHandler;
    }

    @Nullable
    public String getExtraData() {
        return this.mExtraData;
    }

    public NotificationRawAction(String str, int i, NotificationActionHandler notificationActionHandler, @Nullable String str2) {
        super(str, i);
        this.mActionHandler = notificationActionHandler;
        this.mExtraData = str2;
    }
}
