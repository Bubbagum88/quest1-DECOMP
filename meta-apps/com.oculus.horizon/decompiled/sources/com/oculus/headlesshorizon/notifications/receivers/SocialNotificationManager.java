package com.oculus.headlesshorizon.notifications.receivers;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.headlesshorizon.remotelaunch.QueuedRemoteLaunchProcessor;
import com.oculus.horizon.fbconnect.FBConnectHelper;
import com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class SocialNotificationManager {
    public static final String ACTION_UPDATE_CURRENT_FACEBOOK_ACCOUNT = "com.oculus.fbconnect.UPDATE_CURRENT_FACEBOOK_ACCOUNT";
    public static final String CUSTOM_DATA_ACCEPTER_USER_ID = "accepter_id";
    public static final String CUSTOM_DATA_SENDER_USER_ID = "sender_id";
    public static final String EXTRA_CUSTOM_DATA = "extra_custom_data";
    public static final String EXTRA_NOTIFICATION_ID = "oculus_notification_id";
    public static final String EXTRA_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String EXTRA_NOTIFICATION_UUID = "oculus_notification_uuid";
    public static final String MESSAGE_TOAST_DURATION_DC = "oculus_notifications:message_toast_duration";
    public static final int NOTIFICATION_SMALL_ICON = 2131230753;
    public static final String REMOTE_LAUNCH_LOGGING_SOURCE = "queued_remote_launch";
    public static final String SYSTEM_ACTIVITIES_PACKAGE = "com.oculus.systemactivities";
    public static final String SYSTEM_UTILITIES_PACKAGE = "com.oculus.vrshell.home";
    public static final String TAG = "SocialNotificationManager";
    public static volatile SocialNotificationManager _UL__ULSEP_com_oculus_headlesshorizon_notifications_receivers_SocialNotificationManager_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC04230eN<RemoteLaunchLogger> mRemoteLaunchLogger;
    public final InterfaceC04230eN<QueuedRemoteLaunchProcessor> mQueuedRemoteLaunchProcessor = C08530qc.A0G(AnonymousClass123.A3o);
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper = C08530qc.A0G(AnonymousClass123.A5V);

    public enum SocialNotificationType {
        EVENT_START("oculus_event_start"),
        EVENT_INVITE("oc_vr_event_invite"),
        FRIEND_REQUEST_RECEIVED("oculus_friend_request"),
        FRIEND_REQUEST_ACCEPTED("oculus_friend_request_accept"),
        MESSAGING_NEW_MESSAGE("oculus_messaging_new_message"),
        VR_MESSAGING_NEW_MESSAGE("oculus_vr_messaging_new_message"),
        PARTY_INVITE_RECEIVED("oculus_party_invite"),
        PARTY_INVITE_SILENT_RECEIVED("oculus_party_invite_silent"),
        PARTY_GATHER_IN_APPLICATION_RECEIVED("oculus_party_gather_in_application"),
        PARTY_UNINVITE_RECEIVED("oculus_party_uninvite"),
        PARTY_UPDATE_RECEIVED("oculus_party_update"),
        ROOM_INVITE_RECEIVED("oculus_room_invite"),
        USER_STATUS_UPDATED("oculus_user_status"),
        ACHIEVEMENT_UNLOCKED("oculus_achievement_unlock"),
        OC_FACEBOOK_LINK_STATUS_CHANGED("oc_facebook_link_status_changed"),
        QUEUED_REMOTE_LAUNCH("oculus_queued_remote_launch"),
        SAVE_VR_FB_POST("oculus_save_vr_fb_post");

        public final String graphQLName;

        public static boolean isNotShownToUser(String str) {
            return C08530qc.A1Z(USER_STATUS_UPDATED, str) || C08530qc.A1Z(PARTY_GATHER_IN_APPLICATION_RECEIVED, str) || C08530qc.A1Z(PARTY_UPDATE_RECEIVED, str) || C08530qc.A1Z(PARTY_UNINVITE_RECEIVED, str) || C08530qc.A1Z(OC_FACEBOOK_LINK_STATUS_CHANGED, str) || C08530qc.A1Z(QUEUED_REMOTE_LAUNCH, str);
        }

        public static boolean isSocialNotification(String str) {
            return C08530qc.A1Z(FRIEND_REQUEST_RECEIVED, str) || C08530qc.A1Z(FRIEND_REQUEST_ACCEPTED, str) || C08530qc.A1Z(USER_STATUS_UPDATED, str) || C08530qc.A1Z(ROOM_INVITE_RECEIVED, str) || C08530qc.A1Z(PARTY_INVITE_RECEIVED, str) || C08530qc.A1Z(PARTY_GATHER_IN_APPLICATION_RECEIVED, str) || C08530qc.A1Z(PARTY_UNINVITE_RECEIVED, str) || C08530qc.A1Z(PARTY_UPDATE_RECEIVED, str) || C08530qc.A1Z(MESSAGING_NEW_MESSAGE, str) || C08530qc.A1Z(VR_MESSAGING_NEW_MESSAGE, str) || C08530qc.A1Z(EVENT_START, str) || C08530qc.A1Z(EVENT_INVITE, str) || C08530qc.A1Z(ACHIEVEMENT_UNLOCKED, str) || C08530qc.A1Z(OC_FACEBOOK_LINK_STATUS_CHANGED, str) || C08530qc.A1Z(QUEUED_REMOTE_LAUNCH, str) || C08530qc.A1Z(SAVE_VR_FB_POST, str);
        }

        SocialNotificationType(String str) {
            this.graphQLName = str;
        }
    }

    @Inject
    public SocialNotificationManager(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this.mRemoteLaunchLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4l);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
