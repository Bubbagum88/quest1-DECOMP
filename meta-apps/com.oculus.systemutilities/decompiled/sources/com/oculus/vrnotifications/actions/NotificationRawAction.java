package com.oculus.vrnotifications.actions;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class NotificationRawAction extends NotificationAction {
    private NotificationActionHandler mActionHandler;

    @Nullable
    private String mExtraData;

    public NotificationRawAction(String str, int i, NotificationActionHandler notificationActionHandler, @Nullable String str2) {
        super(str, i);
        this.mActionHandler = notificationActionHandler;
        this.mExtraData = str2;
    }

    public final NotificationActionHandler getActionHandler() {
        return this.mActionHandler;
    }

    @Nullable
    public final String getExtraData() {
        return this.mExtraData;
    }
}
