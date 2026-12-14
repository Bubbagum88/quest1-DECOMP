package com.oculus.vrnotifications.builder;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Person;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.Rect;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.fitnesstracker.R;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionHandler;
import com.oculus.vrnotifications.actions.NotificationDeeplinkAction;
import com.oculus.vrnotifications.actions.NotificationDestinationAction;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotifications.actions.NotificationRawAction;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.properties.NotificationDeeplinkLauncher;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.function.Consumer;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AbstractVrNotifBuilder {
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
    public String mActionDisplayType;
    public Bitmap mAppBitmap;
    public Icon mAppIcon;
    public String mAppIconUri;
    public String mAppNameOverride;
    public PendingIntent mBodyClickAction;
    public final Context mContext;
    public NotificationsDisplayDuration mDisplayDuration;
    public JSONObject mExtraData;
    public int mId;
    public ClientTrackingId mInternalTrackingId;
    public Bitmap mMediaAttachment;
    public String mMediaAttachmentUri;
    public String mMessage;
    public String mNotifCategory;
    public String mNotifTag;
    public String mNotifType;
    public Uri mOculusButtonOverrideUri;
    public long mRequestId;
    public Pair mRequestingAppInfo;
    public NotificationsSoundLoop mSoundLoop;
    public int mSoundResource;
    public String mTitle;
    public NotificationTrackingData mTrackingData;
    public boolean mWantsFeed;
    public boolean mWantsSound;
    public boolean mWantsToast;
    public boolean mIsFirstParty = false;
    public int mSystemIconId = -1;
    public final List mActions = AnonymousClass000.A0i();
    public final List mPeople = AnonymousClass000.A0i();
    public int mSystemIconColorOverride = -1;
    public boolean mWithClickAction = true;

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unknown enum class pattern. Please report as an issue! */
    public final class ClientTrackingId {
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
            ClientTrackingId A0D = AnonymousClass001.A0D("ABUSE_AV_CAPTURE", 0);
            ABUSE_AV_CAPTURE = A0D;
            ClientTrackingId A0D2 = AnonymousClass001.A0D("ACCESS_TOKEN_ERROR", 1);
            ACCESS_TOKEN_ERROR = A0D2;
            ClientTrackingId A0D3 = AnonymousClass001.A0D("MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT", 2);
            MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT = A0D3;
            ClientTrackingId A0D4 = AnonymousClass001.A0D("MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP", 3);
            MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP = A0D4;
            ClientTrackingId A0D5 = AnonymousClass001.A0D("MS_CAPTURE_DISABLED_DUE_TO_CASTING", 4);
            MS_CAPTURE_DISABLED_DUE_TO_CASTING = A0D5;
            ClientTrackingId A0D6 = AnonymousClass001.A0D("MS_CAPTURE_RECORDING_SUCCESS", 5);
            MS_CAPTURE_RECORDING_SUCCESS = A0D6;
            ClientTrackingId A0D7 = AnonymousClass001.A0D("MS_CAST_TO_BROWSER_TIMEOUT", 6);
            MS_CAST_TO_BROWSER_TIMEOUT = A0D7;
            ClientTrackingId A0D8 = AnonymousClass001.A0D("MS_CAST_NOTIF_SENT", 7);
            MS_CAST_NOTIF_SENT = A0D8;
            ClientTrackingId A0D9 = AnonymousClass001.A0D("MS_CASTING_CONNECT", 8);
            MS_CASTING_CONNECT = A0D9;
            ClientTrackingId A0D10 = AnonymousClass001.A0D("MS_CASTING_STARTED", 9);
            MS_CASTING_STARTED = A0D10;
            ClientTrackingId A0D11 = AnonymousClass001.A0D("MS_SCREENSHOT_SUCCESS", 10);
            MS_SCREENSHOT_SUCCESS = A0D11;
            ClientTrackingId A0D12 = AnonymousClass001.A0D("MS_SCREENSHOT_ERROR", 11);
            MS_SCREENSHOT_ERROR = A0D12;
            ClientTrackingId A0D13 = AnonymousClass001.A0D("MS_VIDEO_RECORDING_START", 12);
            MS_VIDEO_RECORDING_START = A0D13;
            ClientTrackingId A0D14 = AnonymousClass001.A0D("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC", 13);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC = A0D14;
            ClientTrackingId A0D15 = AnonymousClass001.A0D("MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC", 14);
            MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC = A0D15;
            ClientTrackingId A0D16 = AnonymousClass001.A0D("MS_PHOTO_CAPTURE_DISABLED_FOR_APP", 15);
            MS_PHOTO_CAPTURE_DISABLED_FOR_APP = A0D16;
            ClientTrackingId A0D17 = AnonymousClass001.A0D("MS_PHOTO_CAPTURE_DISABLED", 16);
            MS_PHOTO_CAPTURE_DISABLED = A0D17;
            ClientTrackingId A0D18 = AnonymousClass001.A0D("MS_STREAMING_ERROR", 17);
            MS_STREAMING_ERROR = A0D18;
            ClientTrackingId A0D19 = AnonymousClass001.A0D("MS_STREAMING_UNSUPPORTED_APP", 18);
            MS_STREAMING_UNSUPPORTED_APP = A0D19;
            ClientTrackingId A0D20 = AnonymousClass001.A0D("MS_RECORDING_UNSUPPORTED_APP", 19);
            MS_RECORDING_UNSUPPORTED_APP = A0D20;
            ClientTrackingId A0D21 = AnonymousClass001.A0D("MS_NOW_STREAMING", 20);
            MS_NOW_STREAMING = A0D21;
            ClientTrackingId A0D22 = AnonymousClass001.A0D("PARTIES_CHAT_STARTED", 21);
            PARTIES_CHAT_STARTED = A0D22;
            ClientTrackingId A0D23 = AnonymousClass001.A0D("PARTIES_SWITCH_TO_PARTY_CHAT", 22);
            PARTIES_SWITCH_TO_PARTY_CHAT = A0D23;
            ClientTrackingId A0D24 = AnonymousClass001.A0D("PARTIES_SWITCH_TO_APP_CHAT", 23);
            PARTIES_SWITCH_TO_APP_CHAT = A0D24;
            ClientTrackingId A0D25 = AnonymousClass001.A0D("PARTIES_SWITCH_TO_MUTE", 24);
            PARTIES_SWITCH_TO_MUTE = A0D25;
            ClientTrackingId A0D26 = AnonymousClass001.A0D("PARTIES_RESUME_CHAT", 25);
            PARTIES_RESUME_CHAT = A0D26;
            ClientTrackingId A0D27 = AnonymousClass001.A0D("PARTIES_SUSPEND_CHAT", 26);
            PARTIES_SUSPEND_CHAT = A0D27;
            ClientTrackingId A0D28 = AnonymousClass001.A0D("PARTIES_VOIP_CONNECTED", 27);
            PARTIES_VOIP_CONNECTED = A0D28;
            ClientTrackingId A0D29 = AnonymousClass001.A0D("PARTIES_MIC_SWITCHER_ON", 28);
            PARTIES_MIC_SWITCHER_ON = A0D29;
            ClientTrackingId A0D30 = AnonymousClass001.A0D("PARTIES_MIC_MUTED", 29);
            PARTIES_MIC_MUTED = A0D30;
            ClientTrackingId A0D31 = AnonymousClass001.A0D("PARTIES_APP_CHAT_ON", 30);
            PARTIES_APP_CHAT_ON = A0D31;
            ClientTrackingId A0D32 = AnonymousClass001.A0D("PARTIES_SYSTEM_MIC_MUTED", 31);
            PARTIES_SYSTEM_MIC_MUTED = A0D32;
            ClientTrackingId A0D33 = AnonymousClass001.A0D("PARTIES_PARTY_CHAT_ON", 32);
            PARTIES_PARTY_CHAT_ON = A0D33;
            ClientTrackingId A0D34 = AnonymousClass001.A0D("PARTIES_APP_SWITCH_REMINDER", 33);
            PARTIES_APP_SWITCH_REMINDER = A0D34;
            ClientTrackingId A0D35 = AnonymousClass001.A0D("PARTIES_MEMBER_JOIN_OR_LEAVE", 34);
            PARTIES_MEMBER_JOIN_OR_LEAVE = A0D35;
            ClientTrackingId A0D36 = AnonymousClass001.A0D("PARTIES_VOIP_CONNECTION_ERROR", 35);
            PARTIES_VOIP_CONNECTION_ERROR = A0D36;
            ClientTrackingId A0D37 = AnonymousClass001.A0D("PARTIES_PAUSE_VOIP", 36);
            PARTIES_PAUSE_VOIP = A0D37;
            ClientTrackingId A0D38 = AnonymousClass001.A0D("PARTIES_VOIP_RECONNECT_SUCCESS", 37);
            PARTIES_VOIP_RECONNECT_SUCCESS = A0D38;
            ClientTrackingId A0D39 = AnonymousClass001.A0D("PARTIES_REESTABLISH_VOIP", 38);
            PARTIES_REESTABLISH_VOIP = A0D39;
            ClientTrackingId A0D40 = AnonymousClass001.A0D("VR_MESSENGER_REAUTH_REMOVAL", 39);
            VR_MESSENGER_REAUTH_REMOVAL = A0D40;
            ClientTrackingId A0D41 = AnonymousClass001.A0D("PARTIES_YOU_ARE_LEADER", 40);
            PARTIES_YOU_ARE_LEADER = A0D41;
            ClientTrackingId A0D42 = AnonymousClass001.A0D("PARTIES_LEADER_CHANGED", 41);
            PARTIES_LEADER_CHANGED = A0D42;
            ClientTrackingId A0D43 = AnonymousClass001.A0D("PARTIES_INVITE_SENT", 42);
            PARTIES_INVITE_SENT = A0D43;
            ClientTrackingId A0D44 = AnonymousClass001.A0D("MESSENGER_UPDATE_UNREAD_THREADS_COUNT", 43);
            MESSENGER_UPDATE_UNREAD_THREADS_COUNT = A0D44;
            ClientTrackingId A0D45 = AnonymousClass001.A0D("OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE", 44);
            OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE = A0D45;
            ClientTrackingId A0D46 = AnonymousClass001.A0D("OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT", 45);
            OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT = A0D46;
            ClientTrackingId A0D47 = AnonymousClass001.A0D("OCULUS_SHARING_EDUCATION", 46);
            OCULUS_SHARING_EDUCATION = A0D47;
            ClientTrackingId A0D48 = AnonymousClass001.A0D("OCULUS_SHARING_UPSELL", 47);
            OCULUS_SHARING_UPSELL = A0D48;
            ClientTrackingId A0D49 = AnonymousClass001.A0D("VR_GROUPS_ADDED_TO_GROUP", 48);
            VR_GROUPS_ADDED_TO_GROUP = A0D49;
            ClientTrackingId A0D50 = AnonymousClass001.A0D("VR_GROUPS_REMOVED_FROM_GROUP", 49);
            VR_GROUPS_REMOVED_FROM_GROUP = A0D50;
            ClientTrackingId[] clientTrackingIdArr = new ClientTrackingId[50];
            System.arraycopy(new ClientTrackingId[]{A0D, A0D2, A0D3, A0D4, A0D5, A0D6, A0D7, A0D8, A0D9, A0D10, A0D11, A0D12, A0D13, A0D14, A0D15, A0D16, A0D17, A0D18, A0D19, A0D20, A0D21, A0D22, A0D23, A0D24, A0D25, A0D26, A0D27}, 0, clientTrackingIdArr, 0, 27);
            System.arraycopy(new ClientTrackingId[]{A0D28, A0D29, A0D30, A0D31, A0D32, A0D33, A0D34, A0D35, A0D36, A0D37, A0D38, A0D39, A0D40, A0D41, A0D42, A0D43, A0D44, A0D45, A0D46, A0D47, A0D48, A0D49, A0D50}, 0, clientTrackingIdArr, 27, 23);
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

    public class NotificationTrackingData {
        public long mFbid;
        public String mNdid;
        public String mUuid;

        public class Builder {
            public long mFbid;
            public String mNdid;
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

        public NotificationTrackingData(String str, String str2) {
            this(0L, str, str2);
        }

        public long getFbid() {
            return this.mFbid;
        }

        public String getNdid() {
            return this.mNdid;
        }

        public String getUuid() {
            return this.mUuid;
        }

        public NotificationTrackingData(long j, String str, String str2) {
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

    private PendingIntent buildPendingIntent(Intent intent) {
        Bundle bundle = null;
        HashSet A0R = AnonymousClass001.A0R();
        ClassLoader classLoader = this.mContext.getClassLoader();
        ComponentName component = intent.getComponent();
        String action = intent.getAction();
        Uri data = intent.getData();
        String type = intent.getType();
        Rect sourceBounds = intent.getSourceBounds();
        Intent selector = intent.getSelector();
        ClipData clipData = intent.getClipData();
        Set<String> categories = intent.getCategories();
        if (categories != null) {
            A0R.addAll(categories);
        }
        int flags = intent.getFlags();
        if (intent.getExtras() != null) {
            if (classLoader != null) {
                intent.setExtrasClassLoader(classLoader);
            }
            Bundle extras = intent.getExtras();
            bundle = new Bundle();
            if (classLoader != null) {
                bundle.setClassLoader(classLoader);
            }
            bundle.putAll(extras);
        }
        Context context = this.mContext;
        int incrementAndGet = NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet();
        Intent intent2 = new Intent();
        intent2.setComponent(component);
        intent2.setFlags(flags);
        intent2.setAction(action);
        intent2.setDataAndType(data, type);
        intent2.setSourceBounds(sourceBounds);
        intent2.setSelector(selector);
        intent2.setClipData(clipData);
        Iterator it = A0R.iterator();
        while (it.hasNext()) {
            intent2.addCategory(AnonymousClass000.A0T(it));
        }
        if (bundle != null) {
            intent2.setExtrasClassLoader(context.getClassLoader());
            intent2.putExtras(bundle);
        }
        if (intent2.getComponent() == null) {
            throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
        }
        intent2.setPackage(intent2.getComponent().getPackageName());
        return PendingIntent.getBroadcast(context, incrementAndGet, intent2, 201326592);
    }

    public abstract AbstractVrNotifBuilder getThis();

    public AbstractVrNotifBuilder isFirstParty(ClientTrackingId clientTrackingId) {
        this.mIsFirstParty = true;
        this.mInternalTrackingId = clientTrackingId;
        return this;
    }

    public void onShown(Notification notification) {
    }

    public abstract void toBuilderImpl(Notification.Builder builder, Consumer consumer);

    public AbstractVrNotifBuilder withFeed() {
        this.mWantsFeed = true;
        return this;
    }

    public AbstractVrNotifBuilder withNoClickAction() {
        this.mWithClickAction = false;
        return this;
    }

    public AbstractVrNotifBuilder withNoFeed() {
        this.mWantsFeed = false;
        return this;
    }

    public AbstractVrNotifBuilder withNoSound() {
        this.mWantsSound = false;
        return this;
    }

    public AbstractVrNotifBuilder withNoSystemIconResourceId() {
        this.mSystemIconId = -1;
        return this;
    }

    public AbstractVrNotifBuilder withNoToast() {
        this.mWantsToast = false;
        return this;
    }

    public AbstractVrNotifBuilder withSound() {
        this.mWantsSound = true;
        return this;
    }

    public AbstractVrNotifBuilder withToast() {
        this.mWantsToast = true;
        return this;
    }

    private void buildAction(NotificationAction notificationAction, PendingIntent pendingIntent) {
        if (pendingIntent != null) {
            withAction(new Notification.Action.Builder(Icon.createWithResource(this.mContext, notificationAction.mIconResourceID), notificationAction.mTitle, pendingIntent).build());
        }
    }

    public AbstractVrNotifBuilder addPerson(Icon icon) {
        addPerson(new Person.Builder().setIcon(icon).build());
        return this;
    }

    public PendingIntent buildDestinationIntent(Context context, int i, NotificationsProperties notificationsProperties) {
        Intent intent = new Intent("com.oculus.horizon.AUI_NOTIFICATION_CTA");
        intent.setPackage("com.oculus.horizon");
        intent.putExtra(NotificationsProperties.NOTIFICATION_PROPERTIES, notificationsProperties);
        intent.putExtra("oculus_notification_type", notificationsProperties.mType);
        if (!TextUtils.isEmpty(notificationsProperties.mCustomDataString)) {
            intent.putExtra("extra_custom_data", notificationsProperties.mCustomDataString);
        }
        Bundle bundle = null;
        HashSet A0R = AnonymousClass001.A0R();
        intent.getComponent();
        String action = intent.getAction();
        Uri data = intent.getData();
        String type = intent.getType();
        Rect sourceBounds = intent.getSourceBounds();
        Intent selector = intent.getSelector();
        ClipData clipData = intent.getClipData();
        Set<String> categories = intent.getCategories();
        if (categories != null) {
            A0R.addAll(categories);
        }
        int flags = intent.getFlags();
        if (intent.getExtras() != null) {
            Bundle extras = intent.getExtras();
            bundle = new Bundle();
            bundle.putAll(extras);
        }
        ComponentName componentName = new ComponentName("com.oculus.horizon", NotificationActionConstants.DESTINATION_ACTION_COMPONENT_NAME);
        Intent intent2 = new Intent();
        intent2.setComponent(componentName);
        intent2.setFlags(flags);
        intent2.setAction(action);
        intent2.setDataAndType(data, type);
        intent2.setSourceBounds(sourceBounds);
        intent2.setSelector(selector);
        intent2.setClipData(clipData);
        Iterator it = A0R.iterator();
        while (it.hasNext()) {
            intent2.addCategory(AnonymousClass000.A0T(it));
        }
        if (bundle != null) {
            intent2.setExtrasClassLoader(context.getClassLoader());
            intent2.putExtras(bundle);
        }
        if (intent2.getComponent() == null) {
            throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
        }
        intent2.setPackage(intent2.getComponent().getPackageName());
        return PendingIntent.getBroadcast(context, i, intent2, 201326592);
    }

    public void ensureChannel(NotificationManager notificationManager) {
        NotificationChannel notificationChannel = new NotificationChannel(CHANNEL, CHANNEL, 4);
        notificationChannel.setDescription("The default vr notifications channel");
        notificationManager.createNotificationChannel(notificationChannel);
    }

    public boolean hasValue(long j) {
        return AnonymousClass000.A1P((j > 0L ? 1 : (j == 0L ? 0 : -1)));
    }

    public final void show() {
        toBuilder(new Consumer() { // from class: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.1
            @Override // java.util.function.Consumer
            public void accept(Notification.Builder builder) {
                NotificationManager notificationManager = (NotificationManager) AbstractVrNotifBuilder.this.mContext.getSystemService("notification");
                if (notificationManager == null) {
                    Log.e(AbstractVrNotifBuilder.TAG, "Notification manager is could not be returned, can not toast!");
                    return;
                }
                Notification build = builder.build();
                AbstractVrNotifBuilder.this.ensureChannel(notificationManager);
                int i = AbstractVrNotifBuilder.this.mId;
                if (i == 0) {
                    i = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
                }
                notificationManager.notify(AbstractVrNotifBuilder.this.mNotifTag, i, build);
            }
        });
    }

    public final void toBuilder(Consumer consumer) {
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
        if (hasValue(this.mExtraData)) {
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
        if (hasValue(this.mOculusButtonOverrideUri)) {
            oculusRemoteNotificationExtender.mOculusButtonOverride = this.mOculusButtonOverrideUri;
            builder.getExtras().putString(EXTRA_OCULUS_BUTTON_OVERRIDE_URI, this.mOculusButtonOverrideUri.toString());
        }
        Pair pair = this.mRequestingAppInfo;
        if (pair != null) {
            oculusRemoteNotificationExtender.forPackageApp((String) pair.first, ((Number) pair.second).longValue());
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
        Iterator it = this.mActions.iterator();
        while (it.hasNext()) {
            builder.addAction((Notification.Action) it.next());
        }
        Iterator it2 = this.mPeople.iterator();
        while (it2.hasNext()) {
            builder.addPerson((Person) it2.next());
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
            ensureChannel(notificationManager);
            consumer.accept(builder);
        }
    }

    public AbstractVrNotifBuilder withAction(NotificationDestinationAction notificationDestinationAction, NotificationsProperties notificationsProperties) {
        buildAction(notificationDestinationAction, buildDestinationIntent(this.mContext, NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet(), notificationsProperties));
        return this;
    }

    public AbstractVrNotifBuilder(Context context) {
        this.mContext = context;
    }

    public AbstractVrNotifBuilder attachExtraData(JSONObject jSONObject) {
        this.mExtraData = jSONObject;
        return this;
    }

    public AbstractVrNotifBuilder forCategory(String str) {
        this.mNotifCategory = str;
        return this;
    }

    public AbstractVrNotifBuilder ofNotifType(String str) {
        this.mNotifType = str;
        return this;
    }

    public AbstractVrNotifBuilder onBehalfOfApp(Pair pair) {
        this.mRequestingAppInfo = pair;
        return this;
    }

    public AbstractVrNotifBuilder withActionDisplayType(String str) {
        this.mActionDisplayType = str;
        return this;
    }

    public AbstractVrNotifBuilder withAppIcon(Bitmap bitmap) {
        this.mAppBitmap = bitmap;
        return this;
    }

    public AbstractVrNotifBuilder withAppIconUri(String str) {
        this.mAppIconUri = str;
        return this;
    }

    public AbstractVrNotifBuilder withAppNameOverride(String str) {
        this.mAppNameOverride = str;
        return this;
    }

    public AbstractVrNotifBuilder withBodyClickAction(PendingIntent pendingIntent) {
        this.mBodyClickAction = pendingIntent;
        return this;
    }

    public AbstractVrNotifBuilder withCustomSoundResource(int i) {
        this.mSoundResource = i;
        return this;
    }

    public AbstractVrNotifBuilder withDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
        this.mDisplayDuration = notificationsDisplayDuration;
        return this;
    }

    public AbstractVrNotifBuilder withId(int i) {
        this.mId = i;
        return this;
    }

    public AbstractVrNotifBuilder withMediaAttachment(Bitmap bitmap) {
        this.mMediaAttachment = bitmap;
        return this;
    }

    public AbstractVrNotifBuilder withMediaAttachmentUri(String str) {
        this.mMediaAttachmentUri = str;
        return this;
    }

    public AbstractVrNotifBuilder withMessage(String str) {
        this.mMessage = str;
        return this;
    }

    public AbstractVrNotifBuilder withOculusButtonOverride(Uri uri) {
        this.mOculusButtonOverrideUri = uri;
        return this;
    }

    public AbstractVrNotifBuilder withRemoteTracking(NotificationTrackingData notificationTrackingData) {
        this.mTrackingData = notificationTrackingData;
        return this;
    }

    public AbstractVrNotifBuilder withRequestId(long j) {
        this.mRequestId = j;
        return this;
    }

    public AbstractVrNotifBuilder withSoundLoop(NotificationsSoundLoop notificationsSoundLoop) {
        this.mSoundLoop = notificationsSoundLoop;
        return this;
    }

    public AbstractVrNotifBuilder withSystemIconColorOverride(int i) {
        this.mSystemIconColorOverride = i;
        return this;
    }

    public AbstractVrNotifBuilder withSystemIconResourceId(int i) {
        this.mSystemIconId = i;
        return this;
    }

    public AbstractVrNotifBuilder withTag(String str) {
        this.mNotifTag = str;
        return this;
    }

    public AbstractVrNotifBuilder withTitle(String str) {
        this.mTitle = str;
        return this;
    }

    public AbstractVrNotifBuilder addPerson(String str) {
        addPerson(new Person.Builder().setUri(str).build());
        return this;
    }

    public boolean hasValue(Uri uri) {
        if (uri != null && !Uri.EMPTY.equals(uri)) {
            return true;
        }
        return false;
    }

    public AbstractVrNotifBuilder withAction(NotificationRawAction notificationRawAction, NotificationsProperties notificationsProperties, int i) {
        NotificationActionHandler notificationActionHandler = notificationRawAction.mActionHandler;
        buildAction(notificationRawAction, buildPendingIntent(new Intent(notificationActionHandler.mActionName).setPackage(notificationActionHandler.mPackageName).setComponent(new ComponentName(notificationActionHandler.mPackageName, notificationActionHandler.mComponentName)).putExtra(NotificationActionConstants.RAW_ACTION_NOTIF_PROPERTIES_KEY, notificationsProperties).putExtra("extra_data", notificationRawAction.mExtraData).putExtra(NotificationActionConstants.RAW_ACTION_NOTIF_ID_KEY, i)));
        return this;
    }

    public AbstractVrNotifBuilder withAppIcon(Icon icon) {
        this.mAppIcon = icon;
        return this;
    }

    public AbstractVrNotifBuilder addPerson(Person person) {
        this.mPeople.add(person);
        return this;
    }

    public boolean hasValue(JSONObject jSONObject) {
        if (jSONObject != null && jSONObject.length() > 0) {
            return true;
        }
        return false;
    }

    public AbstractVrNotifBuilder withAction(NotificationDeeplinkAction notificationDeeplinkAction, Uri uri) {
        buildAction(notificationDeeplinkAction, buildPendingIntent(NotificationDeeplinkLauncher.getDeeplinkLaunchIntent(uri)));
        return this;
    }

    public boolean hasValue(String str) {
        return !TextUtils.isEmpty(str);
    }

    public AbstractVrNotifBuilder withAction(NotificationDismissAction notificationDismissAction) {
        buildAction(notificationDismissAction, buildPendingIntent(NotificationActionFactory.getDismissIntent()));
        return this;
    }

    public boolean hasValue(int i) {
        return AnonymousClass000.A1P(i);
    }

    public AbstractVrNotifBuilder withAction(Notification.Action action) {
        this.mActions.add(action);
        return this;
    }
}
