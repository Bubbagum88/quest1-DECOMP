package com.oculus.notification_proxy;

import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.UserHandle;
import oculus.internal.NotificationChannelCompat;

/* loaded from: classes.dex */
public class NotificationBuilder {
    private static final String CHANNEL_ID = "com.oculus.notification_proxy.notif_channel";
    private static final String KEY_PREVENT_SOUND = "prevent_sound";
    private final NotificationChannelCompat mNotificationChannel = new NotificationChannelCompat();

    public class NotificationEvent {
        public Context context;
        public int icon;
        public Intent intent;
        public int notificationId;
        public boolean preventSound;
        public int priority;
        public String tag;
        public String text;
        public String title;

        public NotificationEvent(Context context, String str, int i, String str2, String str3, int i2, int i3, boolean z, Intent intent) {
            this.context = context;
            this.tag = str;
            this.notificationId = i;
            this.title = str2;
            this.text = str3;
            this.icon = i2;
            this.priority = i3;
            this.preventSound = z;
            this.intent = intent;
        }
    }

    public void setup(Context context) {
        this.mNotificationChannel.setupNotificationChannel(context, CHANNEL_ID, "NotificationProxy", "Service that generates Oculus system notifications");
    }

    public NotificationEvent notify(Context context, String str, int i, String str2, String str3, int i2, int i3, boolean z, Intent intent, boolean z2) {
        Bundle bundle = new Bundle();
        bundle.putString("android.substName", context.getString(R.string.notification_header));
        bundle.putBoolean(KEY_PREVENT_SOUND, z);
        Notification.Builder builder = new Notification.Builder(context);
        builder.setSmallIcon(i2).setContentTitle(str2).setStyle(new Notification.BigTextStyle().bigText(str3)).setPriority(i3).setExtras(bundle).setGroup("unique" + i);
        this.mNotificationChannel.setChannelIdForNotification(CHANNEL_ID, builder);
        if (intent != null && !z2) {
            builder.setContentIntent(PendingIntent.getBroadcast(context, 666, intent, 67108864));
        } else if (intent != null && z2) {
            builder.setContentIntent(PendingIntent.getActivity(context, 666, intent, 67108864));
        }
        ((NotificationManager) context.getSystemService("notification")).notifyAsUser(str, i, builder.build(), UserHandle.CURRENT);
        return new NotificationEvent(context, str, i, str2, str3, i2, i3, z, intent);
    }

    public NotificationEvent notify(Context context, String str, int i, String str2, String str3, int i2, int i3, boolean z, Intent intent) {
        return notify(context, str, i, str2, str3, i2, i3, z, intent, false);
    }

    public void notify(NotificationEvent notificationEvent) {
        notify(notificationEvent.context, notificationEvent.tag, notificationEvent.notificationId, notificationEvent.title, notificationEvent.text, notificationEvent.icon, notificationEvent.priority, notificationEvent.preventSound, notificationEvent.intent);
    }

    public NotificationEvent notify(Context context, String str, int i, String str2, String str3, int i2, boolean z) {
        return notify(context, str, i, str2, str3, android.R.drawable.ic_dialog_alert, i2, z, null);
    }

    public NotificationEvent notify(Context context, int i, int i2, int i3, int i4, Intent intent) {
        return notify(context, null, i4, context.getString(i), context.getString(i2), i3, 2, false, intent);
    }

    public NotificationEvent notify(Context context, int i, int i2, int i3, int i4, Intent intent, boolean z) {
        return notify(context, null, i4, context.getString(i), context.getString(i2), i3, 2, false, intent, z);
    }

    public NotificationEvent notify(Context context, int i, int i2, String str, int i3, Intent intent) {
        return notify(context, str, i3, context.getString(i), context.getString(i2), android.R.drawable.ic_dialog_alert, 2, false, intent);
    }

    public NotificationEvent notify(Context context, int i, int i2, String str, int i3, Intent intent, boolean z) {
        return notify(context, str, i3, context.getString(i), context.getString(i2), android.R.drawable.ic_dialog_alert, 2, false, intent, z);
    }

    public NotificationEvent notify(Context context, String str, int i, String str2, String str3, int i2) {
        return notify(context, str, i, str2, str3, i2, false);
    }

    public NotificationEvent notify(Context context, String str, int i, String str2, String str3) {
        return notify(context, str, i, str2, str3, 2);
    }

    public NotificationEvent notify(Context context, int i, int i2, String str, int i3) {
        return notify(context, str, i3, context.getString(i), context.getString(i2));
    }

    public NotificationEvent notify(Context context, int i, int i2, int i3) {
        return notify(context, i, i2, (String) null, i3);
    }

    public NotificationEvent notifyFormatText(Context context, int i, int i2, String str, int i3, boolean z, Object... objArr) {
        return notify(context, str, i3, context.getString(i), context.getString(i2, objArr), 2, z);
    }
}
