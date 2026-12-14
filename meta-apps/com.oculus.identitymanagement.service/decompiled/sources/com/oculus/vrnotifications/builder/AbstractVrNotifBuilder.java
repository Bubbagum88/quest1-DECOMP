package com.oculus.vrnotifications.builder;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Person;
import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.vrnotifications.actions.R;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AbstractVrNotifBuilder<T extends AbstractVrNotifBuilder> {
    private static final String TAG = "AbstractVrNotifBuilder";
    protected String mActionDisplayType;
    protected Bitmap mAppBitmap;
    protected Icon mAppIcon;
    protected String mAppIconUri;
    protected String mAppNameOverride;
    protected PendingIntent mBodyClickAction;
    protected final Context mContext;
    protected NotificationsDisplayDuration mDisplayDuration;
    protected JSONObject mExtraData;
    protected int mId;
    protected ClientTrackingId mInternalTrackingId;
    protected Bitmap mMediaAttachment;
    protected String mMediaAttachmentUri;
    protected String mMessage;
    protected String mNotifCategory;
    protected String mNotifTag;
    protected String mNotifType;
    protected Uri mOculusButtonOverrideUri;
    protected long mRequestId;
    protected Pair<String, Long> mRequestingAppInfo;
    protected NotificationsSoundLoop mSoundLoop;
    protected int mSoundResource;
    protected String mTitle;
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

    public static class NotificationTrackingData {
    }

    private static boolean hasValue(long j) {
        return j != 0;
    }

    protected abstract T getThis();

    protected abstract void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer);

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }

    public final T withTag(String str) {
        this.mNotifTag = str;
        return getThis();
    }

    public final T withTitle(String str) {
        this.mTitle = str;
        return getThis();
    }

    public final T withMessage(String str) {
        this.mMessage = str;
        return getThis();
    }

    public final T withToast() {
        this.mWantsToast = true;
        return getThis();
    }

    public final T withNoFeed() {
        this.mWantsFeed = false;
        return getThis();
    }

    public final T withSystemIconResourceId(int i) {
        this.mSystemIconId = i;
        return getThis();
    }

    public final T withSound() {
        this.mWantsSound = true;
        return getThis();
    }

    public final T withDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
        this.mDisplayDuration = notificationsDisplayDuration;
        return getThis();
    }

    private static boolean hasValue(String str) {
        return !TextUtils.isEmpty(str);
    }

    @TargetApi(29)
    public final void toBuilder(Consumer<Notification.Builder> consumer) {
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender();
        Notification.Builder builder = new Notification.Builder(this.mContext, "vr_notifications_default");
        if (hasValue(this.mTitle)) {
            builder.setContentTitle(this.mTitle);
            builder.setTicker(this.mTitle);
        }
        if (hasValue(this.mMessage)) {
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
            builder.getExtras().putString("sound_loop", this.mSoundLoop.name());
        }
        if (this.mSoundResource != 0) {
            oculusRemoteNotificationExtender.mCustomSoundResource = this.mSoundResource;
            builder.getExtras().putInt("custom_sound_resource_id", this.mSoundResource);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null && jSONObject.length() > 0) {
            oculusRemoteNotificationExtender.mExtraData = this.mExtraData;
            builder.getExtras().putString("oculus_notification_custom_data", this.mExtraData.toString());
        }
        if (hasValue(this.mNotifType)) {
            oculusRemoteNotificationExtender.mNotificationType = this.mNotifType;
            builder.getExtras().putString("oculus_notification_type", this.mNotifType);
        }
        if (hasValue(this.mNotifCategory)) {
            oculusRemoteNotificationExtender.mNotifCategory = this.mNotifCategory;
            builder.getExtras().putString("oculus_notification_category", this.mNotifCategory);
        }
        if (hasValue(this.mRequestId)) {
            oculusRemoteNotificationExtender.mRequestId = this.mRequestId;
        }
        Uri uri = this.mOculusButtonOverrideUri;
        if ((uri == null || Uri.EMPTY.equals(uri)) ? false : true) {
            oculusRemoteNotificationExtender.mOculusButtonOverride = this.mOculusButtonOverrideUri;
            builder.getExtras().putString("oculus_button_override_uri", this.mOculusButtonOverrideUri.toString());
        }
        Pair<String, Long> pair = this.mRequestingAppInfo;
        if (pair != null) {
            oculusRemoteNotificationExtender.mRequestingApp = new Pair<>((String) pair.first, Long.valueOf(((Long) this.mRequestingAppInfo.second).longValue()));
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            oculusRemoteNotificationExtender.mDisplayDuration = notificationsDisplayDuration;
            builder.getExtras().putString("aui_notif_duration", this.mDisplayDuration.name());
        }
        if (this.mIsFirstParty && this.mInternalTrackingId != null) {
            builder.getExtras().putBoolean("first_party_app", this.mIsFirstParty);
            builder.getExtras().putString("first_party_tracking_id", this.mInternalTrackingId.name());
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
        if (notificationTrackingData != null) {
            throw null;
        }
        if (notificationTrackingData == null) {
            if (!TextUtils.isEmpty(this.mAppNameOverride)) {
                oculusRemoteNotificationExtender.mAppNameOverride = this.mAppNameOverride;
                builder.getExtras().putString("custom_app_attribution_name", this.mAppNameOverride);
            }
            PendingIntent pendingIntent = this.mBodyClickAction;
            if (pendingIntent != null) {
                builder.setContentIntent(pendingIntent);
            }
            if (!TextUtils.isEmpty(this.mActionDisplayType)) {
                oculusRemoteNotificationExtender.mActionDisplayType = this.mActionDisplayType;
                builder.getExtras().putString("oculus_notification_action_display_type", this.mActionDisplayType);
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
            String str = this.mMediaAttachmentUri;
            if (str != null) {
                oculusRemoteNotificationExtender.mMediaAttachmentUri = str;
            }
            String str2 = this.mAppIconUri;
            if (str2 != null) {
                oculusRemoteNotificationExtender.mAppIconUri = str2;
            }
            oculusRemoteNotificationExtender.mSystemIconColorOverride = this.mSystemIconColorOverride;
            builder.extend(oculusRemoteNotificationExtender);
            NotificationManager notificationManager = (NotificationManager) this.mContext.getSystemService("notification");
            if (notificationManager == null) {
                Log.e(TAG, "Notification manager is could not be returned, can not toast!");
                return;
            } else {
                ensureChannel(notificationManager);
                toBuilderImpl(builder, consumer);
                return;
            }
        }
        throw null;
    }

    @TargetApi(26)
    public static void ensureChannel(NotificationManager notificationManager) {
        NotificationChannel notificationChannel = new NotificationChannel("vr_notifications_default", "vr_notifications_default", 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
    }
}
