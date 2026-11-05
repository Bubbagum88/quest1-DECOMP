package com.oculus.horizon.service_media;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import javax.annotation.Nullable;
import kotlin.C08530qc;
import kotlin.C08540qd;

@Dependencies({})
/* loaded from: classes2.dex */
public class CaptureTelemetry {
    public static final String ACTION_CAPTURE_APP_SWITCH = "oculus_headset_capture_app_switch";
    public static final String ACTION_CAPTURE_ERROR = "oculus_headset_capture_capture_error";
    public static final String ACTION_REQUEST_START_CAPTURE = "vr_headset_capture_request_capture_start";
    public static final String ACTION_SCREENSHOT_ERROR = "oculus_headset_capture_screenshot_error";
    public static final String ACTION_SCREENSHOT_REQUESTED = "oculus_headset_capture_screenshot_requested";
    public static final String ACTION_SCREENSHOT_SUCCESSFULLY_TAKEN = "oculus_headset_capture_screenshot_successfully_taken";
    public static final String ACTION_START_CAPTURE = "oculus_headset_capture_start_capture";
    public static final String ACTION_START_CAPTURE_SETTINGS = "vr_headset_capture_start_capture_settings";
    public static final String ACTION_STOP_CAPTURE = "oculus_headset_capture_stop_capture";
    public static final String ACTION_SYSTEM_MIC_MUTE = "oculus_headset_capture_system_mic_status_changed";
    public static final String EVENT_PREFIX = "oculus_headset_capture_";
    public static final String KEY_CAPTURE_DURATION = "duration";
    public static final String KEY_CAPTURE_ERROR = "error";
    public static final String KEY_CAPTURE_PACKAGE = "package";
    public static final String KEY_CAPTURE_TYPE = "capture_type";
    public static final String KEY_CURRENT_STATE = "current_state";
    public static final String KEY_ENTRY_POINT = "entry_point";
    public static final String KEY_INCLUDE_MIC_AUDIO = "include_mic_audio";
    public static final String KEY_INITIAL_MIC_MUTED = "current_mic_muted";
    public static final String KEY_MESSAGE = "message";
    public static final String KEY_REQIEST_SOURCE = "request_source";
    public static final String KEY_SESSION_ID = "capture_session_id";
    public static final String KEY_SYSTEM_MIC_MUTED = "system_mic_muted";
    public static final int NANO_TO_MS = 1000000;
    public static final String NEW_EVENT_PREFIX = "vr_headset_capture_";
    public String mRecordingSessionId = "";
    public String mScreenshotSessionId = "";
    public long mVideoCaptureStartTimeNs = 0;
    public long mScreenShotStartTimeNs = 0;
    public final UnifiedTelemetryLogger mLogger = UnifiedTelemetryLogger.getInstance();
    public final SettingsManager mSettingsManager = new SettingsManager();

    private final void A00(AnalyticsEvent analyticsEvent) {
        AnalyticsEvent extra = analyticsEvent.setExtra(KEY_SESSION_ID, this.mRecordingSessionId);
        long j = this.mVideoCaptureStartTimeNs;
        extra.setExtra("duration", Long.valueOf(C08540qd.A08((j > 0L ? 1 : (j == 0L ? 0 : -1)), j)));
    }

    public final void A01() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_STOP_CAPTURE);
        A00(analyticsEvent);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A03(@Nullable FileCapture.CaptureEntryPoint captureEntryPoint, @Nullable FileCapture.Mode mode, String str, boolean z) {
        boolean z2 = this.mSettingsManager.getBoolean("mic_muted", false);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_START_CAPTURE);
        A00(analyticsEvent);
        if (str == null) {
            str = "";
        }
        analyticsEvent.setExtra("package", str).setExtra("capture_type", mode == null ? "" : mode.toString()).setExtra(KEY_INITIAL_MIC_MUTED, Boolean.valueOf(z2)).setExtra("include_mic_audio", Boolean.valueOf(z)).setExtra("request_source", captureEntryPoint != null ? captureEntryPoint.toString() : "");
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A04(@Nullable FileCapture.Mode mode, @Nullable Exception exc) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_CAPTURE_ERROR);
        A00(analyticsEvent);
        analyticsEvent.setExtra("error", (exc == null || exc.getMessage() == null) ? "" : exc.getMessage()).setExtra("capture_type", mode != null ? mode.toString() : "");
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A05(@Nullable FileCapture.Mode mode, @Nullable String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_CAPTURE_APP_SWITCH);
        A00(analyticsEvent);
        if (str == null) {
            str = "";
        }
        analyticsEvent.setExtra("package", str).setExtra("capture_type", mode != null ? mode.toString() : "");
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A06(Boolean bool) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_SYSTEM_MIC_MUTE);
        A00(analyticsEvent);
        analyticsEvent.setExtra("system_mic_muted", bool);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A07(@Nullable Exception exc, @Nullable String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_SCREENSHOT_ERROR);
        if (str == null) {
            str = "";
        }
        AnalyticsEvent extra = analyticsEvent.setExtra("package", str);
        if (str2 == null) {
            str2 = "";
        }
        AnalyticsEvent extra2 = extra.setExtra("request_source", str2).setExtra("error", exc.getMessage() != null ? exc.getMessage() : "").setExtra(KEY_SESSION_ID, this.mScreenshotSessionId);
        long j = this.mScreenShotStartTimeNs;
        extra2.setExtra("duration", Long.valueOf(C08540qd.A08((j > 0L ? 1 : (j == 0L ? 0 : -1)), j)));
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A08(@Nullable String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_SCREENSHOT_REQUESTED);
        this.mScreenShotStartTimeNs = System.nanoTime();
        this.mScreenshotSessionId = C08530qc.A0g();
        if (str == null) {
            str = "";
        }
        AnalyticsEvent extra = analyticsEvent.setExtra("package", str);
        if (str2 == null) {
            str2 = "";
        }
        AnalyticsEvent extra2 = extra.setExtra("request_source", str2).setExtra(KEY_SESSION_ID, this.mScreenshotSessionId);
        long j = this.mScreenShotStartTimeNs;
        extra2.setExtra("duration", Long.valueOf(C08540qd.A08((j > 0L ? 1 : (j == 0L ? 0 : -1)), j)));
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A09(@Nullable String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_SCREENSHOT_SUCCESSFULLY_TAKEN);
        if (str == null) {
            str = "";
        }
        AnalyticsEvent extra = analyticsEvent.setExtra("package", str);
        if (str2 == null) {
            str2 = "";
        }
        AnalyticsEvent extra2 = extra.setExtra("request_source", str2).setExtra(KEY_SESSION_ID, this.mScreenshotSessionId);
        long j = this.mScreenShotStartTimeNs;
        extra2.setExtra("duration", Long.valueOf(C08540qd.A08((j > 0L ? 1 : (j == 0L ? 0 : -1)), j)));
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public final void A0A(String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_START_CAPTURE_SETTINGS);
        A00(analyticsEvent);
        analyticsEvent.setExtra("message", str).setExtra(KEY_CURRENT_STATE, str2).setExtra(KEY_ENTRY_POINT, str3);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    @Inject
    public CaptureTelemetry() {
    }

    public final void A02(@Nullable FileCapture.CaptureEntryPoint captureEntryPoint, @Nullable FileCapture.Mode mode, String str, boolean z) {
        this.mRecordingSessionId = C08530qc.A0g();
        this.mVideoCaptureStartTimeNs = System.nanoTime();
        boolean z2 = this.mSettingsManager.getBoolean("mic_muted", false);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACTION_REQUEST_START_CAPTURE);
        A00(analyticsEvent);
        if (str == null) {
            str = "";
        }
        analyticsEvent.setExtra("package", str).setExtra("capture_type", mode == null ? "" : mode.toString()).setExtra(KEY_INITIAL_MIC_MUTED, Boolean.valueOf(z2)).setExtra("include_mic_audio", Boolean.valueOf(z)).setExtra("request_source", captureEntryPoint != null ? captureEntryPoint.toString() : "");
        this.mLogger.reportEvent(analyticsEvent, true);
    }
}
