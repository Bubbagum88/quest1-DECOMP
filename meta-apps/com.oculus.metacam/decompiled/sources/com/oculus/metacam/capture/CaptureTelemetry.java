package com.oculus.metacam.capture;

import android.content.Context;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.metacam.capture.FileCapture;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class CaptureTelemetry {
    public final UnifiedTelemetryLogger mLogger;
    public String mRecordingSessionId = "";
    public final String mScreenshotSessionId = "";
    public long mVideoCaptureStartTimeNs = 0;
    public long mScreenShotStartTimeNs = 0;
    public final SettingsManager mSettingsManager = new SettingsManager();

    public CaptureTelemetry(Context context) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    private void logEvent(AnalyticsEvent analyticsEvent) {
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    public void reportCaptureAppSwitch(@Nullable String str, @Nullable FileCapture.Mode mode) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_metacam_capture_app_switch");
        reportVideoCaptureBase(analyticsEvent);
        if (str == null) {
            str = "";
        }
        analyticsEvent.setExtra("package", str).setExtra("capture_type", mode != null ? mode.toString() : "");
        logEvent(analyticsEvent);
    }

    public void reportError(@Nullable Exception exc, @Nullable FileCapture.Mode mode) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_metacam_capture_capture_error");
        reportVideoCaptureBase(analyticsEvent);
        analyticsEvent.setExtra("error", (exc == null || exc.getMessage() == null) ? "" : exc.getMessage()).setExtra("capture_type", mode != null ? mode.toString() : "");
        logEvent(analyticsEvent);
    }

    public void reportStartCapture(@Nullable String str, @Nullable FileCapture.Mode mode, boolean z, CaptureEntryPoint captureEntryPoint) {
        boolean z2 = this.mSettingsManager.getBoolean("mic_muted", false);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_metacam_capture_start_capture");
        reportVideoCaptureBase(analyticsEvent);
        if (str == null) {
            str = "";
        }
        analyticsEvent.setExtra("package", str).setExtra("capture_type", mode == null ? "" : mode.toString()).setExtra("current_mic_muted", Boolean.valueOf(z2)).setExtra("include_mic_audio", Boolean.valueOf(z)).setExtra("request_source", captureEntryPoint != null ? captureEntryPoint.toString() : "");
        logEvent(analyticsEvent);
    }

    public void reportStartCaptureSettings(String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_metacam_capture_start_capture_settings");
        reportVideoCaptureBase(analyticsEvent);
        analyticsEvent.setExtra("message", str).setExtra(TraceFieldType.CurrentState, str2).setExtra("entry_point", str3);
        logEvent(analyticsEvent);
    }

    public void reportStopCapture() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_metacam_capture_stop_capture");
        reportVideoCaptureBase(analyticsEvent);
        logEvent(analyticsEvent);
    }

    public AnalyticsEvent reportVideoCaptureBase(AnalyticsEvent analyticsEvent) {
        AnalyticsEvent extra = analyticsEvent.setExtra("capture_session_id", this.mRecordingSessionId);
        long j = this.mVideoCaptureStartTimeNs;
        extra.setExtra(TraceFieldType.Duration, Long.valueOf(j != 0 ? (System.nanoTime() - j) / 1000000 : 0L));
        return analyticsEvent;
    }
}
