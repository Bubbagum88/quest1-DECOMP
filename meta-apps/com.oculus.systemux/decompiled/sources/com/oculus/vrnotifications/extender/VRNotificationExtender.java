package com.oculus.vrnotifications.extender;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;

/* loaded from: classes.dex */
public class VRNotificationExtender implements Notification.Extender {
    private static final String EXTRA_APP_ICON_URI_KEY = "app_icon_uri";
    public static final String EXTRA_APP_NAME_OVERRIDE = "custom_app_attribution_name";
    private static final String EXTRA_FEED_REQUEST_KEY = "is_feed";
    private static final String EXTRA_MEDIA_ATTACHMENT_KEY = "media_attachment";
    private static final String EXTRA_MEDIA_ATTACHMENT_URI_KEY = "media_attachment_uri";
    private static final String EXTRA_REQUEST_ID_KEY = "request_id";
    private static final String EXTRA_SOUND_LOOP_KEY = "sound_loop";
    private static final String EXTRA_SOUND_REQUEST_KEY = "has_sound";
    private static final String EXTRA_SOUND_RESOURCE_KEY = "sound_resource_id";
    private static final String EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY = "system_icon_color_override";
    private static final String EXTRA_TOAST_REQUEST_KEY = "is_toast";
    public static final String EXTRA_VR_BUNDLE_EXTENSION = "vr_notifications.extensions";
    private static final String TAG = "VRNotificationExtender";

    @Nullable
    private String mAppIconUri;

    @Nullable
    private String mAppNameOverride;
    private int mCustomSoundResource;

    @Nullable
    private Bitmap mMediaAttachment;

    @Nullable
    private String mMediaAttachmentUri;
    private long mRequestId;

    @Nullable
    private NotificationsSoundLoop mSoundLoop;
    private int mSystemIconColorOverride;
    private boolean mWantsFeed;
    private boolean mWantsSound;
    private boolean mWantsToast;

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

    @Nullable
    public static Bundle getVrExtras(Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null || bundle.isEmpty()) {
            return null;
        }
        return bundle.getBundle(EXTRA_VR_BUNDLE_EXTENSION);
    }

    private void init(Notification notification) {
        Bundle vrExtras = getVrExtras(notification);
        if (vrExtras != null) {
            this.mWantsSound = vrExtras.getBoolean(EXTRA_SOUND_REQUEST_KEY);
            this.mWantsToast = vrExtras.getBoolean(EXTRA_TOAST_REQUEST_KEY);
            this.mWantsFeed = vrExtras.getBoolean(EXTRA_FEED_REQUEST_KEY);
            this.mAppNameOverride = vrExtras.getString("custom_app_attribution_name");
            this.mMediaAttachment = (Bitmap) vrExtras.getParcelable(EXTRA_MEDIA_ATTACHMENT_KEY);
            this.mMediaAttachmentUri = vrExtras.getString("media_attachment_uri");
            this.mAppIconUri = vrExtras.getString(EXTRA_APP_ICON_URI_KEY);
            this.mSystemIconColorOverride = vrExtras.getInt(EXTRA_SYSTEM_ICON_COLOR_OVERRIDE_KEY, -1);
            String string = vrExtras.getString("sound_loop");
            if (string != null) {
                try {
                    this.mSoundLoop = NotificationsSoundLoop.valueOf(string);
                } catch (IllegalArgumentException e) {
                    BLog.e(TAG, "Unable to cast passed sound loop into NotificationsSoundLoop enum", e);
                }
            }
            int i = vrExtras.getInt(EXTRA_SOUND_RESOURCE_KEY);
            if (i != 0) {
                this.mCustomSoundResource = i;
            }
            long j = vrExtras.getLong("request_id");
            if (j != 0) {
                this.mRequestId = j;
            }
        }
    }

    public VRNotificationExtender withoutSound() {
        this.mWantsSound = false;
        return this;
    }

    public VRNotificationExtender withSound() {
        this.mWantsSound = true;
        return this;
    }

    public VRNotificationExtender withSoundLoop(NotificationsSoundLoop notificationsSoundLoop) {
        this.mSoundLoop = notificationsSoundLoop;
        return this;
    }

    public VRNotificationExtender withCustomSoundResource(int i) {
        this.mCustomSoundResource = i;
        return this;
    }

    public VRNotificationExtender withToast() {
        this.mWantsToast = true;
        return this;
    }

    public VRNotificationExtender withNoToast() {
        this.mWantsToast = false;
        return this;
    }

    public VRNotificationExtender withFeedItem() {
        this.mWantsFeed = true;
        return this;
    }

    public VRNotificationExtender withNoFeedItem() {
        this.mWantsFeed = false;
        return this;
    }

    public VRNotificationExtender withAppNameOverride(String str) {
        this.mAppNameOverride = str;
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

    public VRNotificationExtender withAppIconUri(String str) {
        this.mAppIconUri = str;
        return this;
    }

    public VRNotificationExtender withSystemIconColorOverride(int i) {
        this.mSystemIconColorOverride = i;
        return this;
    }

    public VRNotificationExtender forRequestId(long j) {
        this.mRequestId = j;
        return this;
    }

    public boolean requestedSound() {
        return this.mWantsSound;
    }

    public boolean requestedToast() {
        return this.mWantsToast;
    }

    public boolean requestedFeed() {
        return this.mWantsFeed;
    }

    public boolean wantsSound() {
        return this.mWantsSound;
    }

    public boolean hasCustomSoundResource() {
        return this.mCustomSoundResource != 0;
    }

    public int getCustomSoundResource() {
        return this.mCustomSoundResource;
    }

    public long getRequestId() {
        return this.mRequestId;
    }

    @Nullable
    public String getAppNameOverride() {
        return this.mAppNameOverride;
    }

    @Nullable
    public NotificationsSoundLoop getSoundLoop() {
        return this.mSoundLoop;
    }

    @Nullable
    public Bitmap getMediaAttachment() {
        return this.mMediaAttachment;
    }

    @Nullable
    public String getMediaAttachmentUri() {
        return this.mMediaAttachmentUri;
    }

    @Nullable
    public String getAppIconUri() {
        return this.mAppIconUri;
    }

    public int getSystemIconColorOverride() {
        return this.mSystemIconColorOverride;
    }

    @Override // android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        Bundle bundle = new Bundle();
        bundle.putBoolean(EXTRA_SOUND_REQUEST_KEY, this.mWantsSound);
        bundle.putBoolean(EXTRA_TOAST_REQUEST_KEY, this.mWantsToast);
        bundle.putBoolean(EXTRA_FEED_REQUEST_KEY, this.mWantsFeed);
        if (hasCustomSoundResource()) {
            bundle.putInt(EXTRA_SOUND_RESOURCE_KEY, this.mCustomSoundResource);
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
}
