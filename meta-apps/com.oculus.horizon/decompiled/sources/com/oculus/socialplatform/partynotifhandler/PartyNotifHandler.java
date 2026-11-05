package com.oculus.socialplatform.partynotifhandler;

import android.app.Application;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.partycontroller.PartyController;
import com.oculus.partystatemanager.logging.PartyEventFactory;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.qplhelper.QplHelper;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ScopedOn(Application.class)
/* loaded from: classes2.dex */
public class PartyNotifHandler {
    public static final String CUSTOM_DATA_DESTINATION_APP_ID = "destination_app_id";
    public static final String CUSTOM_DATA_GROUP_LAUNCH_ID = "group_launch_id";
    public static final String CUSTOM_DATA_GROUP_LAUNCH_INVITE_MESSAGE = "group_launch_invite_message";
    public static final String CUSTOM_DATA_HOME_LAUNCH_PARAMS = "home_launch_params";
    public static final String CUSTOM_DATA_IS_GROUP_CALL = "is_group_call";
    public static final String CUSTOM_DATA_MESSAGE = "message";
    public static final String CUSTOM_DATA_PARTY_ACTION = "action";
    public static final String CUSTOM_DATA_PARTY_APP_NAME = "party_app_name";
    public static final String CUSTOM_DATA_PARTY_DOOR_ID = "party_door_id";
    public static final String CUSTOM_DATA_PARTY_HAS_DESTINATION = "has_destination";
    public static final String CUSTOM_DATA_PARTY_HOME_ENABLED = "party_home_enabled";
    public static final String CUSTOM_DATA_PARTY_ID = "party_id";
    public static final String CUSTOM_DATA_PARTY_LEADER_ALIAS = "party_leader_alias";
    public static final String CUSTOM_DATA_PARTY_LEADER_ID = "party_leader_id";
    public static final String CUSTOM_DATA_PARTY_USER_ALIAS = "user_alias";
    public static final String CUSTOM_DATA_PARTY_USER_ID = "user_id";
    public static final String CUSTOM_DATA_PARTY_USER_NAME = "user_name";
    public static final String CUSTOM_DATA_PARTY_WAS_USER_KICKED = "was_user_kicked";
    public static final String CUSTOM_DATA_SENDER_ALIAS = "sender_alias";
    public static final String CUSTOM_DATA_SENDER_PHOTO = "sender_photo";
    public static final String CUSTOM_DATA_SENDER_USER_ID = "sender_id";
    public static final String CUSTOM_DATA_THREAD_ID = "thread_id";
    public static final String CUSTOM_DATA_USER_PHOTO_URI = "user_photo_uri";
    public static final String PACKAGE_SOCIAL_PLATFORM = "com.oculus.socialplatform";
    public static final String PARTY_ACTION_HOME_CLOSE = "HomeClose";
    public static final String PARTY_ACTION_HOME_OPEN = "HomeOpen";
    public static final String PARTY_ACTION_INVITE = "Invite";
    public static final String PARTY_ACTION_JOIN = "Join";
    public static final String PARTY_ACTION_LEAVE = "Leave";
    public static final String PARTY_ACTION_SET_DESTINATION = "SetDestination";
    public static final String REASON_SOCIAL_CAPABILITY_DISABLED = "social capability disabled";
    public static final String TAG = "PartyNotifHandler";
    public static final String TOAST_TYPE_DESTINATION_CHANGED = "oculus_party_update_destination_changed";
    public static final String TOAST_TYPE_GROUP_CALL_RINGING_INVITE = "oculus_group_call_ringing_invite";
    public static final String TOAST_TYPE_HOME_CLOSED = "oculus_party_update_home_closed";
    public static final String TOAST_TYPE_HOME_OPENED = "oculus_party_update_home_opened";
    public static final String TOAST_TYPE_PARTY_INVITE_SENT = "oculus_party_update_invite_sent";
    public static final String TOAST_TYPE_PARTY_RINGING_INVITE = "oculus_party_ringing_invite";
    public static final String TOAST_TYPE_UNKNOWN = "oculus_party_update_unknown";
    public static final String TOAST_TYPE_USER_JOINED = "oculus_party_update_user_joined";
    public static final String TOAST_TYPE_USER_KICKED = "oculus_party_update_user_kicked";
    public static final String TOAST_TYPE_USER_LEFT = "oculus_party_update_user_left";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<Credentials> mCredentials;
    public final InterfaceC04230eN<PartyController> mPartyController;
    public final InterfaceC04230eN<PartyEventFactory> mPartyEventFactory;
    public final PartyInviteTracker mPartyInviteTracker;
    public final InterfaceC04230eN<PartyToaster> mPartyToaster = C08530qc.A0G(AnonymousClass123.A2d);
    public final InterfaceC04230eN<QplHelper> mQplHelper = C08530qc.A0G(AnonymousClass123.A0o);

    public enum PartyNotifType {
        PARTY_INVITE_RECEIVED("oculus_party_invite"),
        PARTY_SILENT_INVITE_RECEIVED("oculus_party_invite_silent"),
        PARTY_UNINVITE_RECEIVED("oculus_party_uninvite"),
        PARTY_UPDATE_RECEIVED("oculus_party_update"),
        PARTY_GROUP_LAUNCH_CHANGED("oculus_group_launch_party_invite"),
        PARTY_USER_LEFT_TOAST("oculus_party_user_left_toast");

        public final String name;

        PartyNotifType(String str) {
            this.name = str;
        }

        public static boolean isPartyNotif(String str) {
            for (PartyNotifType partyNotifType : values()) {
                if (partyNotifType.name.equals(str)) {
                    return true;
                }
            }
            return false;
        }
    }

    @Inject
    public PartyNotifHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mCredentials = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A01);
        this.mPartyEventFactory = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0G);
        this.mPartyController = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4F);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mPartyInviteTracker = new PartyInviteTracker(C08520qb.A0A(this.mContext));
        DeviceConfigUtil.A00(C08520qb.A0A(this.mContext));
    }
}
