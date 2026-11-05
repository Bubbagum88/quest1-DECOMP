package com.oculus.vrnotifications.extender;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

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
    public int mSystemIconColorOverride;
    public boolean mWantsFeed;
    public boolean mWantsSound;
    public boolean mWantsToast;

    public VRNotificationExtender(Notification notification) {
        Bundle bundle;
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
        Bundle bundle2 = notification.extras;
        if (bundle2 == null || bundle2.isEmpty() || (bundle = bundle2.getBundle(EXTRA_VR_BUNDLE_EXTENSION)) == null) {
            return;
        }
        this.mWantsSound = bundle.getBoolean(EXTRA_SOUND_REQUEST_KEY);
        this.mWantsToast = bundle.getBoolean(EXTRA_TOAST_REQUEST_KEY);
        this.mWantsFeed = bundle.getBoolean(EXTRA_FEED_REQUEST_KEY);
        this.mAppNameOverride = bundle.getString(EXTRA_APP_NAME_OVERRIDE);
        this.mMediaAttachment = (Bitmap) bundle.getParcelable(EXTRA_MEDIA_ATTACHMENT_KEY);
        this.mMediaAttachmentUri = bundle.getString("media_attachment_uri");
        this.mAppIconUri = bundle.getString(EXTRA_APP_ICON_URI_KEY);
        this.mSystemIconColorOverride = bundle.getInt(EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY, -1);
        String string = bundle.getString("sound_loop");
        if (string != null) {
            try {
                this.mSoundLoop = NotificationsSoundLoop.valueOf(string);
            } catch (IllegalArgumentException e) {
                C0Qr.A0H(TAG, "Unable to cast passed sound loop into NotificationsSoundLoop enum", e);
            }
        }
        int i = bundle.getInt(EXTRA_SOUND_RESOURCE_KEY);
        if (i != 0) {
            this.mCustomSoundResource = i;
        }
        long j = bundle.getLong("request_id");
        if (j != 0) {
            this.mRequestId = j;
        }
    }

    @Override // android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putBoolean(EXTRA_SOUND_REQUEST_KEY, this.mWantsSound);
        bundleA06.putBoolean(EXTRA_TOAST_REQUEST_KEY, this.mWantsToast);
        bundleA06.putBoolean(EXTRA_FEED_REQUEST_KEY, this.mWantsFeed);
        int i = this.mCustomSoundResource;
        if (i != 0) {
            bundleA06.putInt(EXTRA_SOUND_RESOURCE_KEY, i);
        }
        long j = this.mRequestId;
        if (j != 0) {
            bundleA06.putLong("request_id", j);
        }
        if (!TextUtils.isEmpty(this.mAppNameOverride)) {
            bundleA06.putString(EXTRA_APP_NAME_OVERRIDE, this.mAppNameOverride);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            bundleA06.putString("sound_loop", notificationsSoundLoop.name());
        }
        Bitmap bitmap = this.mMediaAttachment;
        if (bitmap != null) {
            bundleA06.putParcelable(EXTRA_MEDIA_ATTACHMENT_KEY, bitmap);
        }
        String str = this.mMediaAttachmentUri;
        if (str != null) {
            bundleA06.putString("media_attachment_uri", str);
        }
        String str2 = this.mAppIconUri;
        if (str2 != null) {
            bundleA06.putString(EXTRA_APP_ICON_URI_KEY, str2);
        }
        int i2 = this.mSystemIconColorOverride;
        if (i2 != -1) {
            bundleA06.putInt(EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY, i2);
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundleA06);
        return builder;
    }

    public VRNotificationExtender() {
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
    }
}
