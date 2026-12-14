package com.oculus.vrnotifications.builder;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Person;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Initializer;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.oculus.metacam.R;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AbstractVrNotifBuilder<T extends AbstractVrNotifBuilder> {
    public static final String TAG = "AbstractVrNotifBuilder";

    @Nullable
    public String mActionDisplayType;

    @Nullable
    public Bitmap mAppBitmap;

    @Nullable
    public Icon mAppIcon;

    @Nullable
    public String mAppIconUri;

    @Nullable
    public String mAppNameOverride;

    @Nullable
    public PendingIntent mBodyClickAction;
    public final Context mContext;

    @Nullable
    public NotificationsDisplayDuration mDisplayDuration;

    @Nullable
    public JSONObject mExtraData;
    public int mId;

    @Nullable
    public ClientTrackingId mInternalTrackingId;

    @Nullable
    public Bitmap mMediaAttachment;

    @Nullable
    public String mMediaAttachmentUri;
    public String mMessage;

    @Nullable
    public String mNotifCategory;
    public String mNotifTag;
    public String mNotifType;

    @Nullable
    public Uri mOculusButtonOverrideUri;
    public long mRequestId;

    @Nullable
    public Pair<String, Long> mRequestingAppInfo;

    @Nullable
    public NotificationsSoundLoop mSoundLoop;
    public int mSoundResource;
    public String mTitle;

    @Nullable
    public NotificationTrackingData mTrackingData;
    public boolean mWantsFeed;
    public boolean mWantsSound;
    public boolean mWantsToast;
    public boolean mIsFirstParty = false;
    public int mSystemIconId = -1;
    public final List<Notification.Action> mActions = new ArrayList();
    public final List<Person> mPeople = new ArrayList();
    public int mSystemIconColorOverride = -1;
    public boolean mWithClickAction = true;

    public enum ClientTrackingId {
        ABUSE_AV_CAPTURE,
        ACCESS_TOKEN_ERROR,
        MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT,
        MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP,
        MS_CAPTURE_DISABLED_DUE_TO_CASTING,
        MS_CAPTURE_RECORDING_SUCCESS,
        MS_CAST_TO_BROWSER_TIMEOUT,
        MS_CAST_NOTIF_SENT,
        MS_CASTING_CONNECT,
        MS_CASTING_STARTED,
        MS_SCREENSHOT_SUCCESS,
        MS_SCREENSHOT_ERROR,
        MS_VIDEO_RECORDING_START,
        MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC,
        MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC,
        MS_PHOTO_CAPTURE_DISABLED_FOR_APP,
        MS_PHOTO_CAPTURE_DISABLED,
        MS_STREAMING_ERROR,
        MS_STREAMING_UNSUPPORTED_APP,
        MS_RECORDING_UNSUPPORTED_APP,
        MS_NOW_STREAMING,
        PARTIES_CHAT_STARTED,
        PARTIES_SWITCH_TO_PARTY_CHAT,
        PARTIES_SWITCH_TO_APP_CHAT,
        PARTIES_SWITCH_TO_MUTE,
        PARTIES_RESUME_CHAT,
        PARTIES_SUSPEND_CHAT,
        PARTIES_VOIP_CONNECTED,
        PARTIES_MIC_SWITCHER_ON,
        PARTIES_MIC_MUTED,
        PARTIES_APP_CHAT_ON,
        PARTIES_SYSTEM_MIC_MUTED,
        PARTIES_PARTY_CHAT_ON,
        PARTIES_APP_SWITCH_REMINDER,
        PARTIES_MEMBER_JOIN_OR_LEAVE,
        PARTIES_VOIP_CONNECTION_ERROR,
        PARTIES_PAUSE_VOIP,
        PARTIES_VOIP_RECONNECT_SUCCESS,
        PARTIES_REESTABLISH_VOIP,
        VR_MESSENGER_REAUTH_REMOVAL,
        PARTIES_YOU_ARE_LEADER,
        PARTIES_LEADER_CHANGED,
        PARTIES_INVITE_SENT,
        MESSENGER_UPDATE_UNREAD_THREADS_COUNT,
        OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE,
        OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT,
        OCULUS_SHARING_EDUCATION,
        OCULUS_SHARING_UPSELL,
        VR_GROUPS_ADDED_TO_GROUP,
        VR_GROUPS_REMOVED_FROM_GROUP
    }

    public static class NotificationTrackingData {
        public long mFbid;

        @Nullable
        public String mNdid;

        @Nullable
        public String mUuid;

        public abstract long getFbid();

        @Nullable
        public abstract String getNdid();

        @Nullable
        public abstract String getUuid();
    }

    public abstract T getThis();

    public void onShown(Notification notification) {
    }

    public abstract void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer);

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }

    @Nullable
    public PendingIntent buildDestinationIntent(Context context, int i, NotificationsProperties notificationsProperties) {
        Intent intent = new Intent("com.oculus.horizon.AUI_NOTIFICATION_CTA");
        intent.setPackage("com.oculus.horizon");
        intent.putExtra("notification_properties", notificationsProperties);
        intent.putExtra("oculus_notification_type", notificationsProperties.mType);
        String str = notificationsProperties.mCustomDataString;
        if (!TextUtils.isEmpty(str)) {
            intent.putExtra("extra_custom_data", str);
        }
        SecurePendingIntent.Builder builder = new SecurePendingIntent.Builder();
        builder.mComponentName = intent.getComponent();
        builder.mAction = intent.getAction();
        builder.mData = intent.getData();
        builder.mType = intent.getType();
        builder.mSourceBounds = intent.getSourceBounds();
        builder.mSelector = intent.getSelector();
        if (SecurePendingIntent.isOnOrAboveApi16()) {
            builder.mClipData = intent.getClipData();
        }
        Set<String> categories = intent.getCategories();
        if (categories != null) {
            builder.mCategories.addAll(categories);
        }
        builder.mFlags = intent.getFlags();
        if (intent.getExtras() != null) {
            if (0 != 0) {
                intent.setExtrasClassLoader(null);
            }
            Bundle extras = intent.getExtras();
            Bundle bundle = builder.mExtras;
            if (bundle == null) {
                bundle = new Bundle();
                builder.mExtras = bundle;
            }
            if (0 != 0) {
                bundle.setClassLoader(null);
            }
            builder.mExtras.putAll(extras);
        }
        builder.mComponentName = new ComponentName("com.oculus.horizon", "com.oculus.headlesshorizon.notifications.receivers.AUINotificationReceiver");
        return PendingIntent.getBroadcast(context, i, builder.createIntent(context), SecurePendingIntent.Builder.enforceImmutable(builder, 134217728));
    }

    @TargetApi(26)
    public void ensureChannel(NotificationManager notificationManager) {
        NotificationChannel notificationChannel = new NotificationChannel("vr_notifications_default", "vr_notifications_default", 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
    }

    public T isFirstParty(ClientTrackingId clientTrackingId) {
        this.mIsFirstParty = true;
        this.mInternalTrackingId = clientTrackingId;
        return this;
    }

    public T ofNotifType(String str) {
        this.mNotifType = str;
        return this;
    }

    @TargetApi(26)
    public final void show() {
        toBuilder(new Consumer<Notification.Builder>() { // from class: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.1
            @Override // java.util.function.Consumer
            public /* bridge */ /* synthetic */ void accept(Notification.Builder builder) {
                Notification.Builder builder2 = builder;
                AbstractVrNotifBuilder abstractVrNotifBuilder = AbstractVrNotifBuilder.this;
                NotificationManager notificationManager = (NotificationManager) abstractVrNotifBuilder.mContext.getSystemService("notification");
                if (notificationManager == null) {
                    Log.e(AbstractVrNotifBuilder.TAG, "Notification manager is could not be returned, can not toast!");
                    return;
                }
                Notification build = builder2.build();
                abstractVrNotifBuilder.ensureChannel(notificationManager);
                int i = abstractVrNotifBuilder.mId;
                if (i == 0) {
                    i = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
                }
                notificationManager.notify(abstractVrNotifBuilder.mNotifTag, i, build);
                abstractVrNotifBuilder.onShown(build);
            }
        });
    }

    @TargetApi(29)
    public final void toBuilder(Consumer<Notification.Builder> consumer) {
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender();
        Context context = this.mContext;
        Notification.Builder builder = new Notification.Builder(context, "vr_notifications_default");
        if (!TextUtils.isEmpty(this.mTitle)) {
            builder.setContentTitle(this.mTitle);
            builder.setTicker(this.mTitle);
        }
        if (!TextUtils.isEmpty(this.mMessage)) {
            builder.setStyle(new Notification.BigTextStyle().bigText(this.mMessage));
            builder.setContentText(this.mMessage);
        }
        if (this.mWantsToast) {
            oculusRemoteNotificationExtender.mWantsToast = true;
            builder.setPriority(1);
        }
        if (this.mWantsFeed) {
            oculusRemoteNotificationExtender.mWantsFeed = true;
            builder.getExtras().putBoolean("vrshell_aui_persist", true);
        } else {
            oculusRemoteNotificationExtender.mWantsFeed = false;
            builder.getExtras().putBoolean("vrshell_aui_persist", false);
        }
        if (this.mWantsSound) {
            oculusRemoteNotificationExtender.mWantsSound = true;
        } else {
            oculusRemoteNotificationExtender.mWantsSound = false;
            builder.getExtras().putBoolean("prevent_sound", true);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            oculusRemoteNotificationExtender.mSoundLoop = notificationsSoundLoop;
            builder.getExtras().putString("sound_loop", notificationsSoundLoop.name());
        }
        int i = this.mSoundResource;
        if (i != 0) {
            oculusRemoteNotificationExtender.mCustomSoundResource = i;
            builder.getExtras().putInt("custom_sound_resource_id", i);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null && jSONObject.length() > 0) {
            oculusRemoteNotificationExtender.mExtraData = jSONObject;
            builder.getExtras().putString("oculus_notification_custom_data", jSONObject.toString());
        }
        if (!TextUtils.isEmpty(this.mNotifType)) {
            oculusRemoteNotificationExtender.mNotificationType = this.mNotifType;
            builder.getExtras().putString("oculus_notification_type", this.mNotifType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            oculusRemoteNotificationExtender.mNotifCategory = this.mNotifCategory;
            builder.getExtras().putString("oculus_notification_category", this.mNotifCategory);
        }
        long j = this.mRequestId;
        if (j != 0) {
            oculusRemoteNotificationExtender.mRequestId = j;
        }
        Uri uri = this.mOculusButtonOverrideUri;
        if ((uri == null || Uri.EMPTY.equals(uri)) ? false : true) {
            oculusRemoteNotificationExtender.mOculusButtonOverride = uri;
            builder.getExtras().putString("oculus_button_override_uri", uri.toString());
        }
        Pair<String, Long> pair = this.mRequestingAppInfo;
        if (pair != null) {
            oculusRemoteNotificationExtender.mRequestingApp = new Pair<>((String) pair.first, (Long) pair.second);
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            oculusRemoteNotificationExtender.mDisplayDuration = notificationsDisplayDuration;
            builder.getExtras().putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        if (this.mIsFirstParty && this.mInternalTrackingId != null) {
            builder.getExtras().putBoolean("first_party_app", this.mIsFirstParty);
            builder.getExtras().putString("first_party_tracking_id", this.mInternalTrackingId.name());
        }
        int i2 = this.mSystemIconId;
        if (i2 != -1) {
            builder.setSmallIcon(i2);
        } else {
            builder.setSmallIcon(R.drawable.oc_icon_notifications_filled_24);
        }
        Bitmap bitmap = this.mAppBitmap;
        if (bitmap != null) {
            builder.setLargeIcon(bitmap);
        }
        Icon icon = this.mAppIcon;
        if (icon != null) {
            builder.setLargeIcon(icon);
        }
        if (0 != 0) {
            throw new NullPointerException("getFbid");
        }
        if (0 != 0) {
            throw new NullPointerException("getNdid");
        }
        String str = this.mAppNameOverride;
        if (!TextUtils.isEmpty(str)) {
            oculusRemoteNotificationExtender.mAppNameOverride = str;
            builder.getExtras().putString("custom_app_attribution_name", str);
        }
        PendingIntent pendingIntent = this.mBodyClickAction;
        if (pendingIntent != null) {
            builder.setContentIntent(pendingIntent);
        }
        String str2 = this.mActionDisplayType;
        if (!TextUtils.isEmpty(str2)) {
            oculusRemoteNotificationExtender.mActionDisplayType = str2;
            builder.getExtras().putString("oculus_notification_action_display_type", str2);
        }
        Iterator<Notification.Action> it = this.mActions.iterator();
        while (it.hasNext()) {
            builder.addAction(it.next());
        }
        Iterator<Person> it2 = this.mPeople.iterator();
        while (it2.hasNext()) {
            builder.addPerson(it2.next());
        }
        Bitmap bitmap2 = this.mMediaAttachment;
        if (bitmap2 != null) {
            oculusRemoteNotificationExtender.mMediaAttachment = bitmap2;
        }
        String str3 = this.mMediaAttachmentUri;
        if (str3 != null) {
            oculusRemoteNotificationExtender.mMediaAttachmentUri = str3;
        }
        String str4 = this.mAppIconUri;
        if (str4 != null) {
            oculusRemoteNotificationExtender.mAppIconUri = str4;
        }
        oculusRemoteNotificationExtender.mSystemIconColorOverride = this.mSystemIconColorOverride;
        builder.extend(oculusRemoteNotificationExtender);
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        if (notificationManager == null) {
            Log.e(TAG, "Notification manager is could not be returned, can not toast!");
        } else {
            ensureChannel(notificationManager);
            toBuilderImpl(builder, consumer);
        }
    }

    @TargetApi(29)
    public T withAction(Notification.Action action) {
        this.mActions.add(action);
        return this;
    }

    public T withAppIcon(Icon icon) {
        this.mAppIcon = icon;
        return this;
    }

    @Initializer
    public T withId(int i) {
        this.mId = i;
        return this;
    }

    @Initializer
    public T withMessage(String str) {
        this.mMessage = str;
        return this;
    }

    public T withSound() {
        this.mWantsSound = true;
        return this;
    }

    @Initializer
    public T withTag(String str) {
        this.mNotifTag = str;
        return this;
    }

    @Initializer
    public T withTitle(String str) {
        this.mTitle = str;
        return this;
    }

    public T withToast() {
        this.mWantsToast = true;
        return this;
    }
}
