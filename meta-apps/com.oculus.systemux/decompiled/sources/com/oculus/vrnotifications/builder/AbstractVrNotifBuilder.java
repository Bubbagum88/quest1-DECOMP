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
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.ColorInt;
import com.facebook.infer.annotation.Initializer;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionHandler;
import com.oculus.vrnotifications.actions.NotificationDeeplinkAction;
import com.oculus.vrnotifications.actions.NotificationDestinationAction;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotifications.actions.NotificationRawAction;
import com.oculus.vrnotifications.actions.R;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.properties.NotificationDeeplinkLauncher;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AbstractVrNotifBuilder<T extends AbstractVrNotifBuilder> {
    public static final String AUI_NOTIFICATION_CTA = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    private static final String CHANNEL = "vr_notifications_default";
    public static final String EXTRA_CLIENT_ONLY_KEY = "first_party_app";
    public static final String EXTRA_CLIENT_TRACKING_ID = "first_party_tracking_id";
    public static final String EXTRA_CUSTOM_SOUND_RESOURCE_ID = "custom_sound_resource_id";
    private static final String EXTRA_DISPLAY_DURATION_KEY = "aui_notif_duration";
    public static final String EXTRA_NOTIFICATION_CATEGORY = "oculus_notification_category";
    public static final String EXTRA_NOTIFICATION_CUSTOM_DATA = "oculus_notification_custom_data";
    public static final String EXTRA_NOTIFICATION_FBID = "oculus_notification_fbid";
    public static final String EXTRA_NOTIFICATION_NDID = "oculus_notification_ndid";
    public static final String EXTRA_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String EXTRA_OCULUS_BUTTON_OVERRIDE_URI = "oculus_button_override_uri";
    public static final String EXTRA_PREVENT_SOUND = "prevent_sound";
    public static final String EXTRA_SOUND_LOOP_KEY = "sound_loop";
    public static final String EXTRA_VRSHELL_AUI_PERSIST = "vrshell_aui_persist";
    private static final String TAG = "AbstractVrNotifBuilder";

    @Nullable
    protected String mActionDisplayType;

    @Nullable
    protected Bitmap mAppBitmap;

    @Nullable
    protected Icon mAppIcon;

    @Nullable
    protected String mAppIconUri;

    @Nullable
    protected String mAppNameOverride;

    @Nullable
    protected PendingIntent mBodyClickAction;
    protected final Context mContext;

    @Nullable
    protected NotificationsDisplayDuration mDisplayDuration;

    @Nullable
    protected JSONObject mExtraData;
    protected int mId;

    @Nullable
    protected ClientTrackingId mInternalTrackingId;

    @Nullable
    protected Bitmap mMediaAttachment;

    @Nullable
    protected String mMediaAttachmentUri;
    protected String mMessage;

    @Nullable
    protected String mNotifCategory;
    protected String mNotifTag;
    protected String mNotifType;

    @Nullable
    protected Uri mOculusButtonOverrideUri;
    protected long mRequestId;

    @Nullable
    protected Pair<String, Long> mRequestingAppInfo;

    @Nullable
    protected NotificationsSoundLoop mSoundLoop;
    protected int mSoundResource;
    protected String mTitle;

    @Nullable
    protected NotificationTrackingData mTrackingData;
    protected boolean mWantsFeed;
    protected boolean mWantsSound;
    protected boolean mWantsToast;
    protected boolean mIsFirstParty = false;
    protected int mSystemIconId = -1;
    protected final List<Notification.Action> mActions = new ArrayList();
    protected final List<Person> mPeople = new ArrayList();
    protected int mSystemIconColorOverride = -1;
    protected boolean mWithClickAction = true;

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

    protected abstract T getThis();

    protected boolean hasValue(int i) {
        return i != 0;
    }

    protected boolean hasValue(long j) {
        return j != 0;
    }

    protected void onShown(Notification notification) {
    }

    protected abstract void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer);

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }

    @Initializer
    public T withId(int i) {
        this.mId = i;
        return (T) getThis();
    }

    @Initializer
    public T withTag(String str) {
        this.mNotifTag = str;
        return (T) getThis();
    }

    public T withRequestId(long j) {
        this.mRequestId = j;
        return (T) getThis();
    }

    public T ofNotifType(String str) {
        this.mNotifType = str;
        return (T) getThis();
    }

    @Initializer
    public T withRemoteTracking(NotificationTrackingData notificationTrackingData) {
        this.mTrackingData = notificationTrackingData;
        return (T) getThis();
    }

    public T onBehalfOfApp(Pair<String, Long> pair) {
        this.mRequestingAppInfo = pair;
        return (T) getThis();
    }

    @Initializer
    public T withTitle(String str) {
        this.mTitle = str;
        return (T) getThis();
    }

    @Initializer
    public T withMessage(String str) {
        this.mMessage = str;
        return (T) getThis();
    }

    public T withAppNameOverride(String str) {
        this.mAppNameOverride = str;
        return (T) getThis();
    }

    public T attachExtraData(JSONObject jSONObject) {
        this.mExtraData = jSONObject;
        return (T) getThis();
    }

    public T forCategory(String str) {
        this.mNotifCategory = str;
        return (T) getThis();
    }

    public T withActionDisplayType(String str) {
        this.mActionDisplayType = str;
        return (T) getThis();
    }

    public T withToast() {
        this.mWantsToast = true;
        return (T) getThis();
    }

    public T withNoToast() {
        this.mWantsToast = false;
        return (T) getThis();
    }

    public T withFeed() {
        this.mWantsFeed = true;
        return (T) getThis();
    }

    public T withNoFeed() {
        this.mWantsFeed = false;
        return (T) getThis();
    }

    public T withSystemIconResourceId(int i) {
        this.mSystemIconId = i;
        return (T) getThis();
    }

    public T withNoSystemIconResourceId() {
        this.mSystemIconId = -1;
        return (T) getThis();
    }

    public T withSystemIconColorOverride(@ColorInt int i) {
        this.mSystemIconColorOverride = i;
        return (T) getThis();
    }

    public T withAppIcon(Bitmap bitmap) {
        this.mAppBitmap = bitmap;
        return (T) getThis();
    }

    public T withAppIcon(Icon icon) {
        this.mAppIcon = icon;
        return (T) getThis();
    }

    public T addPerson(Person person) {
        this.mPeople.add(person);
        return (T) getThis();
    }

    @TargetApi(29)
    public T addPerson(String str) {
        return (T) addPerson(new Person.Builder().setUri(str).build());
    }

    @TargetApi(29)
    public T addPerson(Icon icon) {
        return (T) addPerson(new Person.Builder().setIcon(icon).build());
    }

    public T withSound() {
        this.mWantsSound = true;
        return (T) getThis();
    }

    public T withNoSound() {
        this.mWantsSound = false;
        return (T) getThis();
    }

    public T withSoundLoop(NotificationsSoundLoop notificationsSoundLoop) {
        this.mSoundLoop = notificationsSoundLoop;
        return (T) getThis();
    }

    public T withCustomSoundResource(int i) {
        this.mSoundResource = i;
        return (T) getThis();
    }

    public T withOculusButtonOverride(Uri uri) {
        this.mOculusButtonOverrideUri = uri;
        return (T) getThis();
    }

    public T withNoClickAction() {
        this.mWithClickAction = false;
        return (T) getThis();
    }

    public T withDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
        this.mDisplayDuration = notificationsDisplayDuration;
        return (T) getThis();
    }

    public T withBodyClickAction(@Nullable PendingIntent pendingIntent) {
        this.mBodyClickAction = pendingIntent;
        return (T) getThis();
    }

    public T withMediaAttachment(Bitmap bitmap) {
        this.mMediaAttachment = bitmap;
        return (T) getThis();
    }

    public T withMediaAttachmentUri(String str) {
        this.mMediaAttachmentUri = str;
        return (T) getThis();
    }

    public T withAppIconUri(String str) {
        this.mAppIconUri = str;
        return (T) getThis();
    }

    @TargetApi(29)
    public T withAction(Notification.Action action) {
        this.mActions.add(action);
        return (T) getThis();
    }

    @TargetApi(29)
    private void buildAction(NotificationAction notificationAction, @Nullable PendingIntent pendingIntent) {
        if (pendingIntent != null) {
            withAction(new Notification.Action.Builder(Icon.createWithResource(this.mContext, notificationAction.getIconResourceID()), notificationAction.getTitle(), pendingIntent).build());
        }
    }

    @TargetApi(29)
    public T withAction(NotificationDeeplinkAction notificationDeeplinkAction, Uri uri) {
        buildAction(notificationDeeplinkAction, buildPendingIntent(NotificationDeeplinkLauncher.getDeeplinkLaunchIntent(uri)));
        return (T) getThis();
    }

    @TargetApi(29)
    public T withAction(NotificationDismissAction notificationDismissAction) {
        buildAction(notificationDismissAction, buildPendingIntent(NotificationActionFactory.getDismissIntent()));
        return (T) getThis();
    }

    @TargetApi(29)
    public T withAction(NotificationDestinationAction notificationDestinationAction, NotificationsProperties notificationsProperties) {
        buildAction(notificationDestinationAction, buildDestinationIntent(this.mContext, NotificationIDIncrementers.getNextActionId(), notificationsProperties));
        return (T) getThis();
    }

    @TargetApi(29)
    public T withAction(NotificationRawAction notificationRawAction, @Nullable NotificationsProperties notificationsProperties, int i) {
        NotificationActionHandler actionHandler = notificationRawAction.getActionHandler();
        buildAction(notificationRawAction, buildPendingIntent(new Intent(actionHandler.getActionName()).setPackage(actionHandler.getPackageName()).setComponent(new ComponentName(actionHandler.getPackageName(), actionHandler.getComponentName())).putExtra(NotificationActionConstants.RAW_ACTION_NOTIF_PROPERTIES_KEY, notificationsProperties).putExtra("extra_data", notificationRawAction.getExtraData()).putExtra(NotificationActionConstants.RAW_ACTION_NOTIF_ID_KEY, i)));
        return (T) getThis();
    }

    @Nullable
    protected PendingIntent buildDestinationIntent(Context context, int i, NotificationsProperties notificationsProperties) {
        Intent intent = new Intent("com.oculus.horizon.AUI_NOTIFICATION_CTA");
        intent.setPackage("com.oculus.horizon");
        intent.putExtra(NotificationsProperties.NOTIFICATION_PROPERTIES, notificationsProperties);
        intent.putExtra("oculus_notification_type", notificationsProperties.getType());
        if (!TextUtils.isEmpty(notificationsProperties.getCustomDataString())) {
            intent.putExtra("extra_custom_data", notificationsProperties.getCustomDataString());
        }
        return new SecurePendingIntent.Builder().fromIntent(intent).setComponentName(new ComponentName("com.oculus.horizon", NotificationActionConstants.DESTINATION_ACTION_COMPONENT_NAME)).buildForBroadcast(context, i, 134217728);
    }

    @Nullable
    private PendingIntent buildPendingIntent(Intent intent) {
        return SecurePendingIntent.builder().fromIntentWithExtras(intent, this.mContext.getClassLoader()).buildForBroadcast(this.mContext, NotificationIDIncrementers.getNextActionId(), 134217728);
    }

    public T isFirstParty(ClientTrackingId clientTrackingId) {
        this.mIsFirstParty = true;
        this.mInternalTrackingId = clientTrackingId;
        return (T) getThis();
    }

    protected boolean hasValue(@Nullable String str) {
        return !TextUtils.isEmpty(str);
    }

    protected boolean hasValue(@Nullable Uri uri) {
        return (uri == null || Uri.EMPTY.equals(uri)) ? false : true;
    }

    protected boolean hasValue(@Nullable JSONObject jSONObject) {
        return jSONObject != null && jSONObject.length() > 0;
    }

    @TargetApi(29)
    public final void toBuilder(Consumer<Notification.Builder> consumer) {
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender();
        Notification.Builder builder = new Notification.Builder(this.mContext, CHANNEL);
        if (hasValue(this.mTitle)) {
            builder.setContentTitle(this.mTitle);
            builder.setTicker(this.mTitle);
        }
        if (hasValue(this.mMessage)) {
            builder.setStyle(new Notification.BigTextStyle().bigText(this.mMessage));
            builder.setContentText(this.mMessage);
        }
        if (this.mWantsToast) {
            oculusRemoteNotificationExtender.withToast();
            builder.setPriority(1);
        }
        if (this.mWantsFeed) {
            oculusRemoteNotificationExtender.withFeedItem();
            builder.getExtras().putBoolean("vrshell_aui_persist", true);
        } else {
            oculusRemoteNotificationExtender.withNoFeedItem();
            builder.getExtras().putBoolean("vrshell_aui_persist", false);
        }
        if (this.mWantsSound) {
            oculusRemoteNotificationExtender.withSound();
        } else {
            oculusRemoteNotificationExtender.withoutSound();
            builder.getExtras().putBoolean("prevent_sound", true);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            oculusRemoteNotificationExtender.withSoundLoop(notificationsSoundLoop);
            builder.getExtras().putString("sound_loop", this.mSoundLoop.name());
        }
        if (hasValue(this.mSoundResource)) {
            oculusRemoteNotificationExtender.withCustomSoundResource(this.mSoundResource);
            builder.getExtras().putInt("custom_sound_resource_id", this.mSoundResource);
        }
        if (hasValue(this.mExtraData)) {
            oculusRemoteNotificationExtender.withExtraData(this.mExtraData);
            builder.getExtras().putString("oculus_notification_custom_data", this.mExtraData.toString());
        }
        if (hasValue(this.mNotifType)) {
            oculusRemoteNotificationExtender.ofType(this.mNotifType);
            builder.getExtras().putString("oculus_notification_type", this.mNotifType);
        }
        if (hasValue(this.mNotifCategory)) {
            oculusRemoteNotificationExtender.withCategory(this.mNotifCategory);
            builder.getExtras().putString("oculus_notification_category", this.mNotifCategory);
        }
        if (hasValue(this.mRequestId)) {
            oculusRemoteNotificationExtender.forRequestId(this.mRequestId);
        }
        if (hasValue(this.mOculusButtonOverrideUri)) {
            oculusRemoteNotificationExtender.withOculusButtonOverride(this.mOculusButtonOverrideUri);
            builder.getExtras().putString("oculus_button_override_uri", this.mOculusButtonOverrideUri.toString());
        }
        Pair<String, Long> pair = this.mRequestingAppInfo;
        if (pair != null) {
            oculusRemoteNotificationExtender.forPackageApp((String) pair.first, ((Long) this.mRequestingAppInfo.second).longValue());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            oculusRemoteNotificationExtender.withDisplayDuration(notificationsDisplayDuration);
            builder.getExtras().putString("aui_notif_duration", this.mDisplayDuration.name());
        }
        if (this.mIsFirstParty && this.mInternalTrackingId != null) {
            builder.getExtras().putBoolean(EXTRA_CLIENT_ONLY_KEY, this.mIsFirstParty);
            builder.getExtras().putString(EXTRA_CLIENT_TRACKING_ID, this.mInternalTrackingId.name());
        }
        int i = this.mSystemIconId;
        if (i != -1) {
            builder.setSmallIcon(i);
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
        NotificationTrackingData notificationTrackingData = this.mTrackingData;
        if (notificationTrackingData != null && hasValue(notificationTrackingData.getFbid())) {
            oculusRemoteNotificationExtender.withFbid(this.mTrackingData.getFbid());
            builder.getExtras().putString("oculus_notification_fbid", String.valueOf(this.mTrackingData.getFbid()));
        }
        NotificationTrackingData notificationTrackingData2 = this.mTrackingData;
        if (notificationTrackingData2 != null && hasValue(notificationTrackingData2.getNdid())) {
            oculusRemoteNotificationExtender.withNdid(this.mTrackingData.getNdid());
            builder.getExtras().putString("oculus_notification_ndid", this.mTrackingData.getNdid());
        }
        if (!TextUtils.isEmpty(this.mAppNameOverride)) {
            oculusRemoteNotificationExtender.withAppNameOverride(this.mAppNameOverride);
            builder.getExtras().putString("custom_app_attribution_name", this.mAppNameOverride);
        }
        PendingIntent pendingIntent = this.mBodyClickAction;
        if (pendingIntent != null) {
            builder.setContentIntent(pendingIntent);
        }
        if (!TextUtils.isEmpty(this.mActionDisplayType)) {
            oculusRemoteNotificationExtender.withActionDisplayType(this.mActionDisplayType);
            builder.getExtras().putString(NotificationActionConstants.NOTIFICATION_ACTION_DISPLAY_TYPE_KEY, this.mActionDisplayType);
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
            oculusRemoteNotificationExtender.withMediaAttachment(bitmap2);
        }
        String str = this.mMediaAttachmentUri;
        if (str != null) {
            oculusRemoteNotificationExtender.withMediaAttachmentUri(str);
        }
        String str2 = this.mAppIconUri;
        if (str2 != null) {
            oculusRemoteNotificationExtender.withAppIconUri(str2);
        }
        oculusRemoteNotificationExtender.withSystemIconColorOverride(this.mSystemIconColorOverride);
        builder.extend(oculusRemoteNotificationExtender);
        NotificationManager notificationManager = (NotificationManager) this.mContext.getSystemService("notification");
        if (notificationManager == null) {
            Log.e(TAG, "Notification manager is could not be returned, can not toast!");
        } else {
            ensureChannel(notificationManager);
            toBuilderImpl(builder, consumer);
        }
    }

    @TargetApi(26)
    public final void show() {
        toBuilder(new Consumer<Notification.Builder>() { // from class: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.1
            @Override // java.util.function.Consumer
            public void accept(Notification.Builder builder) {
                NotificationManager notificationManager = (NotificationManager) AbstractVrNotifBuilder.this.mContext.getSystemService("notification");
                if (notificationManager == null) {
                    Log.e(AbstractVrNotifBuilder.TAG, "Notification manager is could not be returned, can not toast!");
                    return;
                }
                Notification notificationBuild = builder.build();
                AbstractVrNotifBuilder.this.ensureChannel(notificationManager);
                notificationManager.notify(AbstractVrNotifBuilder.this.mNotifTag, AbstractVrNotifBuilder.this.mId == 0 ? NotificationIDIncrementers.getNextNotificationId() : AbstractVrNotifBuilder.this.mId, notificationBuild);
                AbstractVrNotifBuilder.this.onShown(notificationBuild);
            }
        });
    }

    @TargetApi(26)
    public void ensureChannel(NotificationManager notificationManager) {
        NotificationChannel notificationChannel = new NotificationChannel(CHANNEL, CHANNEL, 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
    }

    public static class NotificationTrackingData {
        private long mFbid;

        @Nullable
        private String mNdid;

        @Nullable
        private String mUuid;

        public NotificationTrackingData(long j, @Nullable String str, @Nullable String str2) {
            if (!TextUtils.isEmpty(str)) {
                this.mNdid = str;
            }
            if (!TextUtils.isEmpty(str)) {
                this.mNdid = str;
            }
            if (j != 0) {
                this.mFbid = j;
            }
        }

        public NotificationTrackingData(@Nullable String str, @Nullable String str2) {
            this(0L, str, str2);
        }

        public long getFbid() {
            return this.mFbid;
        }

        @Nullable
        public String getNdid() {
            return this.mNdid;
        }

        @Nullable
        public String getUuid() {
            return this.mUuid;
        }

        public static class Builder {
            private long mFbid;

            @Nullable
            private String mNdid;

            @Nullable
            private String mUuid;

            public Builder setFbid(long j) {
                this.mFbid = j;
                return this;
            }

            public Builder setNdid(String str) {
                this.mNdid = str;
                return this;
            }

            public Builder setUuid(String str) {
                this.mUuid = str;
                return this;
            }

            public NotificationTrackingData build() {
                return new NotificationTrackingData(this.mFbid, this.mNdid, this.mUuid);
            }
        }
    }
}
