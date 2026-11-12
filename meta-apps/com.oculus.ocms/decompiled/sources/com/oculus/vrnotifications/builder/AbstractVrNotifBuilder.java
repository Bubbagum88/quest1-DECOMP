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
import com.oculus.ocms.R;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class AbstractVrNotifBuilder<T extends AbstractVrNotifBuilder> {
    public static final String AUI_NOTIFICATION_CTA = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    public static final String CHANNEL = "vr_notifications_default";
    public static final String EXTRA_CLIENT_ONLY_KEY = "first_party_app";
    public static final String EXTRA_CLIENT_TRACKING_ID = "first_party_tracking_id";
    public static final String EXTRA_CUSTOM_SOUND_RESOURCE_ID = "custom_sound_resource_id";
    public static final String EXTRA_DISPLAY_DURATION_KEY = "aui_notif_duration";
    public static final String EXTRA_NOTIFICATION_CATEGORY = "oculus_notification_category";
    public static final String EXTRA_NOTIFICATION_CUSTOM_DATA = "oculus_notification_custom_data";
    public static final String EXTRA_NOTIFICATION_FBID = "oculus_notification_fbid";
    public static final String EXTRA_NOTIFICATION_NDID = "oculus_notification_ndid";
    public static final String EXTRA_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String EXTRA_OCULUS_BUTTON_OVERRIDE_URI = "oculus_button_override_uri";
    public static final String EXTRA_PREVENT_SOUND = "prevent_sound";
    public static final String EXTRA_SOUND_LOOP_KEY = "sound_loop";
    public static final String EXTRA_VRSHELL_AUI_PERSIST = "vrshell_aui_persist";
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
    public final List<Notification.Action> mActions = AnonymousClass000.A0c();
    public final List<Person> mPeople = AnonymousClass000.A0c();
    public int mSystemIconColorOverride = -1;
    public boolean mWithClickAction = true;

    /* renamed from: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder$1, reason: invalid class name */
    public class AnonymousClass1 implements Consumer<Notification.Builder> {
        public final /* synthetic */ AbstractVrNotifBuilder this$0;
    }

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unknown enum class pattern. Please report as an issue! */
    public static final class ClientTrackingId {
        public static final /* synthetic */ ClientTrackingId[] $VALUES;
        public static final ClientTrackingId ABUSE_AV_CAPTURE;
        public static final ClientTrackingId ACCESS_TOKEN_ERROR;
        public static final ClientTrackingId MESSENGER_UPDATE_UNREAD_THREADS_COUNT;
        public static final ClientTrackingId MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT;
        public static final ClientTrackingId MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP;
        public static final ClientTrackingId MS_CAPTURE_DISABLED_DUE_TO_CASTING;
        public static final ClientTrackingId MS_CAPTURE_RECORDING_SUCCESS;
        public static final ClientTrackingId MS_CASTING_CONNECT;
        public static final ClientTrackingId MS_CASTING_STARTED;
        public static final ClientTrackingId MS_CAST_NOTIF_SENT;
        public static final ClientTrackingId MS_CAST_TO_BROWSER_TIMEOUT;
        public static final ClientTrackingId MS_NOW_STREAMING;
        public static final ClientTrackingId MS_PHOTO_CAPTURE_DISABLED;
        public static final ClientTrackingId MS_PHOTO_CAPTURE_DISABLED_FOR_APP;
        public static final ClientTrackingId MS_RECORDING_UNSUPPORTED_APP;
        public static final ClientTrackingId MS_SCREENSHOT_ERROR;
        public static final ClientTrackingId MS_SCREENSHOT_SUCCESS;
        public static final ClientTrackingId MS_STREAMING_ERROR;
        public static final ClientTrackingId MS_STREAMING_UNSUPPORTED_APP;
        public static final ClientTrackingId MS_VIDEO_RECORDING_START;
        public static final ClientTrackingId MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC;
        public static final ClientTrackingId MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC;
        public static final ClientTrackingId OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT;
        public static final ClientTrackingId OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE;
        public static final ClientTrackingId OCULUS_SHARING_EDUCATION;
        public static final ClientTrackingId OCULUS_SHARING_UPSELL;
        public static final ClientTrackingId PARTIES_APP_CHAT_ON;
        public static final ClientTrackingId PARTIES_APP_SWITCH_REMINDER;
        public static final ClientTrackingId PARTIES_CHAT_STARTED;
        public static final ClientTrackingId PARTIES_INVITE_SENT;
        public static final ClientTrackingId PARTIES_LEADER_CHANGED;
        public static final ClientTrackingId PARTIES_MEMBER_JOIN_OR_LEAVE;
        public static final ClientTrackingId PARTIES_MIC_MUTED;
        public static final ClientTrackingId PARTIES_MIC_SWITCHER_ON;
        public static final ClientTrackingId PARTIES_PARTY_CHAT_ON;
        public static final ClientTrackingId PARTIES_PAUSE_VOIP;
        public static final ClientTrackingId PARTIES_REESTABLISH_VOIP;
        public static final ClientTrackingId PARTIES_RESUME_CHAT;
        public static final ClientTrackingId PARTIES_SUSPEND_CHAT;
        public static final ClientTrackingId PARTIES_SWITCH_TO_APP_CHAT;
        public static final ClientTrackingId PARTIES_SWITCH_TO_MUTE;
        public static final ClientTrackingId PARTIES_SWITCH_TO_PARTY_CHAT;
        public static final ClientTrackingId PARTIES_SYSTEM_MIC_MUTED;
        public static final ClientTrackingId PARTIES_VOIP_CONNECTED;
        public static final ClientTrackingId PARTIES_VOIP_CONNECTION_ERROR;
        public static final ClientTrackingId PARTIES_VOIP_RECONNECT_SUCCESS;
        public static final ClientTrackingId PARTIES_YOU_ARE_LEADER;
        public static final ClientTrackingId VR_GROUPS_ADDED_TO_GROUP;
        public static final ClientTrackingId VR_GROUPS_REMOVED_FROM_GROUP;
        public static final ClientTrackingId VR_MESSENGER_REAUTH_REMOVAL;

        static {
            ClientTrackingId clientTrackingIdA0a = C04790l0.A0a("ABUSE_AV_CAPTURE", 0);
            ABUSE_AV_CAPTURE = clientTrackingIdA0a;
            ClientTrackingId clientTrackingIdA0a2 = C04790l0.A0a("ACCESS_TOKEN_ERROR", 1);
            ACCESS_TOKEN_ERROR = clientTrackingIdA0a2;
            ClientTrackingId clientTrackingIdA0a3 = C04790l0.A0a("MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT", 2);
            MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT = clientTrackingIdA0a3;
            ClientTrackingId clientTrackingIdA0a4 = C04790l0.A0a("MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP", 3);
            MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP = clientTrackingIdA0a4;
            ClientTrackingId clientTrackingIdA0a5 = C04790l0.A0a("MS_CAPTURE_DISABLED_DUE_TO_CASTING", 4);
            MS_CAPTURE_DISABLED_DUE_TO_CASTING = clientTrackingIdA0a5;
            ClientTrackingId clientTrackingIdA0a6 = C04790l0.A0a("MS_CAPTURE_RECORDING_SUCCESS", 5);
            MS_CAPTURE_RECORDING_SUCCESS = clientTrackingIdA0a6;
            ClientTrackingId clientTrackingIdA0a7 = C04790l0.A0a("MS_CAST_TO_BROWSER_TIMEOUT", 6);
            MS_CAST_TO_BROWSER_TIMEOUT = clientTrackingIdA0a7;
            ClientTrackingId clientTrackingIdA0a8 = C04790l0.A0a("MS_CAST_NOTIF_SENT", 7);
            MS_CAST_NOTIF_SENT = clientTrackingIdA0a8;
            ClientTrackingId clientTrackingIdA0a9 = C04790l0.A0a("MS_CASTING_CONNECT", 8);
            MS_CASTING_CONNECT = clientTrackingIdA0a9;
            ClientTrackingId clientTrackingIdA0a10 = C04790l0.A0a("MS_CASTING_STARTED", 9);
            MS_CASTING_STARTED = clientTrackingIdA0a10;
            ClientTrackingId clientTrackingIdA0a11 = C04790l0.A0a("MS_SCREENSHOT_SUCCESS", 10);
            MS_SCREENSHOT_SUCCESS = clientTrackingIdA0a11;
            ClientTrackingId clientTrackingIdA0a12 = C04790l0.A0a("MS_SCREENSHOT_ERROR", 11);
            MS_SCREENSHOT_ERROR = clientTrackingIdA0a12;
            ClientTrackingId clientTrackingIdA0a13 = C04790l0.A0a("MS_VIDEO_RECORDING_START", 12);
            MS_VIDEO_RECORDING_START = clientTrackingIdA0a13;
            ClientTrackingId clientTrackingIdA0a14 = C04790l0.A0a("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC", 13);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC = clientTrackingIdA0a14;
            ClientTrackingId clientTrackingIdA0a15 = C04790l0.A0a("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC", 14);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC = clientTrackingIdA0a15;
            ClientTrackingId clientTrackingIdA0a16 = C04790l0.A0a("MS_PHOTO_CAPTURE_DISABLED_FOR_APP", 15);
            MS_PHOTO_CAPTURE_DISABLED_FOR_APP = clientTrackingIdA0a16;
            ClientTrackingId clientTrackingIdA0a17 = C04790l0.A0a("MS_PHOTO_CAPTURE_DISABLED", 16);
            MS_PHOTO_CAPTURE_DISABLED = clientTrackingIdA0a17;
            ClientTrackingId clientTrackingIdA0a18 = C04790l0.A0a("MS_STREAMING_ERROR", 17);
            MS_STREAMING_ERROR = clientTrackingIdA0a18;
            ClientTrackingId clientTrackingIdA0a19 = C04790l0.A0a("MS_STREAMING_UNSUPPORTED_APP", 18);
            MS_STREAMING_UNSUPPORTED_APP = clientTrackingIdA0a19;
            ClientTrackingId clientTrackingIdA0a20 = C04790l0.A0a("MS_RECORDING_UNSUPPORTED_APP", 19);
            MS_RECORDING_UNSUPPORTED_APP = clientTrackingIdA0a20;
            ClientTrackingId clientTrackingIdA0a21 = C04790l0.A0a("MS_NOW_STREAMING", 20);
            MS_NOW_STREAMING = clientTrackingIdA0a21;
            ClientTrackingId clientTrackingIdA0a22 = C04790l0.A0a("PARTIES_CHAT_STARTED", 21);
            PARTIES_CHAT_STARTED = clientTrackingIdA0a22;
            ClientTrackingId clientTrackingIdA0a23 = C04790l0.A0a("PARTIES_SWITCH_TO_PARTY_CHAT", 22);
            PARTIES_SWITCH_TO_PARTY_CHAT = clientTrackingIdA0a23;
            ClientTrackingId clientTrackingIdA0a24 = C04790l0.A0a("PARTIES_SWITCH_TO_APP_CHAT", 23);
            PARTIES_SWITCH_TO_APP_CHAT = clientTrackingIdA0a24;
            ClientTrackingId clientTrackingIdA0a25 = C04790l0.A0a("PARTIES_SWITCH_TO_MUTE", 24);
            PARTIES_SWITCH_TO_MUTE = clientTrackingIdA0a25;
            ClientTrackingId clientTrackingIdA0a26 = C04790l0.A0a("PARTIES_RESUME_CHAT", 25);
            PARTIES_RESUME_CHAT = clientTrackingIdA0a26;
            ClientTrackingId clientTrackingIdA0a27 = C04790l0.A0a("PARTIES_SUSPEND_CHAT", 26);
            PARTIES_SUSPEND_CHAT = clientTrackingIdA0a27;
            ClientTrackingId clientTrackingIdA0a28 = C04790l0.A0a("PARTIES_VOIP_CONNECTED", 27);
            PARTIES_VOIP_CONNECTED = clientTrackingIdA0a28;
            ClientTrackingId clientTrackingIdA0a29 = C04790l0.A0a("PARTIES_MIC_SWITCHER_ON", 28);
            PARTIES_MIC_SWITCHER_ON = clientTrackingIdA0a29;
            ClientTrackingId clientTrackingIdA0a30 = C04790l0.A0a("PARTIES_MIC_MUTED", 29);
            PARTIES_MIC_MUTED = clientTrackingIdA0a30;
            ClientTrackingId clientTrackingIdA0a31 = C04790l0.A0a("PARTIES_APP_CHAT_ON", 30);
            PARTIES_APP_CHAT_ON = clientTrackingIdA0a31;
            ClientTrackingId clientTrackingIdA0a32 = C04790l0.A0a("PARTIES_SYSTEM_MIC_MUTED", 31);
            PARTIES_SYSTEM_MIC_MUTED = clientTrackingIdA0a32;
            ClientTrackingId clientTrackingIdA0a33 = C04790l0.A0a("PARTIES_PARTY_CHAT_ON", 32);
            PARTIES_PARTY_CHAT_ON = clientTrackingIdA0a33;
            ClientTrackingId clientTrackingIdA0a34 = C04790l0.A0a("PARTIES_APP_SWITCH_REMINDER", 33);
            PARTIES_APP_SWITCH_REMINDER = clientTrackingIdA0a34;
            ClientTrackingId clientTrackingIdA0a35 = C04790l0.A0a("PARTIES_MEMBER_JOIN_OR_LEAVE", 34);
            PARTIES_MEMBER_JOIN_OR_LEAVE = clientTrackingIdA0a35;
            ClientTrackingId clientTrackingIdA0a36 = C04790l0.A0a("PARTIES_VOIP_CONNECTION_ERROR", 35);
            PARTIES_VOIP_CONNECTION_ERROR = clientTrackingIdA0a36;
            ClientTrackingId clientTrackingIdA0a37 = C04790l0.A0a("PARTIES_PAUSE_VOIP", 36);
            PARTIES_PAUSE_VOIP = clientTrackingIdA0a37;
            ClientTrackingId clientTrackingIdA0a38 = C04790l0.A0a("PARTIES_VOIP_RECONNECT_SUCCESS", 37);
            PARTIES_VOIP_RECONNECT_SUCCESS = clientTrackingIdA0a38;
            ClientTrackingId clientTrackingIdA0a39 = C04790l0.A0a("PARTIES_REESTABLISH_VOIP", 38);
            PARTIES_REESTABLISH_VOIP = clientTrackingIdA0a39;
            ClientTrackingId clientTrackingIdA0a40 = C04790l0.A0a("VR_MESSENGER_REAUTH_REMOVAL", 39);
            VR_MESSENGER_REAUTH_REMOVAL = clientTrackingIdA0a40;
            ClientTrackingId clientTrackingIdA0a41 = C04790l0.A0a("PARTIES_YOU_ARE_LEADER", 40);
            PARTIES_YOU_ARE_LEADER = clientTrackingIdA0a41;
            ClientTrackingId clientTrackingIdA0a42 = C04790l0.A0a("PARTIES_LEADER_CHANGED", 41);
            PARTIES_LEADER_CHANGED = clientTrackingIdA0a42;
            ClientTrackingId clientTrackingIdA0a43 = C04790l0.A0a("PARTIES_INVITE_SENT", 42);
            PARTIES_INVITE_SENT = clientTrackingIdA0a43;
            ClientTrackingId clientTrackingIdA0a44 = C04790l0.A0a("MESSENGER_UPDATE_UNREAD_THREADS_COUNT", 43);
            MESSENGER_UPDATE_UNREAD_THREADS_COUNT = clientTrackingIdA0a44;
            ClientTrackingId clientTrackingIdA0a45 = C04790l0.A0a("OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE", 44);
            OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE = clientTrackingIdA0a45;
            ClientTrackingId clientTrackingIdA0a46 = C04790l0.A0a("OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT", 45);
            OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT = clientTrackingIdA0a46;
            ClientTrackingId clientTrackingIdA0a47 = C04790l0.A0a("OCULUS_SHARING_EDUCATION", 46);
            OCULUS_SHARING_EDUCATION = clientTrackingIdA0a47;
            ClientTrackingId clientTrackingIdA0a48 = C04790l0.A0a("OCULUS_SHARING_UPSELL", 47);
            OCULUS_SHARING_UPSELL = clientTrackingIdA0a48;
            ClientTrackingId clientTrackingIdA0a49 = C04790l0.A0a("VR_GROUPS_ADDED_TO_GROUP", 48);
            VR_GROUPS_ADDED_TO_GROUP = clientTrackingIdA0a49;
            ClientTrackingId clientTrackingIdA0a50 = C04790l0.A0a("VR_GROUPS_REMOVED_FROM_GROUP", 49);
            VR_GROUPS_REMOVED_FROM_GROUP = clientTrackingIdA0a50;
            ClientTrackingId[] clientTrackingIdArr = new ClientTrackingId[50];
            clientTrackingIdArr[0] = clientTrackingIdA0a;
            clientTrackingIdArr[1] = clientTrackingIdA0a2;
            clientTrackingIdArr[2] = clientTrackingIdA0a3;
            clientTrackingIdArr[3] = clientTrackingIdA0a4;
            clientTrackingIdArr[4] = clientTrackingIdA0a5;
            clientTrackingIdArr[5] = clientTrackingIdA0a6;
            clientTrackingIdArr[6] = clientTrackingIdA0a7;
            clientTrackingIdArr[7] = clientTrackingIdA0a8;
            clientTrackingIdArr[8] = clientTrackingIdA0a9;
            clientTrackingIdArr[9] = clientTrackingIdA0a10;
            clientTrackingIdArr[10] = clientTrackingIdA0a11;
            clientTrackingIdArr[11] = clientTrackingIdA0a12;
            clientTrackingIdArr[12] = clientTrackingIdA0a13;
            AnonymousClass000.A0u(clientTrackingIdA0a14, clientTrackingIdA0a15, clientTrackingIdA0a16, clientTrackingIdA0a17, clientTrackingIdArr);
            AnonymousClass000.A0v(clientTrackingIdA0a18, clientTrackingIdA0a19, clientTrackingIdA0a20, clientTrackingIdA0a21, clientTrackingIdArr);
            C04780kz.A1V(clientTrackingIdArr, clientTrackingIdA0a22, clientTrackingIdA0a23);
            AnonymousClass000.A0w(clientTrackingIdA0a24, clientTrackingIdA0a25, clientTrackingIdA0a26, clientTrackingIdA0a27, clientTrackingIdArr);
            AnonymousClass000.A0x(clientTrackingIdA0a28, clientTrackingIdA0a29, clientTrackingIdA0a30, clientTrackingIdA0a31, clientTrackingIdArr);
            AnonymousClass000.A0y(clientTrackingIdA0a32, clientTrackingIdA0a33, clientTrackingIdA0a34, clientTrackingIdA0a35, clientTrackingIdArr);
            clientTrackingIdArr[35] = clientTrackingIdA0a36;
            clientTrackingIdArr[36] = clientTrackingIdA0a37;
            AnonymousClass000.A0z(clientTrackingIdA0a38, clientTrackingIdA0a39, clientTrackingIdA0a40, clientTrackingIdA0a41, clientTrackingIdArr);
            clientTrackingIdArr[41] = clientTrackingIdA0a42;
            clientTrackingIdArr[42] = clientTrackingIdA0a43;
            clientTrackingIdArr[43] = clientTrackingIdA0a44;
            clientTrackingIdArr[44] = clientTrackingIdA0a45;
            clientTrackingIdArr[45] = clientTrackingIdA0a46;
            clientTrackingIdArr[46] = clientTrackingIdA0a47;
            clientTrackingIdArr[47] = clientTrackingIdA0a48;
            clientTrackingIdArr[48] = clientTrackingIdA0a49;
            clientTrackingIdArr[49] = clientTrackingIdA0a50;
            $VALUES = clientTrackingIdArr;
        }

        public static ClientTrackingId valueOf(String str) {
            return (ClientTrackingId) Enum.valueOf(ClientTrackingId.class, str);
        }

        public static ClientTrackingId[] values() {
            return (ClientTrackingId[]) $VALUES.clone();
        }

        public ClientTrackingId(String str, int i) {
        }
    }

    public static class NotificationTrackingData {
        public long mFbid;

        @Nullable
        public String mNdid;

        @Nullable
        public String mUuid;

        public static class Builder {
            public long mFbid;

            @Nullable
            public String mNdid;

            @Nullable
            public String mUuid;
        }
    }

    public abstract void A00(Notification.Builder builder, Consumer<Notification.Builder> consumer);

    @TargetApi(29)
    public final void A01(Consumer<Notification.Builder> consumer) {
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender();
        Notification.Builder builder = new Notification.Builder(this.mContext, CHANNEL);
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
            builder.getExtras().putBoolean(EXTRA_PREVENT_SOUND, true);
        }
        NotificationsSoundLoop notificationsSoundLoop = this.mSoundLoop;
        if (notificationsSoundLoop != null) {
            oculusRemoteNotificationExtender.mSoundLoop = notificationsSoundLoop;
            builder.getExtras().putString("sound_loop", this.mSoundLoop.name());
        }
        int i = this.mSoundResource;
        if (i != 0) {
            oculusRemoteNotificationExtender.mCustomSoundResource = i;
            builder.getExtras().putInt(EXTRA_CUSTOM_SOUND_RESOURCE_ID, this.mSoundResource);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null && jSONObject.length() > 0) {
            oculusRemoteNotificationExtender.mExtraData = this.mExtraData;
            builder.getExtras().putString(EXTRA_NOTIFICATION_CUSTOM_DATA, this.mExtraData.toString());
        }
        if (!TextUtils.isEmpty(this.mNotifType)) {
            oculusRemoteNotificationExtender.mNotificationType = this.mNotifType;
            builder.getExtras().putString("oculus_notification_type", this.mNotifType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            oculusRemoteNotificationExtender.mNotifCategory = this.mNotifCategory;
            builder.getExtras().putString(EXTRA_NOTIFICATION_CATEGORY, this.mNotifCategory);
        }
        long j = this.mRequestId;
        if (j != 0) {
            oculusRemoteNotificationExtender.mRequestId = j;
        }
        Uri uri = this.mOculusButtonOverrideUri;
        if (uri != null && !Uri.EMPTY.equals(uri)) {
            oculusRemoteNotificationExtender.mOculusButtonOverride = this.mOculusButtonOverrideUri;
            builder.getExtras().putString(EXTRA_OCULUS_BUTTON_OVERRIDE_URI, this.mOculusButtonOverrideUri.toString());
        }
        Pair<String, Long> pair = this.mRequestingAppInfo;
        if (pair != null) {
            oculusRemoteNotificationExtender.mRequestingApp = new Pair<>(pair.first, pair.second);
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            oculusRemoteNotificationExtender.mDisplayDuration = notificationsDisplayDuration;
            builder.getExtras().putString("aui_notif_duration", this.mDisplayDuration.name());
        }
        if (this.mIsFirstParty && this.mInternalTrackingId != null) {
            builder.getExtras().putBoolean(EXTRA_CLIENT_ONLY_KEY, this.mIsFirstParty);
            builder.getExtras().putString(EXTRA_CLIENT_TRACKING_ID, this.mInternalTrackingId.name());
        }
        int i2 = this.mSystemIconId;
        if (i2 == -1) {
            i2 = R.drawable.oc_icon_notifications_filled_24;
        }
        builder.setSmallIcon(i2);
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
            long j2 = notificationTrackingData.mFbid;
            if (j2 != 0) {
                oculusRemoteNotificationExtender.mFbid = j2;
                builder.getExtras().putString("oculus_notification_fbid", String.valueOf(this.mTrackingData.mFbid));
            }
        }
        if (this.mTrackingData != null && (!TextUtils.isEmpty(r0.mNdid))) {
            oculusRemoteNotificationExtender.mNdid = this.mTrackingData.mNdid;
            builder.getExtras().putString("oculus_notification_ndid", this.mTrackingData.mNdid);
        }
        if (!TextUtils.isEmpty(this.mAppNameOverride)) {
            oculusRemoteNotificationExtender.mAppNameOverride = this.mAppNameOverride;
            builder.getExtras().putString(VRNotificationExtender.EXTRA_APP_NAME_OVERRIDE, this.mAppNameOverride);
        }
        PendingIntent pendingIntent = this.mBodyClickAction;
        if (pendingIntent != null) {
            builder.setContentIntent(pendingIntent);
        }
        if (!TextUtils.isEmpty(this.mActionDisplayType)) {
            oculusRemoteNotificationExtender.mActionDisplayType = this.mActionDisplayType;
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
        }
        NotificationChannel notificationChannel = new NotificationChannel(CHANNEL, CHANNEL, 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
        A00(builder, consumer);
    }

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }
}
