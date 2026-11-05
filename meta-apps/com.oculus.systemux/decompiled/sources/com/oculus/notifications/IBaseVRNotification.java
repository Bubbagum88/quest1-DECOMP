package com.oculus.notifications;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.graphics.drawable.Drawable;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface IBaseVRNotification<T> {
    @Nullable
    String getAppName();

    NotificationsType getCategory();

    @Nullable
    String getFBID();

    long getId();

    String getKey();

    String getLongText();

    @Nullable
    String getNDID();

    @Nullable
    String getNotificationType();

    long getPostedTimeSeconds();

    @Nullable
    PendingIntent getPrimaryActionIntent();

    @Nullable
    Drawable getPrimaryIcon(Context context);

    T getRaw();

    @Nullable
    Notification.Action[] getSecondaryActions();

    NotificationSeenState getSeenState();

    String getShortText();

    String getTitle();

    boolean isDismissable();

    void setSeenState(NotificationSeenState notificationSeenState);
}
