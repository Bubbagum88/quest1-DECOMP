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
import com.oculus.socialplatform.R;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionHandler;
import com.oculus.vrnotifications.actions.NotificationDeeplinkAction;
import com.oculus.vrnotifications.actions.NotificationDestinationAction;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotifications.actions.NotificationRawAction;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.properties.NotificationDeeplinkLauncher;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C15G;
import kotlin.C1Gc;
import kotlin.C1Ge;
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
    public final List<Notification.Action> mActions = AnonymousClass001.A0m();
    public final List<Person> mPeople = AnonymousClass001.A0m();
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
            ClientTrackingId A0U = C1Ge.A0U("ABUSE_AV_CAPTURE", 0);
            ABUSE_AV_CAPTURE = A0U;
            ClientTrackingId A0U2 = C1Ge.A0U("ACCESS_TOKEN_ERROR", 1);
            ACCESS_TOKEN_ERROR = A0U2;
            ClientTrackingId A0U3 = C1Ge.A0U("MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT", 2);
            MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT = A0U3;
            ClientTrackingId A0U4 = C1Ge.A0U("MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP", 3);
            MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP = A0U4;
            ClientTrackingId A0U5 = C1Ge.A0U("MS_CAPTURE_DISABLED_DUE_TO_CASTING", 4);
            MS_CAPTURE_DISABLED_DUE_TO_CASTING = A0U5;
            ClientTrackingId A0U6 = C1Ge.A0U("MS_CAPTURE_RECORDING_SUCCESS", 5);
            MS_CAPTURE_RECORDING_SUCCESS = A0U6;
            ClientTrackingId A0U7 = C1Ge.A0U("MS_CAST_TO_BROWSER_TIMEOUT", 6);
            MS_CAST_TO_BROWSER_TIMEOUT = A0U7;
            ClientTrackingId A0U8 = C1Ge.A0U("MS_CAST_NOTIF_SENT", 7);
            MS_CAST_NOTIF_SENT = A0U8;
            ClientTrackingId A0U9 = C1Ge.A0U("MS_CASTING_CONNECT", 8);
            MS_CASTING_CONNECT = A0U9;
            ClientTrackingId A0U10 = C1Ge.A0U("MS_CASTING_STARTED", 9);
            MS_CASTING_STARTED = A0U10;
            ClientTrackingId A0U11 = C1Ge.A0U("MS_SCREENSHOT_SUCCESS", 10);
            MS_SCREENSHOT_SUCCESS = A0U11;
            ClientTrackingId A0U12 = C1Ge.A0U("MS_SCREENSHOT_ERROR", 11);
            MS_SCREENSHOT_ERROR = A0U12;
            ClientTrackingId A0U13 = C1Ge.A0U("MS_VIDEO_RECORDING_START", 12);
            MS_VIDEO_RECORDING_START = A0U13;
            ClientTrackingId A0U14 = C1Ge.A0U("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC", 13);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC = A0U14;
            ClientTrackingId A0U15 = C1Ge.A0U("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC", 14);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC = A0U15;
            ClientTrackingId A0U16 = C1Ge.A0U("MS_PHOTO_CAPTURE_DISABLED_FOR_APP", 15);
            MS_PHOTO_CAPTURE_DISABLED_FOR_APP = A0U16;
            ClientTrackingId A0U17 = C1Ge.A0U("MS_PHOTO_CAPTURE_DISABLED", 16);
            MS_PHOTO_CAPTURE_DISABLED = A0U17;
            ClientTrackingId A0U18 = C1Ge.A0U("MS_STREAMING_ERROR", 17);
            MS_STREAMING_ERROR = A0U18;
            ClientTrackingId A0U19 = C1Ge.A0U("MS_STREAMING_UNSUPPORTED_APP", 18);
            MS_STREAMING_UNSUPPORTED_APP = A0U19;
            ClientTrackingId A0U20 = C1Ge.A0U("MS_RECORDING_UNSUPPORTED_APP", 19);
            MS_RECORDING_UNSUPPORTED_APP = A0U20;
            ClientTrackingId A0U21 = C1Ge.A0U("MS_NOW_STREAMING", 20);
            MS_NOW_STREAMING = A0U21;
            ClientTrackingId A0U22 = C1Ge.A0U("PARTIES_CHAT_STARTED", 21);
            PARTIES_CHAT_STARTED = A0U22;
            ClientTrackingId A0U23 = C1Ge.A0U("PARTIES_SWITCH_TO_PARTY_CHAT", 22);
            PARTIES_SWITCH_TO_PARTY_CHAT = A0U23;
            ClientTrackingId A0U24 = C1Ge.A0U("PARTIES_SWITCH_TO_APP_CHAT", 23);
            PARTIES_SWITCH_TO_APP_CHAT = A0U24;
            ClientTrackingId A0U25 = C1Ge.A0U("PARTIES_SWITCH_TO_MUTE", 24);
            PARTIES_SWITCH_TO_MUTE = A0U25;
            ClientTrackingId A0U26 = C1Ge.A0U("PARTIES_RESUME_CHAT", 25);
            PARTIES_RESUME_CHAT = A0U26;
            ClientTrackingId A0U27 = C1Ge.A0U("PARTIES_SUSPEND_CHAT", 26);
            PARTIES_SUSPEND_CHAT = A0U27;
            ClientTrackingId A0U28 = C1Ge.A0U("PARTIES_VOIP_CONNECTED", 27);
            PARTIES_VOIP_CONNECTED = A0U28;
            ClientTrackingId A0U29 = C1Ge.A0U("PARTIES_MIC_SWITCHER_ON", 28);
            PARTIES_MIC_SWITCHER_ON = A0U29;
            ClientTrackingId A0U30 = C1Ge.A0U("PARTIES_MIC_MUTED", 29);
            PARTIES_MIC_MUTED = A0U30;
            ClientTrackingId A0U31 = C1Ge.A0U("PARTIES_APP_CHAT_ON", 30);
            PARTIES_APP_CHAT_ON = A0U31;
            ClientTrackingId A0U32 = C1Ge.A0U("PARTIES_SYSTEM_MIC_MUTED", 31);
            PARTIES_SYSTEM_MIC_MUTED = A0U32;
            ClientTrackingId A0U33 = C1Ge.A0U("PARTIES_PARTY_CHAT_ON", 32);
            PARTIES_PARTY_CHAT_ON = A0U33;
            ClientTrackingId A0U34 = C1Ge.A0U("PARTIES_APP_SWITCH_REMINDER", 33);
            PARTIES_APP_SWITCH_REMINDER = A0U34;
            ClientTrackingId A0U35 = C1Ge.A0U("PARTIES_MEMBER_JOIN_OR_LEAVE", 34);
            PARTIES_MEMBER_JOIN_OR_LEAVE = A0U35;
            ClientTrackingId A0U36 = C1Ge.A0U("PARTIES_VOIP_CONNECTION_ERROR", 35);
            PARTIES_VOIP_CONNECTION_ERROR = A0U36;
            ClientTrackingId A0U37 = C1Ge.A0U("PARTIES_PAUSE_VOIP", 36);
            PARTIES_PAUSE_VOIP = A0U37;
            ClientTrackingId A0U38 = C1Ge.A0U("PARTIES_VOIP_RECONNECT_SUCCESS", 37);
            PARTIES_VOIP_RECONNECT_SUCCESS = A0U38;
            ClientTrackingId A0U39 = C1Ge.A0U("PARTIES_REESTABLISH_VOIP", 38);
            PARTIES_REESTABLISH_VOIP = A0U39;
            ClientTrackingId A0U40 = C1Ge.A0U("VR_MESSENGER_REAUTH_REMOVAL", 39);
            VR_MESSENGER_REAUTH_REMOVAL = A0U40;
            ClientTrackingId A0U41 = C1Ge.A0U("PARTIES_YOU_ARE_LEADER", 40);
            PARTIES_YOU_ARE_LEADER = A0U41;
            ClientTrackingId A0U42 = C1Ge.A0U("PARTIES_LEADER_CHANGED", 41);
            PARTIES_LEADER_CHANGED = A0U42;
            ClientTrackingId A0U43 = C1Ge.A0U("PARTIES_INVITE_SENT", 42);
            PARTIES_INVITE_SENT = A0U43;
            ClientTrackingId A0U44 = C1Ge.A0U("MESSENGER_UPDATE_UNREAD_THREADS_COUNT", 43);
            MESSENGER_UPDATE_UNREAD_THREADS_COUNT = A0U44;
            ClientTrackingId A0U45 = C1Ge.A0U("OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE", 44);
            OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE = A0U45;
            ClientTrackingId A0U46 = C1Ge.A0U("OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT", 45);
            OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT = A0U46;
            ClientTrackingId A0U47 = C1Ge.A0U("OCULUS_SHARING_EDUCATION", 46);
            OCULUS_SHARING_EDUCATION = A0U47;
            ClientTrackingId A0U48 = C1Ge.A0U("OCULUS_SHARING_UPSELL", 47);
            OCULUS_SHARING_UPSELL = A0U48;
            ClientTrackingId A0U49 = C1Ge.A0U("VR_GROUPS_ADDED_TO_GROUP", 48);
            VR_GROUPS_ADDED_TO_GROUP = A0U49;
            ClientTrackingId A0U50 = C1Ge.A0U("VR_GROUPS_REMOVED_FROM_GROUP", 49);
            VR_GROUPS_REMOVED_FROM_GROUP = A0U50;
            ClientTrackingId[] clientTrackingIdArr = new ClientTrackingId[50];
            System.arraycopy(new ClientTrackingId[]{A0U28, A0U29, A0U30, A0U31, A0U32, A0U33, A0U34, A0U35, A0U36, A0U37, A0U38, A0U39, A0U40, A0U41, A0U42, A0U43, A0U44, A0U45, A0U46, A0U47, A0U48, A0U49, A0U50}, C1Gc.A1a(new ClientTrackingId[]{A0U, A0U2, A0U3, A0U4, A0U5, A0U6, A0U7, A0U8, A0U9, A0U10, A0U11, A0U12, A0U13, A0U14, A0U15, A0U16, A0U17, A0U18, A0U19, A0U20, A0U21, A0U22, A0U23, A0U24, A0U25, A0U26, A0U27}, clientTrackingIdArr) ? 1 : 0, clientTrackingIdArr, 27, 23);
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

            public NotificationTrackingData build() {
                return new NotificationTrackingData(this.mFbid, this.mNdid, this.mUuid);
            }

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
    }

    public abstract T getThis();

    public T isFirstParty(ClientTrackingId clientTrackingId) {
        this.mIsFirstParty = true;
        this.mInternalTrackingId = clientTrackingId;
        return this;
    }

    public void onShown(Notification notification) {
    }

    public abstract void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer);

    public T withFeed() {
        this.mWantsFeed = true;
        return this;
    }

    public T withNoClickAction() {
        this.mWithClickAction = false;
        return this;
    }

    public T withNoFeed() {
        this.mWantsFeed = false;
        return this;
    }

    public T withNoSound() {
        this.mWantsSound = false;
        return this;
    }

    public T withNoSystemIconResourceId() {
        this.mSystemIconId = -1;
        return this;
    }

    public T withNoToast() {
        this.mWantsToast = false;
        return this;
    }

    public T withSound() {
        this.mWantsSound = true;
        return this;
    }

    public T withToast() {
        this.mWantsToast = true;
        return this;
    }

    @TargetApi(29)
    private void buildAction(NotificationAction notificationAction, @Nullable PendingIntent pendingIntent) {
        if (pendingIntent != null) {
            withAction(new Notification.Action.Builder(Icon.createWithResource(this.mContext, notificationAction.mIconResourceID), notificationAction.mTitle, pendingIntent).build());
        }
    }

    @Nullable
    private PendingIntent buildPendingIntent(Intent intent) {
        C15G c15g = new C15G();
        c15g.A03(intent, this.mContext.getClassLoader());
        return c15g.A02(this.mContext, NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet(), 134217728);
    }

    @TargetApi(29)
    public T addPerson(Icon icon) {
        addPerson(new Person.Builder().setIcon(icon).build());
        return this;
    }

    public T attachExtraData(JSONObject jSONObject) {
        this.mExtraData = jSONObject;
        return this;
    }

    @Nullable
    public PendingIntent buildDestinationIntent(Context context, int i, NotificationsProperties notificationsProperties) {
        Intent A09 = C1Ge.A09("com.oculus.horizon.AUI_NOTIFICATION_CTA");
        A09.setPackage("com.oculus.horizon");
        A09.putExtra(NotificationsProperties.NOTIFICATION_PROPERTIES, notificationsProperties);
        A09.putExtra("oculus_notification_type", notificationsProperties.mType);
        if (!TextUtils.isEmpty(notificationsProperties.mCustomDataString)) {
            A09.putExtra("extra_custom_data", notificationsProperties.mCustomDataString);
        }
        C15G c15g = new C15G();
        c15g.A03(A09, null);
        c15g.A03 = new ComponentName("com.oculus.horizon", NotificationActionConstants.DESTINATION_ACTION_COMPONENT_NAME);
        return c15g.A02(context, i, 134217728);
    }

    public T forCategory(String str) {
        this.mNotifCategory = str;
        return this;
    }

    public boolean hasValue(long j) {
        return AnonymousClass001.A1O((j > 0L ? 1 : (j == 0L ? 0 : -1)));
    }

    public T ofNotifType(String str) {
        this.mNotifType = str;
        return this;
    }

    public T onBehalfOfApp(Pair<String, Long> pair) {
        this.mRequestingAppInfo = pair;
        return this;
    }

    @TargetApi(26)
    public final void show() {
        toBuilder(new Consumer<Notification.Builder>() { // from class: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.1
            @Override // java.util.function.Consumer
            public void accept(Notification.Builder builder) {
                NotificationManager A07 = C1Ge.A07(AbstractVrNotifBuilder.this.mContext);
                if (A07 == null) {
                    Log.e(AbstractVrNotifBuilder.TAG, "Notification manager is could not be returned, can not toast!");
                    return;
                }
                Notification build = builder.build();
                AbstractVrNotifBuilder.this.ensureChannel(A07);
                int i = AbstractVrNotifBuilder.this.mId;
                if (i == 0) {
                    i = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
                }
                A07.notify(AbstractVrNotifBuilder.this.mNotifTag, i, build);
                AbstractVrNotifBuilder.this.onShown(build);
            }
        });
    }

    @TargetApi(29)
    public final void toBuilder(Consumer<Notification.Builder> consumer) {
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender();
        Notification.Builder builder = new Notification.Builder(this.mContext, CHANNEL);
        if (C1Ge.A1Z(this.mTitle)) {
            builder.setContentTitle(this.mTitle);
            builder.setTicker(this.mTitle);
        }
        if (C1Ge.A1Z(this.mMessage)) {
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
        int i = this.mSoundResource;
        if (i != 0) {
            oculusRemoteNotificationExtender.mCustomSoundResource = i;
            builder.getExtras().putInt("custom_sound_resource_id", this.mSoundResource);
        }
        if (hasValue(this.mExtraData)) {
            oculusRemoteNotificationExtender.mExtraData = this.mExtraData;
            builder.getExtras().putString("oculus_notification_custom_data", this.mExtraData.toString());
        }
        if (C1Ge.A1Z(this.mNotifType)) {
            oculusRemoteNotificationExtender.mNotificationType = this.mNotifType;
            builder.getExtras().putString("oculus_notification_type", this.mNotifType);
        }
        if (C1Ge.A1Z(this.mNotifCategory)) {
            oculusRemoteNotificationExtender.mNotifCategory = this.mNotifCategory;
            builder.getExtras().putString(EXTRA_NOTIFICATION_CATEGORY, this.mNotifCategory);
        }
        long j = this.mRequestId;
        if (j != 0) {
            oculusRemoteNotificationExtender.mRequestId = j;
        }
        if (hasValue(this.mOculusButtonOverrideUri)) {
            oculusRemoteNotificationExtender.mOculusButtonOverride = this.mOculusButtonOverrideUri;
            builder.getExtras().putString("oculus_button_override_uri", this.mOculusButtonOverrideUri.toString());
        }
        Pair<String, Long> pair = this.mRequestingAppInfo;
        if (pair != null) {
            oculusRemoteNotificationExtender.forPackageApp((String) pair.first, C1Ge.A06(pair.second));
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
        NotificationTrackingData notificationTrackingData2 = this.mTrackingData;
        if (notificationTrackingData2 != null && C1Ge.A1Z(notificationTrackingData2.mNdid)) {
            oculusRemoteNotificationExtender.mNdid = this.mTrackingData.mNdid;
            builder.getExtras().putString("oculus_notification_ndid", this.mTrackingData.mNdid);
        }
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
        NotificationManager A07 = C1Ge.A07(this.mContext);
        if (A07 == null) {
            Log.e(TAG, "Notification manager is could not be returned, can not toast!");
        } else {
            ensureChannel(A07);
            toBuilderImpl(builder, consumer);
        }
    }

    @TargetApi(29)
    public T withAction(NotificationRawAction notificationRawAction, @Nullable NotificationsProperties notificationsProperties, int i) {
        NotificationActionHandler notificationActionHandler = notificationRawAction.mActionHandler;
        buildAction(notificationRawAction, buildPendingIntent(C1Ge.A09(notificationActionHandler.mActionName).setPackage(notificationActionHandler.mPackageName).setComponent(new ComponentName(notificationActionHandler.mPackageName, notificationActionHandler.mComponentName)).putExtra("notif_properties", notificationsProperties).putExtra("extra_data", notificationRawAction.mExtraData).putExtra("notif_id", i)));
        return this;
    }

    public T withActionDisplayType(String str) {
        this.mActionDisplayType = str;
        return this;
    }

    public T withAppIcon(Bitmap bitmap) {
        this.mAppBitmap = bitmap;
        return this;
    }

    public T withAppIconUri(String str) {
        this.mAppIconUri = str;
        return this;
    }

    public T withAppNameOverride(String str) {
        this.mAppNameOverride = str;
        return this;
    }

    public T withBodyClickAction(@Nullable PendingIntent pendingIntent) {
        this.mBodyClickAction = pendingIntent;
        return this;
    }

    public T withCustomSoundResource(int i) {
        this.mSoundResource = i;
        return this;
    }

    public T withDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
        this.mDisplayDuration = notificationsDisplayDuration;
        return this;
    }

    @Initializer
    public T withId(int i) {
        this.mId = i;
        return this;
    }

    public T withMediaAttachment(Bitmap bitmap) {
        this.mMediaAttachment = bitmap;
        return this;
    }

    public T withMediaAttachmentUri(String str) {
        this.mMediaAttachmentUri = str;
        return this;
    }

    @Initializer
    public T withMessage(String str) {
        this.mMessage = str;
        return this;
    }

    public T withOculusButtonOverride(Uri uri) {
        this.mOculusButtonOverrideUri = uri;
        return this;
    }

    @Initializer
    public T withRemoteTracking(NotificationTrackingData notificationTrackingData) {
        this.mTrackingData = notificationTrackingData;
        return this;
    }

    public T withRequestId(long j) {
        this.mRequestId = j;
        return this;
    }

    public T withSoundLoop(NotificationsSoundLoop notificationsSoundLoop) {
        this.mSoundLoop = notificationsSoundLoop;
        return this;
    }

    public T withSystemIconColorOverride(@ColorInt int i) {
        this.mSystemIconColorOverride = i;
        return this;
    }

    public T withSystemIconResourceId(int i) {
        this.mSystemIconId = i;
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

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }

    @TargetApi(26)
    public void ensureChannel(NotificationManager notificationManager) {
        NotificationChannel notificationChannel = new NotificationChannel(CHANNEL, CHANNEL, 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
    }

    @TargetApi(29)
    public T addPerson(String str) {
        addPerson(new Person.Builder().setUri(str).build());
        return this;
    }

    public boolean hasValue(@Nullable Uri uri) {
        if (uri != null && !Uri.EMPTY.equals(uri)) {
            return true;
        }
        return false;
    }

    @TargetApi(29)
    public T withAction(NotificationDismissAction notificationDismissAction) {
        buildAction(notificationDismissAction, buildPendingIntent(NotificationActionFactory.getDismissIntent()));
        return this;
    }

    public T withAppIcon(Icon icon) {
        this.mAppIcon = icon;
        return this;
    }

    public T addPerson(Person person) {
        this.mPeople.add(person);
        return this;
    }

    public boolean hasValue(@Nullable JSONObject jSONObject) {
        if (jSONObject != null && jSONObject.length() > 0) {
            return true;
        }
        return false;
    }

    @TargetApi(29)
    public T withAction(Notification.Action action) {
        this.mActions.add(action);
        return this;
    }

    public boolean hasValue(int i) {
        return AnonymousClass001.A1O(i);
    }

    @TargetApi(29)
    public T withAction(NotificationDestinationAction notificationDestinationAction, NotificationsProperties notificationsProperties) {
        buildAction(notificationDestinationAction, buildDestinationIntent(this.mContext, NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet(), notificationsProperties));
        return this;
    }

    public boolean hasValue(@Nullable String str) {
        return C1Ge.A1Z(str);
    }

    @TargetApi(29)
    public T withAction(NotificationDeeplinkAction notificationDeeplinkAction, Uri uri) {
        buildAction(notificationDeeplinkAction, buildPendingIntent(NotificationDeeplinkLauncher.getDeeplinkLaunchIntent(uri)));
        return this;
    }
}
