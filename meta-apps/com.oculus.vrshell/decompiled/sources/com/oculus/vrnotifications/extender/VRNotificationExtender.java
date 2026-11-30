package com.oculus.vrnotifications.extender;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;

/* loaded from: classes.dex */
public class VRNotificationExtender implements Notification.Extender {
    private static final String TAG = "VRNotificationExtender";
    public String mAppIconUri;
    public String mAppNameOverride;
    public int mCustomSoundResource;
    public Bitmap mMediaAttachment;
    public String mMediaAttachmentUri;
    public long mRequestId;
    public NotificationsSoundLoop mSoundLoop;
    public int mSystemIconColorOverride;
    public boolean mWantsFeed;
    public boolean mWantsSound;
    public boolean mWantsToast;

    public VRNotificationExtender() {
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
    }

    public VRNotificationExtender(Notification notification) {
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
        init(notification);
    }

    public VRNotificationExtender(Notification notification, boolean z) {
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
        if (z) {
            this.mWantsFeed = true;
        }
        init(notification);
    }

    private static Bundle getVrExtras(Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null || bundle.isEmpty()) {
            return null;
        }
        return bundle.getBundle("vr_notifications.extensions");
    }

    private void init(Notification notification) {
        Bundle vrExtras = getVrExtras(notification);
        if (vrExtras != null) {
            this.mWantsSound = vrExtras.getBoolean("has_sound");
            this.mWantsToast = vrExtras.getBoolean("is_toast");
            this.mWantsFeed = vrExtras.getBoolean("is_feed");
            this.mAppNameOverride = vrExtras.getString("custom_app_attribution_name");
            this.mMediaAttachment = (Bitmap) vrExtras.getParcelable("media_attachment");
            this.mMediaAttachmentUri = vrExtras.getString("media_attachment_uri");
            this.mAppIconUri = vrExtras.getString("app_icon_uri");
            this.mSystemIconColorOverride = vrExtras.getInt("system_icon_color_override", -1);
            String string = vrExtras.getString("sound_loop");
            if (string != null) {
                try {
                    this.mSoundLoop = NotificationsSoundLoop.valueOf(string);
                } catch (IllegalArgumentException e) {
                    BLog.e(TAG, "Unable to cast passed sound loop into NotificationsSoundLoop enum", e);
                }
            }
            int i = vrExtras.getInt("sound_resource_id");
            if (i != 0) {
                this.mCustomSoundResource = i;
            }
            long j = vrExtras.getLong("request_id");
            if (j != 0) {
                this.mRequestId = j;
            }
        }
    }

    @Override // android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("has_sound", this.mWantsSound);
        bundle.putBoolean("is_toast", this.mWantsToast);
        bundle.putBoolean("is_feed", this.mWantsFeed);
        if (this.mCustomSoundResource != 0) {
            bundle.putInt("sound_resource_id", this.mCustomSoundResource);
        }
        long j = this.mRequestId;
        if (j != 0) {
            bundle.putLong("request_id", j);
        }
        if (!TextUtils.isEmpty(this.mAppNameOverride)) {
            bundle.putString("custom_app_attribution_name", this.mAppNameOverride);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            bundle.putString("sound_loop", notificationsSoundLoop.name());
        }
        Bitmap bitmap = this.mMediaAttachment;
        if (bitmap != null) {
            bundle.putParcelable("media_attachment", bitmap);
        }
        String str = this.mMediaAttachmentUri;
        if (str != null) {
            bundle.putString("media_attachment_uri", str);
        }
        String str2 = this.mAppIconUri;
        if (str2 != null) {
            bundle.putString("app_icon_uri", str2);
        }
        int i = this.mSystemIconColorOverride;
        if (i != -1) {
            bundle.putInt("system_icon_color_override", i);
        }
        builder.getExtras().putBundle("vr_notifications.extensions", bundle);
        return builder;
    }
}
