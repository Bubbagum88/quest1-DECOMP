package com.oculus.vrnotifications.extender;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;

/* loaded from: classes.dex */
public class VRNotificationExtender implements Notification.Extender {
    public static final String TAG = "VRNotificationExtender";

    @Nullable
    public String mAppIconUri;

    @Nullable
    public String mAppNameOverride;
    public int mCustomSoundResource;

    @Nullable
    public Bitmap mMediaAttachment;

    @Nullable
    public String mMediaAttachmentUri;
    public long mRequestId;

    @Nullable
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
        Bundle bundle;
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
        Bundle bundle2 = notification.extras;
        if (bundle2 != null && !bundle2.isEmpty()) {
            bundle = bundle2.getBundle("vr_notifications.extensions");
        } else {
            bundle = null;
        }
        if (bundle != null) {
            this.mWantsSound = bundle.getBoolean("has_sound");
            this.mWantsToast = bundle.getBoolean("is_toast");
            this.mWantsFeed = bundle.getBoolean("is_feed");
            this.mAppNameOverride = bundle.getString("custom_app_attribution_name");
            this.mMediaAttachment = (Bitmap) bundle.getParcelable("media_attachment");
            this.mMediaAttachmentUri = bundle.getString("media_attachment_uri");
            this.mAppIconUri = bundle.getString("app_icon_uri");
            this.mSystemIconColorOverride = bundle.getInt("system_icon_color_override", -1);
            String string = bundle.getString("sound_loop");
            if (string != null) {
                try {
                    this.mSoundLoop = NotificationsSoundLoop.valueOf(string);
                } catch (IllegalArgumentException e) {
                    BLog.e(TAG, "Unable to cast passed sound loop into NotificationsSoundLoop enum", e);
                }
            }
            int i = bundle.getInt("sound_resource_id");
            if (i != 0) {
                this.mCustomSoundResource = i;
            }
            long j = bundle.getLong(TraceFieldType.RequestID);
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
        int i = this.mCustomSoundResource;
        if (i != 0) {
            bundle.putInt("sound_resource_id", i);
        }
        long j = this.mRequestId;
        if (j != 0) {
            bundle.putLong(TraceFieldType.RequestID, j);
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
        int i2 = this.mSystemIconColorOverride;
        if (i2 != -1) {
            bundle.putInt("system_icon_color_override", i2);
        }
        builder.getExtras().putBundle("vr_notifications.extensions", bundle);
        return builder;
    }
}
