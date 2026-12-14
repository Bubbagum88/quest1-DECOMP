package com.oculus.companion.server;

import android.bluetooth.BluetoothDevice;
import android.content.Context;
import android.util.Log;
import com.oculus.companion.server.Protocol;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.structuredlogger.events.oculusmobilebluetoothpairingevent.OculusMobileBluetoothPairingEventBuilder;
import com.oculus.os.structuredlogger.events.oculusmobilebluetoothpairingevent.OculusMobileBluetoothPairingEventLogger;
import com.oculus.os.structuredlogger.events.oculusmobilebluetoothscanevent.OculusMobileBluetoothScanEventBuilder;
import com.oculus.os.structuredlogger.events.oculusmobilebluetoothscanevent.OculusMobileBluetoothScanEventLogger;
import com.oculus.os.structuredlogger.events.oculusmobilebluetoothscanevent.SemanticTypes$TFRLNonNegativeIntegerType;
import com.oculus.os.structuredlogger.events.oculusmobilehidbondeventsevent.OculusMobileHidBondEventsEventBuilder;
import com.oculus.os.structuredlogger.events.oculusmobilehidbondeventsevent.OculusMobileHidBondEventsEventLogger;
import java.util.HashMap;

/* loaded from: classes.dex */
public class Telemetry {
    private static HashMap<Integer, Long> mStartTimes = new HashMap<>();
    private static UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public void destroy() {
    }

    public Telemetry(Context context) {
        mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void recordErrorEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_companion_server_error");
        analyticsEvent.setExtra("message", str);
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void recordHidBondEvent(BluetoothDevice bluetoothDevice, boolean z) {
        if (bluetoothDevice == null) {
            return;
        }
        OculusMobileHidBondEventsEventBuilder oculusMobileHidBondEventsEventBuilder = new OculusMobileHidBondEventsEventBuilder();
        oculusMobileHidBondEventsEventBuilder.setDeviceName(bluetoothDevice.getName());
        oculusMobileHidBondEventsEventBuilder.setBondSuccessful(Boolean.valueOf(z));
        oculusMobileHidBondEventsEventBuilder.setDeviceType(String.valueOf(bluetoothDevice.getType()));
        new OculusMobileHidBondEventsEventLogger(mUnifiedTelemetryLogger).log(oculusMobileHidBondEventsEventBuilder.event(), true);
    }

    public void recordBluetoothScanEvent(int i) {
        OculusMobileBluetoothScanEventBuilder oculusMobileBluetoothScanEventBuilder = new OculusMobileBluetoothScanEventBuilder();
        oculusMobileBluetoothScanEventBuilder.setDevicesFound(new SemanticTypes$TFRLNonNegativeIntegerType(new Long(i)));
        new OculusMobileBluetoothScanEventLogger(mUnifiedTelemetryLogger).log(oculusMobileBluetoothScanEventBuilder.event(), true);
    }

    public void recordBluetoothPairingRequest(int i) {
        OculusMobileBluetoothPairingEventBuilder oculusMobileBluetoothPairingEventBuilder = new OculusMobileBluetoothPairingEventBuilder();
        oculusMobileBluetoothPairingEventBuilder.setPairingVariant(new Long(i));
        new OculusMobileBluetoothPairingEventLogger(mUnifiedTelemetryLogger).log(oculusMobileBluetoothPairingEventBuilder.event(), true);
    }

    public void registerStartTime(Protocol.Request request) {
        mStartTimes.put(Integer.valueOf(request.getSeq()), Long.valueOf(System.currentTimeMillis()));
    }

    public void logBLEInvoke(Protocol.Request request, Protocol.ResponseCode responseCode, Protocol.ErrorCode errorCode) {
        Long remove;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_companion_server_ble_invoke");
        analyticsEvent.setExtra("invoke_method", request == null ? "error" : request.getMethod().toString()).setExtra("response_code", responseCode.toString()).setExtra("error_code", errorCode == null ? "" : errorCode.toString()).setExtra("response_success", Boolean.valueOf(responseCode == Protocol.ResponseCode.SUCCESS));
        if (request != null && request.getSeq() != 0 && (remove = mStartTimes.remove(Integer.valueOf(request.getSeq()))) != null) {
            analyticsEvent.setExtra("response_time_ms", Long.valueOf(System.currentTimeMillis() - remove.longValue()));
        }
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void logCastingEvent(String str, String str2, String str3, String str4) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_cast_headset_generic");
        analyticsEvent.setExtra("sub_event_name", str).setExtra("message", str2).setExtra("dynamic_message", str3).setExtra("event_session_id", str4).setExtra("revision", 3);
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void logIntentInvoke(String str, long j, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_companion_server_intent_invoke");
        analyticsEvent.setExtra("invoke_method", str).setExtra("response_success", Boolean.valueOf(str2 == "")).setExtra("response_time_ms", Long.valueOf(j)).setExtra("exception", str2).setExtra("exception_stack_trace", str3);
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void logError(String str, Exception exc) {
        String str2;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_companion_server_error");
        String str3 = "";
        if (exc != null) {
            str3 = exc.toString();
            str2 = Log.getStackTraceString(exc);
        } else {
            str2 = "";
        }
        analyticsEvent.setExtra("error_description", str).setExtra("exception", str3).setExtra("exception_stack_trace", str2);
        Log.e("CompanionServer", "Internal Error: " + str + " : " + str3 + " : " + str2);
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void recordEvent(String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, String str8, String str9, Protocol.ErrorCode errorCode) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_" + str);
        analyticsEvent.setExtra("message", str2).setExtra("secure_connection", str3).setExtra("is_authenticated", str4).setExtra("is_locked_to_user", str5).setExtra("invalid_device", str6).setExtra("is_pin_locked", str7).setExtra("connected", Integer.valueOf(i)).setExtra("state", str8);
        if (str9 != null) {
            analyticsEvent.setExtra("request_name", str9);
        }
        if (errorCode != null) {
            analyticsEvent.setExtra("error_code", errorCode.toString());
        }
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void recordCrashReportsEnabledEvent(Context context) {
        boolean z = new SettingsManager().getBoolean("crash_reports_enabled", false);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_crash_reports_enabled");
        analyticsEvent.setExtra("crash_reports_enabled", Boolean.valueOf(z));
        mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }
}
