package com.oculus.horizon.capture;

import android.content.Context;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class CaptureLogger {
    public static final String EVENT_CAPTURE_FAILED = "oculus_mobile_capture_failed";
    public static final String EVENT_CAPTURE_FINISHED = "oculus_mobile_capture_finished";
    public static final String EVENT_CAPTURE_STARTED = "oculus_mobile_capture_started";
    public static final String EVENT_QPL_EVENT_FAILED = "oculus_mobile_capture_qpl_event_failed";
    public static final String EVENT_QPL_EVENT_FINISHED = "oculus_mobile_capture_qpl_event_finished";
    public static final String EVENT_QPL_EVENT_POINT = "oculus_mobile_capture_qpl_event_point";
    public static final String EVENT_QPL_EVENT_STARTED = "oculus_mobile_capture_qpl_event_started";
    public static final String EVENT_WATERFALL_EVENT = "oculus_mobile_capture_waterfall_event";
    public static final String EXTRA_ERROR_CLASS = "error_class";
    public static final String EXTRA_ERROR_MESSAGE = "error_message";
    public static final String EXTRA_EVENT_NAME = "event_name";
    public static final String EXTRA_MARKER_ID = "marker_id";
    public static final String EXTRA_POINT_NAME = "point_name";
    public static final String EXTRA_SEVERITY = "severity";
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public final void A00(int i, String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_QPL_EVENT_POINT);
        analyticsEvent.setExtra(EXTRA_MARKER_ID, Integer.valueOf(i));
        if (str != null) {
            analyticsEvent.setExtra(EXTRA_POINT_NAME, str);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public final void A01(String str) {
        this.mUnifiedTelemetryLogger.reportEvent(new AnalyticsEvent(str), false);
    }

    public final void A02(String str, String str2, Throwable th) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_CAPTURE_FAILED);
        analyticsEvent.setExtra("event_name", str);
        String message = th.getMessage();
        AnalyticsEvent extra = analyticsEvent.setExtra(EXTRA_ERROR_CLASS, AnonymousClass000.A0Q(th));
        if (message == null) {
            message = OculusUserAgent.nullString;
        }
        extra.setExtra("error_message", message);
        analyticsEvent.setExtra("severity", str2);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public final void A03(Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_WATERFALL_EVENT);
        if (map != null) {
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                analyticsEvent.setExtra(AnonymousClass000.A0a(entryA0p), entryA0p.getValue() == null ? OculusUserAgent.nullString : entryA0p.getValue());
            }
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public CaptureLogger(Context context) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance();
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        unifiedTelemetryLogger.init(context);
    }
}
