package com.oculus.notifications;

import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Bundle;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.oculus.notifications.NotificationConstants;
import kotlin.AnonymousClass002;
import kotlin.C04j;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class NotificationSender {
    public static final String NOTIFICATION_CHANNEL_NAME = "ShellNotifications";
    public static int sNextStorageNotification = 1;

    public static class Builder {

        @Nullable
        public PendingIntent mAcceptIntent;
        public final String mAnalyticsId;

        @Nullable
        public PendingIntent mContentIntent;
        public final int mIcon;

        @Nullable
        public Bitmap mLargeIcon;

        @Nullable
        public String mOculusCategory;

        @Nullable
        public String mTag;

        @Nullable
        public final String mText;
        public final String mTitle;
        public int mId = -1;
        public int mPriority = 1;
        public boolean mIsPersistent = false;
        public NotificationsDisplayDuration mDisplayDuration = NotificationsDisplayDuration.DEFAULT;
        public NotificationConstants.LargeImageType mIconImageType = NotificationConstants.LargeImageType.ICON;

        public void send(Context context) {
            int i = this.mId;
            if (i == -1) {
                i = NotificationSender.sNextStorageNotification;
                NotificationSender.sNextStorageNotification = i + 1;
            }
            Bundle A00 = AnonymousClass002.A00();
            A00.putBoolean("vrshell_aui_persist", this.mIsPersistent);
            A00.putString("aui_notif_duration", this.mDisplayDuration.name());
            A00.putString("oculus_category", this.mOculusCategory);
            A00.putString(NotificationConstants.KEY_LARGE_IMAGE_TYPE, this.mIconImageType.name());
            C04j c04j = new C04j(context, NotificationSender.ensureNotificationChannel(context));
            c04j.A09 = C04j.A00(this.mTitle);
            c04j.A01 = this.mPriority;
            int i2 = this.mIcon;
            Notification notification = c04j.A02;
            notification.icon = i2;
            c04j.A05 = this.mLargeIcon;
            notification.flags |= 16;
            Bundle bundle = c04j.A06;
            if (bundle == null) {
                c04j.A06 = new Bundle(A00);
            } else {
                bundle.putAll(A00);
            }
            String str = this.mText;
            if (str != null) {
                c04j.A08 = C04j.A00(str);
            }
            PendingIntent pendingIntent = this.mContentIntent;
            if (pendingIntent != null) {
                c04j.A03 = pendingIntent;
            }
            PendingIntent pendingIntent2 = this.mAcceptIntent;
            if (pendingIntent2 != null) {
                c04j.A02(pendingIntent2);
            }
            NotificationManager A07 = C1Ge.A07(context);
            Notification A01 = c04j.A01();
            if (A07 != null) {
                A07.notify(this.mTag, i, A01);
            }
        }

        public Builder setAcceptIntent(PendingIntent pendingIntent) {
            this.mAcceptIntent = pendingIntent;
            return this;
        }

        public Builder setContentIntent(PendingIntent pendingIntent) {
            this.mContentIntent = pendingIntent;
            return this;
        }

        public Builder setDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
            this.mDisplayDuration = notificationsDisplayDuration;
            return this;
        }

        public Builder setIconImageType(NotificationConstants.LargeImageType largeImageType) {
            this.mIconImageType = largeImageType;
            return this;
        }

        public Builder setId(int i) {
            this.mId = i;
            return this;
        }

        public Builder setIsPersistent(boolean z) {
            this.mIsPersistent = z;
            return this;
        }

        public Builder setLargeIcon(Bitmap bitmap) {
            this.mLargeIcon = bitmap;
            return this;
        }

        public Builder setOculusCategory(String str) {
            this.mOculusCategory = str;
            return this;
        }

        public Builder setPriority(int i) {
            this.mPriority = i;
            return this;
        }

        public Builder setTag(String str) {
            this.mTag = str;
            return this;
        }

        public Builder(String str, String str2, @Nullable String str3, int i) {
            this.mAnalyticsId = str;
            this.mTitle = str2;
            this.mText = str3;
            this.mIcon = i;
        }
    }

    public static Builder build(String str, String str2, @Nullable String str3, int i) {
        return new Builder(str, str2, str3, i);
    }

    @RequiresApi(26)
    public static String ensureNotificationChannel(Context context) {
        NotificationChannel notificationChannel = new NotificationChannel(context.getPackageName(), NOTIFICATION_CHANNEL_NAME, 3);
        NotificationManager A07 = C1Ge.A07(context);
        if (A07 != null) {
            A07.createNotificationChannel(notificationChannel);
        }
        return notificationChannel.getId();
    }
}
