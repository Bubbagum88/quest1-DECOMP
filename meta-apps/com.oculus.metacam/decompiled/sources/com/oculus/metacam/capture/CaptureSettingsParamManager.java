package com.oculus.metacam.capture;

import android.util.Pair;
import com.facebook.acra.ErrorReporter;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.debug.log.BLog;
import com.oculus.metacam.capture.StabilizationDebugParamReader;
import com.oculus.os.PreferencesManager;
import java.util.HashMap;

/* loaded from: classes.dex */
public class CaptureSettingsParamManager {
    public static final HashMap<String, Pair<Integer, Integer>> mVideoRecordingResolution = new HashMap<String, Pair<Integer, Integer>>() { // from class: com.oculus.metacam.capture.CaptureSettingsParamManager.1
        {
            Integer valueOf = Integer.valueOf(ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            put("1024:1024", new Pair(valueOf, valueOf));
            put("1920:1080", new Pair(1920, 1080));
            put("1080:1920", new Pair(1080, 1920));
        }
    };
    public static final HashMap<String, Float> mVideoRecordingFovAdjustment = new HashMap<String, Float>() { // from class: com.oculus.metacam.capture.CaptureSettingsParamManager.2
        {
            put("1024:1024", Float.valueOf(0.0f));
            Float valueOf = Float.valueOf(6.0f);
            put("1920:1080", valueOf);
            put("1080:1920", valueOf);
        }
    };
    public static final HashMap<String, Integer> mVideoRecordingFrameRate = new HashMap<String, Integer>() { // from class: com.oculus.metacam.capture.CaptureSettingsParamManager.3
        {
            put("24", 3);
            put("36", 2);
        }
    };
    public static final String TAG = CaptureSettingsParamManager.class.getSimpleName();

    public static class CaptureVideoBitrateResult {
        public String source = "";
        public int videoRecordingBitrate;
    }

    public static class CaptureVideoEyeSelectionResult {
        public int eyeSelection;
        public String source = "";
    }

    public static class CaptureVideoFrameRateResult {
        public String source = "";
        public int videoRecordingFrameRate;
        public int videoRecordingRateDivisor;
    }

    public static class CaptureVideoStabilizationResult {
        public StabilizationDebugParamReader.Rotation3DoFParams stabilization = new StabilizationDebugParamReader.Rotation3DoFParams();
        public String source = "";
    }

    public static CaptureVideoBitrateResult getCaptureVideoBitrate(boolean z) {
        CaptureVideoBitrateResult captureVideoBitrateResult = new CaptureVideoBitrateResult();
        captureVideoBitrateResult.source = "default";
        int i = (int) SystemPropertiesInternal.getLong("debug.oculus.capture.bitrate", -1L);
        if (i <= 0) {
            i = 5000000;
            Pair string = getPreferencesManager().getString("capture_video_bitrate");
            if (z && ((Boolean) string.first).booleanValue()) {
                try {
                    i = Integer.parseInt((String) string.second);
                    captureVideoBitrateResult.source = "capture_settings";
                } catch (NumberFormatException e) {
                    BLog.e(TAG, "Capture video bitrate failed to parse", e);
                }
            }
        } else {
            captureVideoBitrateResult.source = "debug";
        }
        captureVideoBitrateResult.videoRecordingBitrate = i;
        BLog.d(TAG, "Capture video bitrate %d", Integer.valueOf(i));
        return captureVideoBitrateResult;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static CaptureVideoEyeSelectionResult getCaptureVideoEyeSelection(boolean z) {
        int i;
        CaptureVideoEyeSelectionResult captureVideoEyeSelectionResult = new CaptureVideoEyeSelectionResult();
        Pair string = getPreferencesManager().getString("capture_eye_selection");
        if (z && ((Boolean) string.first).booleanValue()) {
            boolean equals = "right".equals(string.second);
            captureVideoEyeSelectionResult.source = "capture_settings";
            i = equals;
        } else {
            captureVideoEyeSelectionResult.source = "default";
            i = 1;
        }
        captureVideoEyeSelectionResult.eyeSelection = i;
        BLog.d(TAG, "Capture video capture left eye buffer %d", Integer.valueOf(i));
        return captureVideoEyeSelectionResult;
    }

    public static CaptureVideoFrameRateResult getCaptureVideoFrameRate(boolean z) {
        CaptureVideoFrameRateResult captureVideoFrameRateResult = new CaptureVideoFrameRateResult();
        Pair string = getPreferencesManager().getString("capture_video_frame_rate");
        if (z && ((Boolean) string.first).booleanValue()) {
            captureVideoFrameRateResult.source = "capture_settings";
            Object obj = string.second;
            captureVideoFrameRateResult.videoRecordingFrameRate = Integer.parseInt((String) obj);
            captureVideoFrameRateResult.videoRecordingRateDivisor = mVideoRecordingFrameRate.get(obj).intValue();
        } else {
            captureVideoFrameRateResult.source = "default";
            captureVideoFrameRateResult.videoRecordingRateDivisor = 3;
            captureVideoFrameRateResult.videoRecordingFrameRate = 24;
        }
        String str = TAG;
        BLog.d(str, "Capture video fps %d", Integer.valueOf(captureVideoFrameRateResult.videoRecordingFrameRate));
        BLog.d(str, "Capture video rate divisor %d", Integer.valueOf(captureVideoFrameRateResult.videoRecordingRateDivisor));
        return captureVideoFrameRateResult;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x006f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.metacam.capture.CaptureSettingsParamManager.CaptureVideoStabilizationResult getCaptureVideoStabilizationRotation3DoF(boolean r8) {
        /*
            com.oculus.metacam.capture.CaptureSettingsParamManager$CaptureVideoStabilizationResult r2 = new com.oculus.metacam.capture.CaptureSettingsParamManager$CaptureVideoStabilizationResult
            r2.<init>()
            com.oculus.os.PreferencesManager r1 = getPreferencesManager()
            java.lang.String r0 = "capture_image_stabilization"
            android.util.Pair r4 = r1.getString(r0)
            com.oculus.metacam.capture.StabilizationDebugParamReader$Rotation3DoFParams r5 = new com.oculus.metacam.capture.StabilizationDebugParamReader$Rotation3DoFParams
            r5.<init>()
            r7 = 0
            r5.enabled = r7
            java.lang.String r0 = "debug.oculus.capture.rotation_3_dof_stabil_params"
            java.lang.String r1 = com.facebook.androidinternals.android.os.SystemPropertiesInternal.get(r0)
            java.lang.String r0 = ""
            boolean r0 = r1.equals(r0)
            r6 = 1
            if (r0 != 0) goto L5d
            java.lang.String r0 = ","
            java.lang.String[] r3 = r1.split(r0)
            int r1 = r3.length
            r0 = 4
            if (r1 < r0) goto L5d
            r0 = r3[r7]     // Catch: java.lang.NumberFormatException -> L55
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L55
            r5.slerpSpeed = r0     // Catch: java.lang.NumberFormatException -> L55
            r0 = r3[r6]     // Catch: java.lang.NumberFormatException -> L55
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L55
            r5.deadZoneSpeedPerc = r0     // Catch: java.lang.NumberFormatException -> L55
            r0 = 2
            r0 = r3[r0]     // Catch: java.lang.NumberFormatException -> L55
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L55
            r5.deadZoneAngularRadius = r0     // Catch: java.lang.NumberFormatException -> L55
            r0 = 3
            r0 = r3[r0]     // Catch: java.lang.NumberFormatException -> L55
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L55
            r5.fovCropDegrees = r0     // Catch: java.lang.NumberFormatException -> L55
            r5.enabled = r6     // Catch: java.lang.NumberFormatException -> L55
            goto L6b
        L55:
            r3 = move-exception
            java.lang.String r1 = com.oculus.metacam.capture.StabilizationDebugParamReader.TAG
            java.lang.String r0 = "parse debug.oculus.capture.rotation_3_dof_stabil_params failed"
            com.facebook.debug.log.BLog.w(r1, r3, r0)
        L5d:
            java.lang.String r0 = "debug.oculus.capture.rotation_3_dof_stabil_preset"
            java.lang.String r0 = com.facebook.androidinternals.android.os.SystemPropertiesInternal.get(r0)
            boolean r0 = com.oculus.metacam.capture.StabilizationDebugParamReader.fillRotation3DoFPreset(r5, r0)
            if (r0 == 0) goto L6b
            r5.enabled = r6
        L6b:
            boolean r0 = r5.enabled
            if (r0 != 0) goto Lcb
            if (r8 == 0) goto Lc6
            java.lang.Object r0 = r4.first
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto Lc6
            java.lang.Object r0 = r4.second
            java.lang.String r0 = (java.lang.String) r0
            com.oculus.metacam.capture.StabilizationDebugParamReader$Rotation3DoFParams r5 = new com.oculus.metacam.capture.StabilizationDebugParamReader$Rotation3DoFParams
            r5.<init>()
            boolean r0 = com.oculus.metacam.capture.StabilizationDebugParamReader.fillRotation3DoFPreset(r5, r0)
            r5.enabled = r0
            java.lang.String r0 = "capture_settings"
            r2.source = r0
        L8e:
            r2.stabilization = r5
            java.lang.String r4 = com.oculus.metacam.capture.CaptureSettingsParamManager.TAG
            r0 = 5
            java.lang.Object[] r3 = new java.lang.Object[r0]
            boolean r0 = r5.enabled
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r3[r7] = r0
            float r0 = r5.slerpSpeed
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r3[r6] = r0
            r1 = 2
            float r0 = r5.deadZoneSpeedPerc
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r3[r1] = r0
            r1 = 3
            float r0 = r5.deadZoneAngularRadius
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r3[r1] = r0
            r1 = 4
            float r0 = r5.fovCropDegrees
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r3[r1] = r0
            java.lang.String r0 = "Capture video capture stabilization enabled %b, slerpSpeed %f, deadZoneSpeedPerc %f, deadZoneAngularRadius %f, fovCropDegrees %f"
            com.facebook.debug.log.BLog.d(r4, r0, r3)
            return r2
        Lc6:
            java.lang.String r0 = "default"
            r2.source = r0
            goto L8e
        Lcb:
            java.lang.String r0 = "debug"
            r2.source = r0
            goto L8e
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.capture.CaptureSettingsParamManager.getCaptureVideoStabilizationRotation3DoF(boolean):com.oculus.metacam.capture.CaptureSettingsParamManager$CaptureVideoStabilizationResult");
    }

    public static PreferencesManager getPreferencesManager() {
        return new PreferencesManager();
    }
}
