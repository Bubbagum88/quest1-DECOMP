package com.oculus.socialplatform.receivers;

import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.funnellogger.FunnelLogServerLogger;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.legacygraphql.methods.SocialMethods;
import com.oculus.logging.utils.EventManager;
import com.oculus.partystatemanager.logging.PartyEventFactory;
import com.oculus.qplclient.QplClient;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

/* loaded from: classes2.dex */
public class PartyNotifActionsReceiver extends OculusPublicBroadcastReceiver {
    public static final String DEEPLINK_URI_EXTRA_KEY = "uri";
    public static final String EXTRA_DESTINATION_APP_ID = "destination_app_id";
    public static final String EXTRA_GROUP_LAUNCH_ID = "group_launch_id";
    public static final String EXTRA_LAUNCH_PARAMS = "launch_params_as_json_string";
    public static final String EXTRA_PARTY_DOOR_ID = "party_door_id";
    public static final String EXTRA_PARTY_ID = "party_id";
    public static final String EXTRA_STORE_TARGET = "store_target";
    public static final String EXTRA_THREAD_ID = "thread_id";
    public static final String EXTRA_TRAVEL_IMMEDIATELY = "travel_immediately";
    public static final String HOME_TRAVEL_INTENT_ACTION = "com.oculus.socialplatform.parties.intent.action.HOME_TRAVEL_BUTTON_CLICK";
    public static final String INTENT_ACTION_PARTY_DESTINATION_ACTION_CLICK = "com.oculus.socialplatform.parties.intent.action.TRAVEL_BUTTON_CLICK";
    public static final String INTENT_ACTION_PARTY_INVITE_V2_ACTION_CLICK = "com.oculus.socialplatform.parties.intent.action.PARTY_INVITE_ACCEPT_CLICK";
    public static final String INTENT_ACTION_PARTY_TBYB_ACTION = "com.oculus.socialplatform.parties.intent.action.PARTY_TRY_BEFORE_YOU_BUY_CLICK";
    public static final String TAG = "PartyNotifActionsReceiver";
    public C24q _UL_mInjectionContext;
    public PartyEventFactory mPartyEventFactory;
    public SocialMethods mSocialMethods;

    public PartyNotifActionsReceiver() {
        super("com.oculus.socialplatform.parties.intent.action.TRAVEL_BUTTON_CLICK", "com.oculus.socialplatform.parties.intent.action.PARTY_INVITE_ACCEPT_CLICK", "com.oculus.socialplatform.parties.intent.action.PARTY_TRY_BEFORE_YOU_BUY_CLICK", "com.oculus.socialplatform.parties.intent.action.HOME_TRAVEL_BUTTON_CLICK");
    }

    private PartyEventFactory getPartyEventFactory(Context context) {
        PartyEventFactory partyEventFactory = this.mPartyEventFactory;
        if (partyEventFactory != null) {
            return partyEventFactory;
        }
        PartyEventFactory partyEventFactory2 = (PartyEventFactory) C24n.A00(context, null, C1z4.A0P);
        this.mPartyEventFactory = partyEventFactory2;
        return partyEventFactory2;
    }

    private SocialMethods getSocialMethods(Context context) {
        SocialMethods socialMethods = this.mSocialMethods;
        if (socialMethods != null) {
            return socialMethods;
        }
        SocialMethods socialMethods2 = (SocialMethods) C24n.A00(context, null, C1z4.A1n);
        this.mSocialMethods = socialMethods2;
        return socialMethods2;
    }

    private void handleDestinationNotifTravelAction(Intent intent, final Context context) {
        final String stringExtra = intent.getStringExtra("group_launch_id");
        String stringExtra2 = intent.getStringExtra("destination_app_id");
        if (TextUtils.isEmpty(stringExtra)) {
            return;
        }
        ((EventManager) new C1ys(context, C1z4.A0N).get()).createEvent("oculus_engagement_events").addExtra("surface", "LIBRARY").addExtra(FunnelLogServerLogger.EVENT_PARAM_SUBSURFACE, "LIBRARY_LAUNCH_TOGETHER_SHELVE").addExtra("event_name", "LAUNCH_APP").addExtra("event_type", "CLICK").addExtra(FunnelLogServerLogger.EVENT_PARAM_CONTENT_ID, stringExtra2).logAndRelease();
        qplLogTravelStart(context, "party_destination_notif_travel_action");
        OculusThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.socialplatform.receivers.PartyNotifActionsReceiver$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                PartyNotifActionsReceiver.this.m1044x155aecc3(context, stringExtra);
            }
        });
    }

    private void handleTBYBNotification(Intent intent, Context context) {
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        A09.setPackage("com.oculus.vrshell");
        A09.setData(Uri.parse(SystemUXRoute.STORE.path()));
        C1Gc.A1A(A09, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        A09.putExtra("uri", intent.getStringExtra("store_target"));
        context.sendBroadcast(A09);
    }

    @VisibleForTesting
    public void handleHomeTravelAction(Intent intent, Context context) {
        Intent launchIntentFromDeeplinkExtras;
        String str;
        String stringExtra = intent.getStringExtra("launch_params_as_json_string");
        if (TextUtils.isEmpty(stringExtra) || (launchIntentFromDeeplinkExtras = DeeplinkTargetLaunchUtils.getLaunchIntentFromDeeplinkExtras(context, "com.oculus.shellenv", stringExtra, false)) == null || (str = launchIntentFromDeeplinkExtras.getPackage()) == null) {
            return;
        }
        C1Gc.A1A(launchIntentFromDeeplinkExtras, str, "com.oculus.vrshell.ShellControlBroadcastReceiver");
        qplLogTravelStart(context, "party_destination_notif_travel_action");
        DeeplinkTargetLaunchUtils.secureSendBroadcast(launchIntentFromDeeplinkExtras, context);
    }

    private void handleInviteNotifAcceptAction(Intent intent, Context context, boolean z) {
        String stringExtra = intent.getStringExtra("party_id");
        String stringExtra2 = intent.getStringExtra("party_door_id");
        String stringExtra3 = intent.getStringExtra("thread_id");
        if (TextUtils.isEmpty(stringExtra)) {
            return;
        }
        if (z) {
            qplLogTravelStart(context, "party_accept_invite_notif_and_travel");
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", stringExtra);
        contentValues.put("party_door_id", stringExtra2);
        contentValues.put("message_thread_key", stringExtra3);
        contentValues.put("source", SourceConstants.PARTY_INVITE_NOTIF);
        contentValues.put("action_travel", Boolean.valueOf(intent.getBooleanExtra("travel_immediately", false)));
        context.getContentResolver().update(C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon(), "caller_package", context.getPackageName()), contentValues, null, null);
    }

    private QplClient maybeInitQplClient(Context context) {
        try {
            QplClient.getInstance();
        } catch (RuntimeException unused) {
            QplClient.init(context);
        }
        return QplClient.getInstance();
    }

    private void qplLogTravelStart(Context context, String str) {
        try {
            QplClient.getInstance();
        } catch (RuntimeException unused) {
            QplClient.init(context);
        }
        QplClient qplClient = QplClient.getInstance();
        qplClient.markerEnd(422451884, (short) 4);
        qplClient.markerStartWithTimeout(422451884, PartyServiceManager.REMOUNT_GRACE_PERIOD_SECOND_MS);
        qplClient.markerPoint(422451884, str);
    }

    @VisibleForTesting
    public OculusThreadExecutor getThreadExecutor() {
        return OculusThreadExecutor.getInstance();
    }

    /* renamed from: lambda$handleDestinationNotifTravelAction$0$com-oculus-socialplatform-receivers-PartyNotifActionsReceiver, reason: not valid java name */
    public /* synthetic */ void m1044x155aecc3(Context context, String str) {
        getSocialMethods(context).groupLaunchSoloLaunchHandle(str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, C15K c15k) {
        String action = intent.getAction();
        String str = TAG;
        if (action == null) {
            C0P1.A01(str, "action was null...?");
            return;
        }
        boolean booleanExtra = intent.getBooleanExtra("travel_immediately", false);
        switch (action.hashCode()) {
            case -1871024742:
                if (action.equals("com.oculus.socialplatform.parties.intent.action.TRAVEL_BUTTON_CLICK")) {
                    handleDestinationNotifTravelAction(intent, context);
                    break;
                }
                break;
            case -686822894:
                if (action.equals("com.oculus.socialplatform.parties.intent.action.PARTY_TRY_BEFORE_YOU_BUY_CLICK")) {
                    handleTBYBNotification(intent, context);
                    break;
                }
                break;
            case 246349032:
                if (action.equals("com.oculus.socialplatform.parties.intent.action.PARTY_INVITE_ACCEPT_CLICK")) {
                    handleInviteNotifAcceptAction(intent, context, booleanExtra);
                    break;
                }
                break;
            case 600555910:
                if (action.equals("com.oculus.socialplatform.parties.intent.action.HOME_TRAVEL_BUTTON_CLICK")) {
                    handleHomeTravelAction(intent, context);
                    break;
                }
                break;
        }
        if (booleanExtra) {
            action = C03K.A05(action, "_AND_TRAVEL");
        }
        getPartyEventFactory(context).createOculusPartyToastActionClickedEvent(intent.getStringExtra("party_id"), context.getPackageName(), action).log();
    }
}
