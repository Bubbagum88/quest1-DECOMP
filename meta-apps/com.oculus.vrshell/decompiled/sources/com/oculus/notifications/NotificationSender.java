package com.oculus.notifications;

import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.core.app.NotificationCompat;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.notifications.R;
import com.oculus.notifications.NotificationConstants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationSender {
    public static int sNextStorageNotification = 3;

    public static void sendTestNotif(Context context, Intent intent) {
        Bundle extras = intent.getExtras();
        if (extras != null) {
            String string = extras.getString("title", "[Missing Title]");
            String string2 = extras.getString("text", "[Missing Description]");
            int i = extras.getInt("id", 0);
            int i2 = extras.getInt("priority", 0);
            boolean z = extras.getBoolean("vrshell_aui_persist", false);
            boolean z2 = extras.getBoolean("prevent_sound", false);
            String string3 = extras.getString("oculus_category", "");
            String string4 = extras.getString("oculus_button_override_uri");
            NotificationConstants.LargeImageType largeImageType = NotificationConstants.LargeImageType.INVALID;
            NotificationsDisplayDuration notificationsDisplayDurationFromName = NotificationsDisplayDuration.fromName(extras.getString("aui_notif_duration", ""));
            boolean z3 = extras.getBoolean("suppress_content_intent", false);
            boolean z4 = extras.getBoolean("suppress_launch_intent", false);
            boolean z5 = extras.getBoolean("suppress_see_more_intent", false);
            String string5 = extras.getString("vrshell_test_notif_tag", null);
            int i3 = R.drawable.ic_home;
            Intent intent2 = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent2.setPackage("com.oculus.vrshell");
            intent2.putExtra("intent_data", Uri.parse("systemux://browser"));
            PendingIntent broadcast = PendingIntent.getBroadcast(context, 0, intent2, 0);
            Intent intent3 = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent3.setPackage("com.oculus.vrshell");
            intent3.putExtra("intent_data", Uri.parse("systemux://browser"));
            intent3.putExtra("uri", "ovrweb://vr?uri=https%3A%2F%2Fartyom17.github.io%2Fwebvr.info%2Fsamples%2F03b-vr-navigation.html");
            PendingIntent broadcast2 = PendingIntent.getBroadcast(context, 989, intent3, 0);
            PendingIntent broadcast3 = PendingIntent.getBroadcast(context, 989, intent3, 67108864);
            Builder builderBuild = build("oculus_mobile_notifications_test", string, string2, string5, i, i3);
            builderBuild.priority = i2;
            builderBuild.isPersistent = z;
            builderBuild.displayDuration = notificationsDisplayDurationFromName;
            builderBuild.oculusCategory = string3;
            builderBuild.iconImageType = largeImageType;
            builderBuild.suppressSound = z2;
            if (string4 != null) {
                builderBuild.oculusButtonOverride = string4;
            }
            if (!z3 && broadcast != null) {
                builderBuild.contentIntent = broadcast;
            }
            if (!z4 && broadcast2 != null) {
                builderBuild.launchIntent = broadcast2;
            }
            if (!z5 && broadcast3 != null) {
                builderBuild.seeMoreIntent = broadcast3;
            }
            builderBuild.send(context);
        }
    }

    public static Builder build(String str, String str2, String str3, String str4, int i, int i2) {
        return new Builder(str, str2, str3, str4, i, i2);
    }

    @Nullsafe(Nullsafe.Mode.LOCAL)
    public static class Builder {
        String analyticsId;
        int id;
        int notificationIcon;
        public boolean suppressSound;
        String tag;
        String text;
        String title;
        public int priority = 1;
        public PendingIntent contentIntent = null;
        PendingIntent acceptIntent = null;
        public PendingIntent launchIntent = null;
        public PendingIntent seeMoreIntent = null;
        public boolean isPersistent = false;
        String oculusButtonOverride = null;
        public NotificationsDisplayDuration displayDuration = NotificationsDisplayDuration.DEFAULT;
        String oculusCategory = null;
        public NotificationConstants.LargeImageType iconImageType = NotificationConstants.LargeImageType.INVALID;
        public String ctaText = null;

        public Builder(String str, String str2, String str3, String str4, int i, int i2) {
            this.analyticsId = str;
            this.title = str2;
            this.text = str3;
            this.tag = str4;
            this.notificationIcon = i2;
            if (i == -1) {
                int i3 = NotificationSender.sNextStorageNotification;
                NotificationSender.sNextStorageNotification = i3 + 1;
                this.id = i3;
                return;
            }
            this.id = i;
        }

        public final int send(Context context) {
            String strAccess$000;
            Bundle bundle = new Bundle();
            bundle.putString("oculus_notification_type", this.analyticsId);
            bundle.putBoolean("vrshell_aui_persist", this.isPersistent);
            bundle.putString("aui_notif_duration", this.displayDuration.name());
            bundle.putString("large_image_type", this.iconImageType.name());
            bundle.putBoolean("prevent_sound", this.suppressSound);
            if (!TextUtils.isEmpty(this.oculusButtonOverride)) {
                bundle.putString("oculus_button_override_uri", this.oculusButtonOverride);
            }
            String str = this.oculusCategory;
            if (str != null) {
                bundle.putString("oculus_category", str);
            }
            if (this.contentIntent != null) {
                bundle.putBoolean("action_on_click", true);
            }
            String str2 = this.ctaText;
            if (str2 != null) {
                bundle.putString("action_text", str2);
            }
            if (Build.VERSION.SDK_INT < 26 || (strAccess$000 = NotificationSender.access$000(context)) == null) {
                strAccess$000 = "0";
            }
            NotificationCompat.Builder builder = new NotificationCompat.Builder(context, strAccess$000);
            NotificationCompat.Builder contentText = builder.setContentTitle(this.title).setContentText(this.text);
            contentText.mPriority = this.priority;
            contentText.setSmallIcon(this.notificationIcon).setAutoCancel(true).addExtras(bundle);
            PendingIntent pendingIntent = this.contentIntent;
            if (pendingIntent != null) {
                builder.mContentIntent = pendingIntent;
            }
            if (this.acceptIntent != null) {
                builder.addAction(R.drawable.ic_notif_checkmark_default, "accept", this.acceptIntent);
            }
            if (this.launchIntent != null) {
                builder.addAction(R.drawable.ic_notif_launchcontent_default, "launch", this.launchIntent);
            }
            if (this.seeMoreIntent != null) {
                builder.addAction(R.drawable.ic_notif_seemore_default, "see more", this.seeMoreIntent);
            }
            NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
            if (notificationManager != null) {
                notificationManager.notify(this.tag, this.id, builder.build());
            }
            return this.id;
        }
    }

    static /* synthetic */ String access$000(Context context) {
        NotificationChannel notificationChannel = new NotificationChannel(context.getPackageName(), "ShellNotifications", 3);
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        if (notificationManager != null) {
            notificationManager.createNotificationChannel(notificationChannel);
        }
        return notificationChannel.getId();
    }
}
