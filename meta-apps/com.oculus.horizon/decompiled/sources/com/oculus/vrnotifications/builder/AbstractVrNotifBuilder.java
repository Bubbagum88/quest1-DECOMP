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
import com.oculus.horizon.R;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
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
    public final List<Notification.Action> mActions = AnonymousClass000.A0j();
    public final List<Person> mPeople = AnonymousClass000.A0j();
    public int mSystemIconColorOverride = -1;
    public boolean mWithClickAction = true;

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
            ClientTrackingId clientTrackingIdA0d = C08540qd.A0d("ABUSE_AV_CAPTURE", 0);
            ABUSE_AV_CAPTURE = clientTrackingIdA0d;
            ClientTrackingId clientTrackingIdA0d2 = C08540qd.A0d("ACCESS_TOKEN_ERROR", 1);
            ACCESS_TOKEN_ERROR = clientTrackingIdA0d2;
            ClientTrackingId clientTrackingIdA0d3 = C08540qd.A0d("MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT", 2);
            MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT = clientTrackingIdA0d3;
            ClientTrackingId clientTrackingIdA0d4 = C08540qd.A0d("MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP", 3);
            MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP = clientTrackingIdA0d4;
            ClientTrackingId clientTrackingIdA0d5 = C08540qd.A0d("MS_CAPTURE_DISABLED_DUE_TO_CASTING", 4);
            MS_CAPTURE_DISABLED_DUE_TO_CASTING = clientTrackingIdA0d5;
            ClientTrackingId clientTrackingIdA0d6 = C08540qd.A0d("MS_CAPTURE_RECORDING_SUCCESS", 5);
            MS_CAPTURE_RECORDING_SUCCESS = clientTrackingIdA0d6;
            ClientTrackingId clientTrackingIdA0d7 = C08540qd.A0d("MS_CAST_TO_BROWSER_TIMEOUT", 6);
            MS_CAST_TO_BROWSER_TIMEOUT = clientTrackingIdA0d7;
            ClientTrackingId clientTrackingIdA0d8 = C08540qd.A0d("MS_CAST_NOTIF_SENT", 7);
            MS_CAST_NOTIF_SENT = clientTrackingIdA0d8;
            ClientTrackingId clientTrackingIdA0d9 = C08540qd.A0d("MS_CASTING_CONNECT", 8);
            MS_CASTING_CONNECT = clientTrackingIdA0d9;
            ClientTrackingId clientTrackingIdA0d10 = C08540qd.A0d("MS_CASTING_STARTED", 9);
            MS_CASTING_STARTED = clientTrackingIdA0d10;
            ClientTrackingId clientTrackingIdA0d11 = C08540qd.A0d("MS_SCREENSHOT_SUCCESS", 10);
            MS_SCREENSHOT_SUCCESS = clientTrackingIdA0d11;
            ClientTrackingId clientTrackingIdA0d12 = C08540qd.A0d("MS_SCREENSHOT_ERROR", 11);
            MS_SCREENSHOT_ERROR = clientTrackingIdA0d12;
            ClientTrackingId clientTrackingIdA0d13 = C08540qd.A0d("MS_VIDEO_RECORDING_START", 12);
            MS_VIDEO_RECORDING_START = clientTrackingIdA0d13;
            ClientTrackingId clientTrackingIdA0d14 = C08540qd.A0d("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC", 13);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC = clientTrackingIdA0d14;
            ClientTrackingId clientTrackingIdA0d15 = C08540qd.A0d("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC", 14);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC = clientTrackingIdA0d15;
            ClientTrackingId clientTrackingIdA0d16 = C08540qd.A0d("MS_PHOTO_CAPTURE_DISABLED_FOR_APP", 15);
            MS_PHOTO_CAPTURE_DISABLED_FOR_APP = clientTrackingIdA0d16;
            ClientTrackingId clientTrackingIdA0d17 = C08540qd.A0d("MS_PHOTO_CAPTURE_DISABLED", 16);
            MS_PHOTO_CAPTURE_DISABLED = clientTrackingIdA0d17;
            ClientTrackingId clientTrackingIdA0d18 = C08540qd.A0d("MS_STREAMING_ERROR", 17);
            MS_STREAMING_ERROR = clientTrackingIdA0d18;
            ClientTrackingId clientTrackingIdA0d19 = C08540qd.A0d("MS_STREAMING_UNSUPPORTED_APP", 18);
            MS_STREAMING_UNSUPPORTED_APP = clientTrackingIdA0d19;
            ClientTrackingId clientTrackingIdA0d20 = C08540qd.A0d("MS_RECORDING_UNSUPPORTED_APP", 19);
            MS_RECORDING_UNSUPPORTED_APP = clientTrackingIdA0d20;
            ClientTrackingId clientTrackingIdA0d21 = C08540qd.A0d("MS_NOW_STREAMING", 20);
            MS_NOW_STREAMING = clientTrackingIdA0d21;
            ClientTrackingId clientTrackingIdA0d22 = C08540qd.A0d("PARTIES_CHAT_STARTED", 21);
            PARTIES_CHAT_STARTED = clientTrackingIdA0d22;
            ClientTrackingId clientTrackingIdA0d23 = C08540qd.A0d("PARTIES_SWITCH_TO_PARTY_CHAT", 22);
            PARTIES_SWITCH_TO_PARTY_CHAT = clientTrackingIdA0d23;
            ClientTrackingId clientTrackingIdA0d24 = C08540qd.A0d("PARTIES_SWITCH_TO_APP_CHAT", 23);
            PARTIES_SWITCH_TO_APP_CHAT = clientTrackingIdA0d24;
            ClientTrackingId clientTrackingIdA0d25 = C08540qd.A0d("PARTIES_SWITCH_TO_MUTE", 24);
            PARTIES_SWITCH_TO_MUTE = clientTrackingIdA0d25;
            ClientTrackingId clientTrackingIdA0d26 = C08540qd.A0d("PARTIES_RESUME_CHAT", 25);
            PARTIES_RESUME_CHAT = clientTrackingIdA0d26;
            ClientTrackingId clientTrackingIdA0d27 = C08540qd.A0d("PARTIES_SUSPEND_CHAT", 26);
            PARTIES_SUSPEND_CHAT = clientTrackingIdA0d27;
            ClientTrackingId clientTrackingIdA0d28 = C08540qd.A0d("PARTIES_VOIP_CONNECTED", 27);
            PARTIES_VOIP_CONNECTED = clientTrackingIdA0d28;
            ClientTrackingId clientTrackingIdA0d29 = C08540qd.A0d("PARTIES_MIC_SWITCHER_ON", 28);
            PARTIES_MIC_SWITCHER_ON = clientTrackingIdA0d29;
            ClientTrackingId clientTrackingIdA0d30 = C08540qd.A0d("PARTIES_MIC_MUTED", 29);
            PARTIES_MIC_MUTED = clientTrackingIdA0d30;
            ClientTrackingId clientTrackingIdA0d31 = C08540qd.A0d("PARTIES_APP_CHAT_ON", 30);
            PARTIES_APP_CHAT_ON = clientTrackingIdA0d31;
            ClientTrackingId clientTrackingIdA0d32 = C08540qd.A0d("PARTIES_SYSTEM_MIC_MUTED", 31);
            PARTIES_SYSTEM_MIC_MUTED = clientTrackingIdA0d32;
            ClientTrackingId clientTrackingIdA0d33 = C08540qd.A0d("PARTIES_PARTY_CHAT_ON", 32);
            PARTIES_PARTY_CHAT_ON = clientTrackingIdA0d33;
            ClientTrackingId clientTrackingIdA0d34 = C08540qd.A0d("PARTIES_APP_SWITCH_REMINDER", 33);
            PARTIES_APP_SWITCH_REMINDER = clientTrackingIdA0d34;
            ClientTrackingId clientTrackingIdA0d35 = C08540qd.A0d("PARTIES_MEMBER_JOIN_OR_LEAVE", 34);
            PARTIES_MEMBER_JOIN_OR_LEAVE = clientTrackingIdA0d35;
            ClientTrackingId clientTrackingIdA0d36 = C08540qd.A0d("PARTIES_VOIP_CONNECTION_ERROR", 35);
            PARTIES_VOIP_CONNECTION_ERROR = clientTrackingIdA0d36;
            ClientTrackingId clientTrackingIdA0d37 = C08540qd.A0d("PARTIES_PAUSE_VOIP", 36);
            PARTIES_PAUSE_VOIP = clientTrackingIdA0d37;
            ClientTrackingId clientTrackingIdA0d38 = C08540qd.A0d("PARTIES_VOIP_RECONNECT_SUCCESS", 37);
            PARTIES_VOIP_RECONNECT_SUCCESS = clientTrackingIdA0d38;
            ClientTrackingId clientTrackingIdA0d39 = C08540qd.A0d("PARTIES_REESTABLISH_VOIP", 38);
            PARTIES_REESTABLISH_VOIP = clientTrackingIdA0d39;
            ClientTrackingId clientTrackingIdA0d40 = C08540qd.A0d("VR_MESSENGER_REAUTH_REMOVAL", 39);
            VR_MESSENGER_REAUTH_REMOVAL = clientTrackingIdA0d40;
            ClientTrackingId clientTrackingIdA0d41 = C08540qd.A0d("PARTIES_YOU_ARE_LEADER", 40);
            PARTIES_YOU_ARE_LEADER = clientTrackingIdA0d41;
            ClientTrackingId clientTrackingIdA0d42 = C08540qd.A0d("PARTIES_LEADER_CHANGED", 41);
            PARTIES_LEADER_CHANGED = clientTrackingIdA0d42;
            ClientTrackingId clientTrackingIdA0d43 = C08540qd.A0d("PARTIES_INVITE_SENT", 42);
            PARTIES_INVITE_SENT = clientTrackingIdA0d43;
            ClientTrackingId clientTrackingIdA0d44 = C08540qd.A0d("MESSENGER_UPDATE_UNREAD_THREADS_COUNT", 43);
            MESSENGER_UPDATE_UNREAD_THREADS_COUNT = clientTrackingIdA0d44;
            ClientTrackingId clientTrackingIdA0d45 = C08540qd.A0d("OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE", 44);
            OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE = clientTrackingIdA0d45;
            ClientTrackingId clientTrackingIdA0d46 = C08540qd.A0d("OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT", 45);
            OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT = clientTrackingIdA0d46;
            ClientTrackingId clientTrackingIdA0d47 = C08540qd.A0d("OCULUS_SHARING_EDUCATION", 46);
            OCULUS_SHARING_EDUCATION = clientTrackingIdA0d47;
            ClientTrackingId clientTrackingIdA0d48 = C08540qd.A0d("OCULUS_SHARING_UPSELL", 47);
            OCULUS_SHARING_UPSELL = clientTrackingIdA0d48;
            ClientTrackingId clientTrackingIdA0d49 = C08540qd.A0d("VR_GROUPS_ADDED_TO_GROUP", 48);
            VR_GROUPS_ADDED_TO_GROUP = clientTrackingIdA0d49;
            ClientTrackingId clientTrackingIdA0d50 = C08540qd.A0d("VR_GROUPS_REMOVED_FROM_GROUP", 49);
            VR_GROUPS_REMOVED_FROM_GROUP = clientTrackingIdA0d50;
            ClientTrackingId[] clientTrackingIdArr = new ClientTrackingId[50];
            clientTrackingIdArr[0] = clientTrackingIdA0d;
            clientTrackingIdArr[1] = clientTrackingIdA0d2;
            clientTrackingIdArr[2] = clientTrackingIdA0d3;
            clientTrackingIdArr[3] = clientTrackingIdA0d4;
            clientTrackingIdArr[4] = clientTrackingIdA0d5;
            clientTrackingIdArr[5] = clientTrackingIdA0d6;
            clientTrackingIdArr[6] = clientTrackingIdA0d7;
            clientTrackingIdArr[7] = clientTrackingIdA0d8;
            clientTrackingIdArr[8] = clientTrackingIdA0d9;
            clientTrackingIdArr[9] = clientTrackingIdA0d10;
            clientTrackingIdArr[10] = clientTrackingIdA0d11;
            clientTrackingIdArr[11] = clientTrackingIdA0d12;
            clientTrackingIdArr[12] = clientTrackingIdA0d13;
            AnonymousClass000.A0z(clientTrackingIdA0d14, clientTrackingIdA0d15, clientTrackingIdA0d16, clientTrackingIdA0d17, clientTrackingIdArr);
            C08520qb.A1J(clientTrackingIdA0d18, clientTrackingIdA0d19, clientTrackingIdA0d20, clientTrackingIdA0d21, clientTrackingIdArr);
            C08520qb.A1W(clientTrackingIdArr, clientTrackingIdA0d22, clientTrackingIdA0d23);
            AnonymousClass000.A11(clientTrackingIdA0d24, clientTrackingIdA0d25, clientTrackingIdA0d26, clientTrackingIdA0d27, clientTrackingIdArr);
            C08520qb.A1K(clientTrackingIdA0d28, clientTrackingIdA0d29, clientTrackingIdA0d30, clientTrackingIdA0d31, clientTrackingIdArr);
            C08520qb.A1L(clientTrackingIdA0d32, clientTrackingIdA0d33, clientTrackingIdA0d34, clientTrackingIdA0d35, clientTrackingIdArr);
            C08530qc.A1R(clientTrackingIdArr, clientTrackingIdA0d36, clientTrackingIdA0d37);
            AnonymousClass000.A14(clientTrackingIdA0d38, clientTrackingIdA0d39, clientTrackingIdA0d40, clientTrackingIdA0d41, clientTrackingIdArr);
            C08520qb.A1M(clientTrackingIdA0d42, clientTrackingIdA0d43, clientTrackingIdA0d44, clientTrackingIdA0d45, clientTrackingIdArr);
            C08520qb.A1N(clientTrackingIdA0d46, clientTrackingIdA0d47, clientTrackingIdA0d48, clientTrackingIdA0d49, clientTrackingIdArr);
            clientTrackingIdArr[49] = clientTrackingIdA0d50;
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

    public abstract void A03(Notification.Builder builder, Consumer<Notification.Builder> consumer);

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

        public NotificationTrackingData(long j, @Nullable String str) {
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
    }

    @TargetApi(26)
    public static final void A00(NotificationManager notificationManager) {
        NotificationChannel notificationChannel = new NotificationChannel(CHANNEL, CHANNEL, 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
    }

    @TargetApi(26)
    public final void A01() {
        A04(new Consumer<Notification.Builder>() { // from class: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.1
            @Override // java.util.function.Consumer
            public final /* bridge */ /* synthetic */ void accept(Notification.Builder builder) {
                final NotificationManager notificationManager;
                Notification.Builder builder2 = builder;
                NotificationManager notificationManager2 = (NotificationManager) AbstractVrNotifBuilder.this.mContext.getSystemService("notification");
                if (notificationManager2 == null) {
                    Log.e(AbstractVrNotifBuilder.TAG, "Notification manager is could not be returned, can not toast!");
                    return;
                }
                Notification notificationBuild = builder2.build();
                AbstractVrNotifBuilder.A00(notificationManager2);
                int iIncrementAndGet = AbstractVrNotifBuilder.this.mId;
                if (iIncrementAndGet == 0) {
                    iIncrementAndGet = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
                }
                notificationManager2.notify(AbstractVrNotifBuilder.this.mNotifTag, iIncrementAndGet, notificationBuild);
                AbstractVrNotifBuilder abstractVrNotifBuilder = AbstractVrNotifBuilder.this;
                if (abstractVrNotifBuilder instanceof VrNotifBuilder) {
                    final VrNotifBuilder vrNotifBuilder = (VrNotifBuilder) abstractVrNotifBuilder;
                    if (vrNotifBuilder.mWantsFeed || (notificationManager = (NotificationManager) vrNotifBuilder.mContext.getSystemService("notification")) == null) {
                        return;
                    }
                    final int i = vrNotifBuilder.mId;
                    final String str = vrNotifBuilder.mNotifTag;
                    vrNotifBuilder.mExecutor.mExecutorService.schedule(new Runnable() { // from class: com.oculus.vrnotifications.builderimpl.VrNotifBuilder.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            notificationManager.cancel(str, i);
                        }
                    }, TimeUnit.MILLISECONDS, VrNotifBuilder.TOAST_CANCELLATION_MS);
                }
            }
        });
    }

    /* JADX WARN: Incorrect return type in method signature: (Landroid/app/Notification$Action;)TT; */
    @TargetApi(29)
    public final void A02(Notification.Action action) {
        this.mActions.add(action);
    }

    @TargetApi(29)
    public final void A04(Consumer<Notification.Builder> consumer) {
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
        } else {
            A00(notificationManager);
            A03(builder, consumer);
        }
    }

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }
}
