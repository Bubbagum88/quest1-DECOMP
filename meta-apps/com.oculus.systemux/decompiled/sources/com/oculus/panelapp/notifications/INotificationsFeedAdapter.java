package com.oculus.panelapp.notifications;

import androidx.annotation.Nullable;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationsType;

/* loaded from: classes2.dex */
public interface INotificationsFeedAdapter {
    void dismissActiveDropdown();

    @Nullable
    NotificationsType getCurrentCategory();

    int getItemCount();

    @Nullable
    IBaseVRNotification getItemInPosition(int i);
}
