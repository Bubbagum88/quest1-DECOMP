package com.oculus.socialplatform.partynotifhandler;

import android.app.Application;
import android.app.NotificationManager;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.socialplatform.qplhelper.QplHelper;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicInteger;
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
public class PartyToaster {
    public static final String ACTION_RECEIVER_COMPONENT_NAME = "com.oculus.socialplatform.receivers.PartyNotifActionsReceiver";
    public static final String ACTION_RECEIVER_COMPONENT_PACKAGE = "com.oculus.socialplatform";
    public static final String CURRENT_MIC_STATE_REMINDER_TAG = "oculus_party_current_mic_state_reminder";
    public static final String EXTRA_DESTINATION_APP_ID = "destination_app_id";
    public static final String EXTRA_GROUP_LAUNCH_ID = "group_launch_id";
    public static final String EXTRA_LAUNCH_PARAMS = "launch_params_as_json_string";
    public static final String EXTRA_PARTY_DOOR_ID = "party_door_id";
    public static final String EXTRA_PARTY_ID = "party_id";
    public static final String EXTRA_THREAD_ID = "thread_id";
    public static final String EXTRA_TRAVEL_IMMEDIATELY = "travel_immediately";
    public static final String GROUP_CALL_RING_NOTIFICATION_TAG = "oculus_group_call_ringing_invite";
    public static final int HANGUP_SOUND_RES_ID = 2131623939;
    public static final String HOME_TRAVEL_INTENT_ACTION = "com.oculus.socialplatform.parties.intent.action.HOME_TRAVEL_BUTTON_CLICK";
    public static final String MIC_SWITCH_TO_APP_TAG = "oculus_party_mic_switch_app";
    public static final String MIC_SWITCH_TO_MUTE_TAG = "oculus_party_mic_switch_mute";
    public static final String MIC_SWITCH_TO_PARTY_TAG = "oculus_party_mic_switch_party";
    public static final String NOTIFICATION_CATEGORY = "social";
    public static final int NOTIFICATION_SMALL_ICON = 2131230753;
    public static final String PARTY_EXIT_TOAST_TAG = "oculus_party_self_leave";
    public static final int PARTY_ICON = 2131230745;
    public static final String PARTY_INVITE_ACCEPT_ACTION = "com.oculus.socialplatform.parties.intent.action.PARTY_INVITE_ACCEPT_CLICK";
    public static final String PARTY_INVITE_NOTIFICATION_TAG = "oculus_party_ringing_invite";
    public static final String TAG = "PartyToaster";
    public static final String TRAVEL_INTENT_ACTION = "com.oculus.socialplatform.parties.intent.action.TRAVEL_BUTTON_CLICK";
    public static final AtomicInteger sNotifId = new AtomicInteger(311000);
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<NotificationManager> mNotificationManager;
    public final InterfaceC04230eN<QplHelper> mQplHelper = C08530qc.A0G(AnonymousClass123.A0o);
    public final ConcurrentLinkedQueue<Pair<String, Integer>> mMicStateNotifIdsAndTags = new ConcurrentLinkedQueue<>();
    public final ConcurrentLinkedQueue<Pair<String, Integer>> mSelfMembershipNotifIdsAndTags = new ConcurrentLinkedQueue<>();

    @Inject
    public PartyToaster(InterfaceC04240eO interfaceC04240eO) {
        this.mNotificationManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0b);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
