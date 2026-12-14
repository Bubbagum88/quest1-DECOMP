package com.oculus.vrnotifications.extender;

import X.AnonymousClass000;
import X.C0H2;
import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;

/* loaded from: classes.dex */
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

    public VRNotificationExtender withFeedItem() {
        this.mWantsFeed = true;
        return this;
    }

    public VRNotificationExtender withNoFeedItem() {
        this.mWantsFeed = false;
        return this;
    }

    public VRNotificationExtender withNoToast() {
        this.mWantsToast = false;
        return this;
    }

    public VRNotificationExtender withSound() {
        this.mWantsSound = true;
        return this;
    }

    public VRNotificationExtender withToast() {
        this.mWantsToast = true;
        return this;
    }

    public VRNotificationExtender withoutSound() {
        this.mWantsSound = false;
        return this;
    }

    public static Bundle getVrExtras(Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null || bundle.isEmpty()) {
            return null;
        }
        return bundle.getBundle(EXTRA_VR_BUNDLE_EXTENSION);
    }

    @Override // android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        Bundle bundle = new Bundle();
        bundle.putBoolean(EXTRA_SOUND_REQUEST_KEY, this.mWantsSound);
        bundle.putBoolean(EXTRA_TOAST_REQUEST_KEY, this.mWantsToast);
        bundle.putBoolean(EXTRA_FEED_REQUEST_KEY, this.mWantsFeed);
        if (AnonymousClass000.A1P(this.mCustomSoundResource)) {
            bundle.putInt(EXTRA_SOUND_RESOURCE_KEY, this.mCustomSoundResource);
        }
        long j = this.mRequestId;
        if (j != 0) {
            bundle.putLong(EXTRA_REQUEST_ID_KEY, j);
        }
        if (!TextUtils.isEmpty(this.mAppNameOverride)) {
            bundle.putString(EXTRA_APP_NAME_OVERRIDE, this.mAppNameOverride);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            bundle.putString("sound_loop", notificationsSoundLoop.name());
        }
        Bitmap bitmap = this.mMediaAttachment;
        if (bitmap != null) {
            bundle.putParcelable(EXTRA_MEDIA_ATTACHMENT_KEY, bitmap);
        }
        String str = this.mMediaAttachmentUri;
        if (str != null) {
            bundle.putString("media_attachment_uri", str);
        }
        String str2 = this.mAppIconUri;
        if (str2 != null) {
            bundle.putString(EXTRA_APP_ICON_URI_KEY, str2);
        }
        int i = this.mSystemIconColorOverride;
        if (i != -1) {
            bundle.putInt(EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY, i);
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundle);
        return builder;
    }

    public String getAppIconUri() {
        return this.mAppIconUri;
    }

    public String getAppNameOverride() {
        return this.mAppNameOverride;
    }

    public int getCustomSoundResource() {
        return this.mCustomSoundResource;
    }

    public Bitmap getMediaAttachment() {
        return this.mMediaAttachment;
    }

    public String getMediaAttachmentUri() {
        return this.mMediaAttachmentUri;
    }

    public long getRequestId() {
        return this.mRequestId;
    }

    public NotificationsSoundLoop getSoundLoop() {
        return this.mSoundLoop;
    }

    public int getSystemIconColorOverride() {
        return this.mSystemIconColorOverride;
    }

    public boolean hasCustomSoundResource() {
        return AnonymousClass000.A1P(this.mCustomSoundResource);
    }

    public boolean requestedFeed() {
        return this.mWantsFeed;
    }

    public boolean requestedSound() {
        return this.mWantsSound;
    }

    public boolean requestedToast() {
        return this.mWantsToast;
    }

    public boolean wantsSound() {
        return this.mWantsSound;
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

    private void init(Notification notification) {
        Bundle vrExtras = getVrExtras(notification);
        if (vrExtras != null) {
            this.mWantsSound = vrExtras.getBoolean(EXTRA_SOUND_REQUEST_KEY);
            this.mWantsToast = vrExtras.getBoolean(EXTRA_TOAST_REQUEST_KEY);
            this.mWantsFeed = vrExtras.getBoolean(EXTRA_FEED_REQUEST_KEY);
            this.mAppNameOverride = vrExtras.getString(EXTRA_APP_NAME_OVERRIDE);
            this.mMediaAttachment = (Bitmap) vrExtras.getParcelable(EXTRA_MEDIA_ATTACHMENT_KEY);
            this.mMediaAttachmentUri = vrExtras.getString("media_attachment_uri");
            this.mAppIconUri = vrExtras.getString(EXTRA_APP_ICON_URI_KEY);
            this.mSystemIconColorOverride = vrExtras.getInt(EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY, -1);
            String string = vrExtras.getString("sound_loop");
            if (string != null) {
                try {
                    this.mSoundLoop = NotificationsSoundLoop.valueOf(string);
                } catch (IllegalArgumentException e) {
                    C0H2.A03(TAG, "Unable to cast passed sound loop into NotificationsSoundLoop enum", e);
                }
            }
            int i = vrExtras.getInt(EXTRA_SOUND_RESOURCE_KEY);
            if (i != 0) {
                this.mCustomSoundResource = i;
            }
            long j = vrExtras.getLong(EXTRA_REQUEST_ID_KEY);
            if (j != 0) {
                this.mRequestId = j;
            }
        }
    }

    public VRNotificationExtender forRequestId(long j) {
        this.mRequestId = j;
        return this;
    }

    public VRNotificationExtender withAppIconUri(String str) {
        this.mAppIconUri = str;
        return this;
    }

    public VRNotificationExtender withAppNameOverride(String str) {
        this.mAppNameOverride = str;
        return this;
    }

    public VRNotificationExtender withCustomSoundResource(int i) {
        this.mCustomSoundResource = i;
        return this;
    }

    public VRNotificationExtender withMediaAttachment(Bitmap bitmap) {
        this.mMediaAttachment = bitmap;
        return this;
    }

    public VRNotificationExtender withMediaAttachmentUri(String str) {
        this.mMediaAttachmentUri = str;
        return this;
    }

    public VRNotificationExtender withSoundLoop(NotificationsSoundLoop notificationsSoundLoop) {
        this.mSoundLoop = notificationsSoundLoop;
        return this;
    }

    public VRNotificationExtender withSystemIconColorOverride(int i) {
        this.mSystemIconColorOverride = i;
        return this;
    }

    public VRNotificationExtender(Notification notification) {
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
        init(notification);
    }

    public VRNotificationExtender() {
        this.mWantsSound = false;
        this.mWantsToast = false;
        this.mWantsFeed = false;
        this.mSystemIconColorOverride = -1;
    }
}
