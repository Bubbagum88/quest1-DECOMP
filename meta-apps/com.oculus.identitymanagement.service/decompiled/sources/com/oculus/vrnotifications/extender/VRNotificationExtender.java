package com.oculus.vrnotifications.extender;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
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
    public boolean mWantsSound = false;
    public boolean mWantsToast = false;
    public boolean mWantsFeed = false;
    public int mSystemIconColorOverride = -1;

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
