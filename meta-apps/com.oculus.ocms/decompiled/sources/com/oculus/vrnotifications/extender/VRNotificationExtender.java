package com.oculus.vrnotifications.extender;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class VRNotificationExtender implements Notification.Extender {
    public static final String EXTRA_APP_ICON_URI_KEY = "app_icon_uri";
    public static final String EXTRA_APP_NAME_OVERRIDE = "custom_app_attribution_name";
    public static final String EXTRA_FEED_REQUEST_KEY = "is_feed";
    public static final String EXTRA_MEDIA_ATTACHMENT_KEY = "media_attachment";
    public static final String EXTRA_MEDIA_ATTACHMENT_URI_KEY = "media_attachment_uri";
    public static final String EXTRA_REQUEST_ID_KEY = "request_id";
    public static final String EXTRA_SOUND_LOOP_KEY = "sound_loop";
    public static final String EXTRA_SOUND_REQUEST_KEY = "has_sound";
    public static final String EXTRA_SOUND_RESOURCE_KEY = "sound_resource_id";
    public static final String EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY = "system_icon_color_override";
    public static final String EXTRA_TOAST_REQUEST_KEY = "is_toast";
    public static final String EXTRA_VR_BUNDLE_EXTENSION = "vr_notifications.extensions";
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
    public boolean mWantsSound = false;
    public boolean mWantsToast = false;
    public boolean mWantsFeed = false;
    public int mSystemIconColorOverride = -1;

    @Override // android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putBoolean(EXTRA_SOUND_REQUEST_KEY, this.mWantsSound);
        bundleA05.putBoolean(EXTRA_TOAST_REQUEST_KEY, this.mWantsToast);
        bundleA05.putBoolean(EXTRA_FEED_REQUEST_KEY, this.mWantsFeed);
        int i = this.mCustomSoundResource;
        if (i != 0) {
            bundleA05.putInt(EXTRA_SOUND_RESOURCE_KEY, i);
        }
        long j = this.mRequestId;
        if (j != 0) {
            bundleA05.putLong(EXTRA_REQUEST_ID_KEY, j);
        }
        if (!TextUtils.isEmpty(this.mAppNameOverride)) {
            bundleA05.putString(EXTRA_APP_NAME_OVERRIDE, this.mAppNameOverride);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            bundleA05.putString("sound_loop", notificationsSoundLoop.name());
        }
        Bitmap bitmap = this.mMediaAttachment;
        if (bitmap != null) {
            bundleA05.putParcelable(EXTRA_MEDIA_ATTACHMENT_KEY, bitmap);
        }
        String str = this.mMediaAttachmentUri;
        if (str != null) {
            bundleA05.putString("media_attachment_uri", str);
        }
        String str2 = this.mAppIconUri;
        if (str2 != null) {
            bundleA05.putString(EXTRA_APP_ICON_URI_KEY, str2);
        }
        int i2 = this.mSystemIconColorOverride;
        if (i2 != -1) {
            bundleA05.putInt(EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY, i2);
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundleA05);
        return builder;
    }
}
