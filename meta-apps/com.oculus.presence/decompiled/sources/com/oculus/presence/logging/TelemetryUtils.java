package com.oculus.presence.logging;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.content.Context;
import android.os.Handler;
import android.util.Log;
import androidx.core.app.NotificationCompat;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.presence.logging.VersionHelper;
import com.oculus.qplclient.QplClient;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Random;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class TelemetryUtils {
    public static final String ANNOTATION_KEY_INITIAL_MODULE_NAME = "initial_module_name";
    public static final String CANCEL_REASON = "cancel_reason";
    public static final String COPRESENCE_SESSION_ID = "copresence_session_id";
    public static final String ERROR_REASON_GRAPHQL_ERROR = "GRAPHQL_ERROR";
    public static final String ERROR_REASON_LAUNCH_FAILED = "LAUNCH_FAILED";
    public static final String EVENT_EXTRA_JSON_STRING = "extra_json";
    public static final String EVENT_KEY_APP_ID_LAUNCHED = "app_id_launched";
    public static final String EVENT_KEY_CALLING_PACKAGE_NAME = "calling_package_name";
    public static final String EVENT_KEY_CLIENT_ID = "client_id";
    public static final String EVENT_KEY_DEEPLINK_MESSAGE = "deeplink_message";
    public static final String EVENT_KEY_ERROR_MESSAGE = "error_message";
    public static final String EVENT_KEY_ERROR_REASON = "error_reason";
    public static final String EVENT_KEY_GROUP_ALIAS = "group_alias";
    public static final String EVENT_KEY_GROUP_SIZE = "group_size";
    public static final String EVENT_KEY_GROUP_UID = "group_uid";
    public static final String EVENT_KEY_HAS_DEEPLINK_MESSAGE = "has_deeplink_message";
    public static final String EVENT_KEY_JAVA_MODULE_NAME = "java_module_name";
    public static final String EVENT_KEY_LOGGING_EVENT_NAME = "logging_event_name";
    public static final String EVENT_KEY_REGISTERED_JAVA_MODULES = "registered_java_modules";
    public static final String EVENT_KEY_SOURCE = "source";
    public static final String EVENT_KEY_VERTS_ZONE_ID = "verts_zone_id";
    public static final String EVENT_NAME_OCULUS_PRESENCE = "oculus_presence";
    public static final String EVENT_NAME_TRAVEL_FAILURE = "oculus_metaport_headset_launch_failure";
    public static final String EVENT_NAME_TRAVEL_SUCCESS = "oculus_metaport_headset_launch_success";
    public static final String FAIL_REASON = "fail_reason";
    public static final String PARTY_CONNECTED_TO_LEADER_DETECTED_CONTINUATION_ID = "party_group_created_to_leader_detected_continuation_id";
    public static final String START_REASON = "start_reason";
    public static final int TIMEOUT_MS = 15000;
    public static Context sApplicationContext;
    public static Handler sHandler;
    public static int sModuleManagerRequireRecursionLevel;

    public static void logAddGroupForUid(String str, String str2) {
        logGroupingEvent("addGroupForUid", null, str, null, str2);
    }

    public static void logChangeGroupDestination(String str, String str2) {
        logGroupingEvent("changeGroupDestination", null, str, null, str2);
    }

    public static void logRemoveGroupForUid(String str, String str2) {
        logGroupingEvent("removeGroupForUid", null, str, null, str2);
    }

    public static void logSetGroupAlias(String str, String str2) {
        logGroupingEvent("setGroupAlias", null, str, str2, null);
    }

    public static AnalyticsEvent createPresenceEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_NAME_OCULUS_PRESENCE);
        analyticsEvent.setExtra(EVENT_KEY_LOGGING_EVENT_NAME, str);
        return analyticsEvent;
    }

    public static void logAddUserToGroupForUid(Integer num, String str, String str2) {
        logGroupingEvent("addUserToGroupForUid", num, str, null, str2);
    }

    public static void logConnectedToHome(String str) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent("connectedToHome");
        createPresenceEvent.setExtra(EVENT_KEY_VERTS_ZONE_ID, str);
        reportEvent(createPresenceEvent, false);
    }

    public static void logDestinationSetToAHome(String str) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent("destinationSetToAHome");
        createPresenceEvent.setExtra(EVENT_KEY_VERTS_ZONE_ID, str);
        reportEvent(createPresenceEvent, false);
    }

    public static void logDisconnectedFromHome() {
        reportEvent(createPresenceEvent("disconnectedFromHome"), false);
    }

    public static void logError(String str, String str2) {
        if (new Random().nextInt() % 100 == 0) {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
            try {
                VersionHelper.A01("com.oculus.presence");
                Map map = VersionHelper.mPackageVersions;
                VersionHelper.VersionInfo versionInfo = (VersionHelper.VersionInfo) map.get("com.oculus.presence");
                Long l = versionInfo != null ? versionInfo.mVersionCode : null;
                VersionHelper.A01("com.oculus.presence");
                VersionHelper.VersionInfo versionInfo2 = (VersionHelper.VersionInfo) map.get("com.oculus.presence");
                String str3 = versionInfo2 != null ? versionInfo2.mVersionName : null;
                if (l != null && str3 != null) {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("mobile_app_build", l);
                    jSONObject.put("mobile_app_version", str3);
                    analyticsEvent.setExtra("aloge_extra", jSONObject.toString());
                }
            } catch (JSONException e) {
                Log.e("TelemetryUtils", "JSONException when attaching `aloge_extra`", e);
            }
            analyticsEvent.setExtra("aloge_msg", AnonymousClass000.A0k(" [sampled 1/100]", AnonymousClass000.A0n(str2)));
            analyticsEvent.setExtra("log_tag", str);
            analyticsEvent.setExtra("prog_name", "com.oculus.presence");
            reportEvent(analyticsEvent, false);
        }
    }

    public static void logHomeOwnerLeftPartyAndClosedHome() {
        reportEvent(createPresenceEvent("homeOwnerLeftPartyAndClosedHome"), false);
    }

    public static void logMailboxEvent(boolean z, long j) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent("hyperspace_mailbox");
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("isSuccess", z);
            jSONObject.put("timeSpentMs", j);
            createPresenceEvent.setExtra(EVENT_EXTRA_JSON_STRING, jSONObject.toString());
            reportEvent(createPresenceEvent, true);
        } catch (Exception e) {
            ALog.A01(TelemetryUtils.class, "telemetry exception:", e);
        }
    }

    public static void logModuleOnCreateFailure(String str, Throwable th) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent("module_on_create_failed_java");
        createPresenceEvent.setExtra(EVENT_KEY_JAVA_MODULE_NAME, str);
        if (th.getMessage() != null) {
            createPresenceEvent.setExtra("error_message", th.getMessage());
        }
        reportEvent(createPresenceEvent, true);
    }

    public static void logModuleOnDestroyFailure(String str, Throwable th) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent("module_on_destroy_failed_java");
        createPresenceEvent.setExtra(EVENT_KEY_JAVA_MODULE_NAME, str);
        if (th.getMessage() != null) {
            createPresenceEvent.setExtra("error_message", th.getMessage());
        }
        reportEvent(createPresenceEvent, true);
    }

    public static void logRegisteredModules(Set set) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent("registered_modules_java");
        JSONArray jSONArray = new JSONArray();
        Iterator it = set.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next());
        }
        createPresenceEvent.setExtra(EVENT_KEY_REGISTERED_JAVA_MODULES, jSONArray.toString());
        reportEvent(createPresenceEvent, false);
    }

    public static void logRemoveUserFromGroupForUid(Integer num, String str, String str2) {
        logGroupingEvent("removeUserFromGroupForUid", num, str, null, str2);
    }

    public static void logTravelEvent(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        boolean z;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        if (str2 != null) {
            analyticsEvent.setExtra(EVENT_KEY_APP_ID_LAUNCHED, str2);
        }
        if (str3 != null) {
            analyticsEvent.setExtra("deeplink_message", stripUsersFromLaunchParams(str3));
            z = true;
        } else {
            z = false;
        }
        analyticsEvent.setExtra(EVENT_KEY_HAS_DEEPLINK_MESSAGE, z);
        if (str5 != null) {
            analyticsEvent.setExtra("error_message", str5);
        }
        if (str4 != null) {
            analyticsEvent.setExtra(EVENT_KEY_ERROR_REASON, str4);
        }
        if (str6 != null) {
            analyticsEvent.setExtra("source", str6);
        }
        if (str7 != null) {
            analyticsEvent.setExtra("client_id", str7);
        }
        reportEvent(analyticsEvent, false);
    }

    public static void logTravelFailure(String str, String str2, String str3, String str4, String str5, String str6) {
        logTravelEvent(EVENT_NAME_TRAVEL_FAILURE, str, str2, str3, str4, str5, str6);
    }

    public static void logTravelSuccess(String str, String str2, String str3, String str4) {
        logTravelEvent(EVENT_NAME_TRAVEL_SUCCESS, str, str2, null, null, str3, str4);
    }

    public static void qplCancelMarkerAnchoredHomeChanged(String str) {
        qplAnnotateMarkerAnchoredHomeChanged(CANCEL_REASON, str);
        QplHelper.A04(217389290, (short) 4);
    }

    public static void qplEndMarkerPartyConnectedDueToPartyDestroyed() {
        qplPointMarkerPartyConnected("Ending flow due to party destroyed");
        QplHelper.A04(217387666, (short) 2);
    }

    public static void qplFailMarkerAnchoredHomeChanged(String str) {
        qplAnnotateMarkerAnchoredHomeChanged(FAIL_REASON, str);
        QplHelper.A04(217389290, (short) 3);
    }

    public static void qplFailMarkerCowatchingOptInNotificationTrigger(String str) {
        qplAnnotateMarkerCowatchingOptInNotificationTrigger(FAIL_REASON, str);
        QplHelper.A04(217389121, (short) 3);
    }

    public static synchronized void qplStartMarkerAnchoredHomeChanged(String str) {
        synchronized (TelemetryUtils.class) {
            qplCancelMarkerAnchoredHomeChanged("new anchored home change");
            QplHelper.A00(217389290);
            QplHelper.A03(217389290, "new_home_id", str);
            Handler handler = sHandler;
            if (handler != null) {
                handler.postDelayed(new Runnable() { // from class: com.oculus.presence.logging.-$$Lambda$TelemetryUtils$-Kx8yJ3isUNgMF2xv0L_Xamdv1c
                    @Override // java.lang.Runnable
                    public final void run() {
                        TelemetryUtils.qplFailMarkerAnchoredHomeChanged("timeout");
                    }
                }, 15000L);
            }
        }
    }

    public static synchronized void qplStartMarkerHomeConnectionBroadcast(String str) {
        synchronized (TelemetryUtils.class) {
            qplCancelMarkerHomeConnectionBroadcast("new connection status");
            QplHelper.A00(217395853);
            QplHelper.A03(217395853, "status", str);
            Handler handler = sHandler;
            if (handler != null) {
                handler.postDelayed(new Runnable() { // from class: com.oculus.presence.logging.-$$Lambda$TelemetryUtils$ePXwIIANg8uXQWgHCGAx9z1OM5o
                    @Override // java.lang.Runnable
                    public final void run() {
                        TelemetryUtils.qplFailMarkerHomeConnectionBroadcast("timeout");
                    }
                }, 15000L);
            }
        }
    }

    public static synchronized void qplStartMarkerPartyLeaderDetected(String str, String str2) {
        synchronized (TelemetryUtils.class) {
            qplCancelMarkerPartyLeaderDetected("connection re-request");
            QplHelper.A00(217387560);
            QplHelper.A03(217387560, START_REASON, str);
            if (str2 != null) {
                QplHelper.A03(217387560, PARTY_CONNECTED_TO_LEADER_DETECTED_CONTINUATION_ID, str2);
            }
            Handler handler = sHandler;
            if (handler != null) {
                handler.postDelayed(new Runnable() { // from class: com.oculus.presence.logging.-$$Lambda$TelemetryUtils$1AclVCoTTGBcVsW4MZELXj8yOZ8
                    @Override // java.lang.Runnable
                    public final void run() {
                        TelemetryUtils.qplFailMarkerPartyLeaderDetected("timeout");
                    }
                }, 15000L);
            }
        }
    }

    public static synchronized void qplStartMarkerRequestSeamlessConnection(String str) {
        synchronized (TelemetryUtils.class) {
            qplCancelMarkerRequestSeamlessConnection("new seamless connection request");
            QplClient.getInstance().markerStartWithTimeout(217398815, 0, TIMEOUT_MS);
            QplHelper.A01(217398815);
            QplHelper.A03(217398815, START_REASON, str);
        }
    }

    public static void reportEvent(AnalyticsEvent analyticsEvent, boolean z) {
        UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(sApplicationContext, "TelemetryUtils.init() needs to be called first.")).reportEvent(analyticsEvent, z);
    }

    public static String startSession(String str) {
        return UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(sApplicationContext, "TelemetryUtils.init() needs to be called first.")).startSession(str);
    }

    public static void stopSession(String str) {
        UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(sApplicationContext, "TelemetryUtils.init() needs to be called first.")).stopSession(str);
    }

    public static String stripUsersFromLaunchParams(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            jSONObject.remove("users");
            return jSONObject.toString();
        } catch (JSONException e) {
            ALog.A01(TelemetryUtils.class, "Invalid launch params JSON when logging. Send an empty dictionary instead to avoid dropping the log event", e);
            return "{}";
        }
    }

    public static void init(Context context) {
        sApplicationContext = context.getApplicationContext();
        sHandler = AnonymousClass002.A0V();
        Context applicationContext = context.getApplicationContext();
        QplClient.init(applicationContext);
        VersionHelper.A00(applicationContext);
        VersionHelper.A00(context);
    }

    public static void logGroupingEvent(String str, Integer num, String str2, String str3, String str4) {
        AnalyticsEvent createPresenceEvent = createPresenceEvent(str);
        if (num != null) {
            createPresenceEvent.setExtra(EVENT_KEY_GROUP_SIZE, num);
        }
        if (str2 != null) {
            createPresenceEvent.setExtra(EVENT_KEY_GROUP_UID, str2);
        }
        if (str3 != null) {
            createPresenceEvent.setExtra(EVENT_KEY_GROUP_ALIAS, str3);
        }
        if (str4 != null) {
            createPresenceEvent.setExtra(EVENT_KEY_CALLING_PACKAGE_NAME, str4);
        }
        reportEvent(createPresenceEvent, false);
    }

    public static void qplAnnotateApiStatus(String str, String str2) {
        QplHelper.A03(217385667, str, str2);
    }

    public static void qplAnnotateMarkerAnchoredHomeChanged(String str, String str2) {
        QplHelper.A03(217389290, str, str2);
    }

    public static void qplAnnotateMarkerCowatchingOptInNotificationTrigger(String str, String str2) {
        QplHelper.A03(217389121, str, str2);
    }

    public static void qplAnnotateMarkerHomeConnectionBroadcast(String str, String str2) {
        QplHelper.A03(217395853, str, str2);
    }

    public static void qplAnnotateMarkerPartyDestroyed(String str) {
        QplHelper.A03(217387805, NotificationCompat.CATEGORY_EVENT, str);
    }

    public static void qplAnnotateMarkerPartyLeaderDetected(String str, String str2) {
        QplHelper.A03(217387560, str, str2);
    }

    public static void qplCancelMarkerCowatchingOptInNotificationAccepted(String str) {
        AnonymousClass002.A18(217383975, str);
    }

    public static void qplCancelMarkerHomeConnectionBroadcast(String str) {
        QplHelper.A03(217395853, CANCEL_REASON, str);
        QplHelper.A04(217395853, (short) 4);
    }

    public static void qplCancelMarkerPartyConnected(String str) {
        QplHelper.A03(217387666, CANCEL_REASON, str);
        QplHelper.A04(217387666, (short) 4);
    }

    public static void qplCancelMarkerPartyLeaderDetected(String str) {
        QplHelper.A03(217387560, CANCEL_REASON, str);
        QplHelper.A04(217387560, (short) 4);
    }

    public static void qplCancelMarkerRequestSeamlessConnection(String str) {
        QplHelper.A03(217398815, CANCEL_REASON, str);
        QplHelper.A04(217398815, (short) 4);
    }

    public static void qplEndMarkerAnchoredHomeChanged() {
        QplHelper.A04(217389290, (short) 2);
    }

    public static void qplEndMarkerApiStatus() {
        QplHelper.A04(217385667, (short) 2);
    }

    public static void qplEndMarkerCowatchingOptInNotificationTrigger() {
        QplHelper.A04(217389121, (short) 2);
    }

    public static void qplEndMarkerPartyConnected(String str) {
        QplHelper.A03(217387666, PARTY_CONNECTED_TO_LEADER_DETECTED_CONTINUATION_ID, str);
        QplHelper.A04(217387666, (short) 2);
    }

    public static void qplEndMarkerPartyDestroyed() {
        QplHelper.A04(217387805, (short) 2);
    }

    public static void qplEndMarkerPartyLeaderDetected() {
        QplHelper.A04(217387560, (short) 2);
    }

    public static void qplEndMarkerPartyLeaderLeft() {
        QplHelper.A04(217388675, (short) 2);
    }

    public static void qplEndMarkerRequestSeamlessConnection() {
        QplHelper.A04(217398815, (short) 2);
    }

    public static void qplEndMarkerRosterChange() {
        QplHelper.A04(217397012, (short) 2);
    }

    public static void qplEndMarkerTravel() {
        QplHelper.A04(422451884, (short) 2);
    }

    public static void qplFailMarkerHomeConnectionBroadcast(String str) {
        AnonymousClass002.A18(217395853, str);
    }

    public static void qplFailMarkerPartyConnected(String str) {
        AnonymousClass002.A18(217387666, str);
    }

    public static void qplFailMarkerPartyLeaderDetected(String str) {
        AnonymousClass002.A18(217387560, str);
    }

    public static void qplFailMarkerRequestSeamlessConnection(String str) {
        AnonymousClass002.A18(217398815, str);
    }

    public static void qplFailMarkerTravel(String str) {
        AnonymousClass002.A18(422451884, str);
    }

    public static void qplPointApiStatus(String str) {
        QplHelper.A02(217385667, str);
    }

    public static void qplPointMarkerAnchoredHomeChanged(String str) {
        QplHelper.A02(217389290, str);
    }

    public static void qplPointMarkerCowatchingOptInNotificationAccepted(String str) {
        QplHelper.A02(217383975, str);
    }

    public static void qplPointMarkerCowatchingOptInNotificationTrigger(String str) {
        QplHelper.A02(217389121, str);
    }

    public static void qplPointMarkerHomeConnectionBroadcast(String str) {
        QplHelper.A02(217395853, str);
    }

    public static void qplPointMarkerPartyConnected(String str) {
        QplHelper.A02(217387666, str);
    }

    public static void qplPointMarkerPartyLeaderDetected(String str) {
        QplHelper.A02(217387560, str);
    }

    public static void qplPointMarkerRequestSeamlessConnection(String str) {
        QplHelper.A02(217398815, str);
    }

    public static void qplPointTravel(String str) {
        QplHelper.A02(422451884, str);
    }

    public static void qplStartMarkerApiStatus(String str) {
        QplClient.getInstance().markerStartWithTimeout(217385667, 0, 900000);
        QplHelper.A01(217385667);
        qplAnnotateApiStatus(START_REASON, str);
    }

    public static void qplStartMarkerCowatchingOptInNotificationAccepted() {
        QplHelper.A00(217383975);
    }

    public static void qplStartMarkerPartyDestroyed() {
        QplHelper.A00(217387805);
    }

    public static void qplStartMarkerPartyLeaderLeft() {
        QplHelper.A00(217388675);
    }

    public static void qplStartMarkerRosterChange() {
        QplHelper.A00(217397012);
    }
}
