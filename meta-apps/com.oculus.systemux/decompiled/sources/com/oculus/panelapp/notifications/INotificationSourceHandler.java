package com.oculus.panelapp.notifications;

import com.oculus.notifications.IBaseVRNotification;

/* loaded from: classes2.dex */
public interface INotificationSourceHandler<T extends IBaseVRNotification> {
    boolean acceptsListeners();

    void initialFetch();
}
