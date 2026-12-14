package com.oculus.presence.logging.datasync;

import android.os.RemoteException;
import com.oculus.os.AnalyticsEvent;
import com.oculus.presence.logging.TelemetryUtils;

/* loaded from: classes2.dex */
public class Telemetry {
    public static void A00() {
        TelemetryUtils.reportEvent(TelemetryUtils.createPresenceEvent("dataSyncHomeSizeLimitReached"), false);
    }

    public static void A01(RemoteException remoteException, String str) {
        AnalyticsEvent createPresenceEvent = TelemetryUtils.createPresenceEvent("dataSyncError");
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_CALLING_PACKAGE_NAME, str);
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_ERROR_REASON, "broadcast_remote_exception");
        if (remoteException.getMessage() != null) {
            createPresenceEvent.setExtra("error_message", remoteException.getMessage());
        }
        TelemetryUtils.reportEvent(createPresenceEvent, false);
    }

    public static void A02(String str, String str2) {
        AnalyticsEvent createPresenceEvent = TelemetryUtils.createPresenceEvent("dataSyncError");
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_CALLING_PACKAGE_NAME, str);
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_ERROR_REASON, "api_misuse");
        createPresenceEvent.setExtra("error_message", str2);
        TelemetryUtils.reportEvent(createPresenceEvent, false);
    }

    public static void A03(String str, String str2) {
        AnalyticsEvent createPresenceEvent = TelemetryUtils.createPresenceEvent("dataSyncClientConnected");
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_GROUP_UID, str);
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_CALLING_PACKAGE_NAME, str2);
        TelemetryUtils.reportEvent(createPresenceEvent, false);
    }

    public static void A04(String str, String str2) {
        AnalyticsEvent createPresenceEvent = TelemetryUtils.createPresenceEvent("dataSyncClientDisconnected");
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_GROUP_UID, str);
        createPresenceEvent.setExtra(TelemetryUtils.EVENT_KEY_CALLING_PACKAGE_NAME, str2);
        TelemetryUtils.reportEvent(createPresenceEvent, false);
    }
}
