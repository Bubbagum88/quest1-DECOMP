package com.oculus.horizon.capture;

import android.util.Pair;
import com.oculus.horizon.capture.StabilizationDebugParamReader;
import com.oculus.os.PreferencesManager;
import com.oculus.qplclient.Utils;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;
import kotlin.C0N5;

/* loaded from: classes2.dex */
public class CaptureSettingsParamManager {
    public static final String CAPTURE_EYE_BUFFER_SELECTION = "capture_eye_selection";
    public static final String CAPTURE_VIDEO_BITRATE = "capture_video_bitrate";
    public static final String CAPTURE_VIDEO_FRAME_RATE = "capture_video_frame_rate";
    public static final String CAPTURE_VIDEO_RESOLUTION = "capture_video_resolution";
    public static final String CAPTURE_VIDEO_STABILIZATION = "capture_image_stabilization";
    public static final String DEBUG_CAPTURE_VIDEO_BITRATE = "debug.oculus.capture.bitrate";
    public static final String DEBUG_CAPTURE_VIDEO_HEIGHT = "debug.oculus.capture.height";
    public static final String DEBUG_CAPTURE_VIDEO_WIDTH = "debug.oculus.capture.width";
    public static final String DEBUG_SOURCE = "debug";
    public static final long DEFAULT_CAPTURE_TO_DISK_BITRATE = 5000000;
    public static final int DEFAULT_CAPTURE_TO_DISK_FPS = 24;
    public static final int DEFAULT_CAPTURE_TO_DISK_RATE_DIVISOR = 3;
    public static final int DEFAULT_CAPTURE_TO_DISK_RES = 1024;
    public static final String DEFAULT_SOURCE = "default";
    public static final int LEFT_CAPTURE_EYE_BUFFER_NUM = 0;
    public static final int RIGHT_CAPTURE_EYE_BUFFER_NUM = 1;
    public static final String RIGHT_CAPTURE_EYE_BUFFER_SELECTION = "right";
    public static final String SETTINGS_SOURCE = "capture_settings";
    public static final String TAG = "CaptureSettingsParamManager";
    public static final HashMap<String, Pair<Integer, Integer>> mVideoRecordingResolution = new HashMap<String, Pair<Integer, Integer>>() { // from class: com.oculus.horizon.capture.CaptureSettingsParamManager.1
        {
            put("1024:1024", new Pair(1024, 1024));
            put("1920:1080", new Pair(1920, 1080));
            put("1080:1920", new Pair(1080, 1920));
        }
    };
    public static final HashMap<String, Float> mVideoRecordingFovAdjustment = new HashMap<String, Float>() { // from class: com.oculus.horizon.capture.CaptureSettingsParamManager.2
        {
            put("1024:1024", Float.valueOf(Utils.MEMORY_PRESSURE_0));
            Float fValueOf = Float.valueOf(6.0f);
            put("1920:1080", fValueOf);
            put("1080:1920", fValueOf);
        }
    };
    public static final HashMap<String, Integer> mVideoRecordingFrameRate = new HashMap<String, Integer>() { // from class: com.oculus.horizon.capture.CaptureSettingsParamManager.3
        {
            put("24", 3);
            put("36", 2);
        }
    };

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

    public static class CaptureVideoResolutionResult {
        public int videoHeight;
        public int videoWidth;
        public String widthSource = "";
        public String heightSource = "";
        public float fovAdjustment = Utils.MEMORY_PRESSURE_0;
    }

    public static class CaptureVideoStabilizationResult {
        public StabilizationDebugParamReader.Rotation3DoFParams stabilization = new StabilizationDebugParamReader.Rotation3DoFParams();
        public String source = "";
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static CaptureVideoEyeSelectionResult A00(boolean z) {
        int i;
        CaptureVideoEyeSelectionResult captureVideoEyeSelectionResult = new CaptureVideoEyeSelectionResult();
        Pair string = new PreferencesManager().getString("capture_eye_selection");
        if (z && AnonymousClass000.A1X(string.first)) {
            boolean zEquals = RIGHT_CAPTURE_EYE_BUFFER_SELECTION.equals(string.second);
            captureVideoEyeSelectionResult.source = SETTINGS_SOURCE;
            i = zEquals;
        } else {
            captureVideoEyeSelectionResult.source = "default";
            i = 1;
        }
        captureVideoEyeSelectionResult.eyeSelection = i;
        return captureVideoEyeSelectionResult;
    }

    public static CaptureVideoResolutionResult A01(boolean z) {
        float fFloatValue;
        CaptureVideoResolutionResult captureVideoResolutionResult = new CaptureVideoResolutionResult();
        int iA00 = (int) C0N5.A00(DEBUG_CAPTURE_VIDEO_WIDTH, -1L);
        int iA002 = (int) C0N5.A00(DEBUG_CAPTURE_VIDEO_HEIGHT, -1L);
        Pair string = new PreferencesManager().getString(CAPTURE_VIDEO_RESOLUTION);
        Pair<Integer, Integer> pair = new Pair<>(1024, 1024);
        if (!AnonymousClass000.A1X(string.first) || mVideoRecordingResolution.get(string.second) == null || mVideoRecordingFovAdjustment.get(string.second) == null) {
            fFloatValue = Utils.MEMORY_PRESSURE_0;
        } else {
            pair = mVideoRecordingResolution.get(string.second);
            fFloatValue = mVideoRecordingFovAdjustment.get(string.second).floatValue();
        }
        captureVideoResolutionResult.fovAdjustment = fFloatValue;
        if (iA00 > 0) {
            captureVideoResolutionResult.videoWidth = iA00;
            captureVideoResolutionResult.widthSource = "debug";
            captureVideoResolutionResult.videoHeight = iA002;
            captureVideoResolutionResult.heightSource = "debug";
            return captureVideoResolutionResult;
        }
        if (!z || !AnonymousClass000.A1X(string.first)) {
            captureVideoResolutionResult.videoWidth = 1024;
            captureVideoResolutionResult.widthSource = "default";
            if (z) {
            }
            captureVideoResolutionResult.videoHeight = 1024;
            captureVideoResolutionResult.heightSource = "default";
            return captureVideoResolutionResult;
        }
        captureVideoResolutionResult.videoWidth = C08530qc.A01(pair.first);
        captureVideoResolutionResult.widthSource = SETTINGS_SOURCE;
        if (AnonymousClass000.A1X(string.first)) {
            captureVideoResolutionResult.videoHeight = C08530qc.A01(pair.second);
            captureVideoResolutionResult.heightSource = SETTINGS_SOURCE;
            return captureVideoResolutionResult;
        }
        captureVideoResolutionResult.videoHeight = 1024;
        captureVideoResolutionResult.heightSource = "default";
        return captureVideoResolutionResult;
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x005e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.horizon.capture.CaptureSettingsParamManager.CaptureVideoStabilizationResult A02(boolean r8) {
        /*
            com.oculus.horizon.capture.CaptureSettingsParamManager$CaptureVideoStabilizationResult r4 = new com.oculus.horizon.capture.CaptureSettingsParamManager$CaptureVideoStabilizationResult
            r4.<init>()
            com.oculus.os.PreferencesManager r1 = new com.oculus.os.PreferencesManager
            r1.<init>()
            java.lang.String r0 = "capture_image_stabilization"
            android.util.Pair r5 = r1.getString(r0)
            com.oculus.horizon.capture.StabilizationDebugParamReader$Rotation3DoFParams r3 = new com.oculus.horizon.capture.StabilizationDebugParamReader$Rotation3DoFParams
            r3.<init>()
            r7 = 0
            r3.enabled = r7
            java.lang.String r0 = "debug.oculus.capture.rotation_3_dof_stabil_params"
            java.lang.String r1 = kotlin.C0N5.A02(r0)
            java.lang.String r0 = ""
            boolean r0 = r1.equals(r0)
            r6 = 1
            if (r0 != 0) goto L5e
            java.lang.String r0 = ","
            java.lang.String[] r2 = r1.split(r0)
            int r1 = r2.length
            r0 = 4
            if (r1 < r0) goto L5e
            r0 = r2[r7]     // Catch: java.lang.NumberFormatException -> L56
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L56
            r3.slerpSpeed = r0     // Catch: java.lang.NumberFormatException -> L56
            r0 = r2[r6]     // Catch: java.lang.NumberFormatException -> L56
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L56
            r3.deadZoneSpeedPerc = r0     // Catch: java.lang.NumberFormatException -> L56
            r0 = 2
            r0 = r2[r0]     // Catch: java.lang.NumberFormatException -> L56
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L56
            r3.deadZoneAngularRadius = r0     // Catch: java.lang.NumberFormatException -> L56
            r0 = 3
            r0 = r2[r0]     // Catch: java.lang.NumberFormatException -> L56
            float r0 = java.lang.Float.parseFloat(r0)     // Catch: java.lang.NumberFormatException -> L56
            r3.fovCropDegrees = r0     // Catch: java.lang.NumberFormatException -> L56
            r3.enabled = r6     // Catch: java.lang.NumberFormatException -> L56
            goto L6c
        L56:
            r2 = move-exception
            java.lang.String r1 = com.oculus.horizon.capture.StabilizationDebugParamReader.TAG
            java.lang.String r0 = "parse debug.oculus.capture.rotation_3_dof_stabil_params failed"
            kotlin.C0Qr.A0K(r1, r0, r2)
        L5e:
            java.lang.String r0 = "debug.oculus.capture.rotation_3_dof_stabil_preset"
            java.lang.String r0 = kotlin.C0N5.A02(r0)
            boolean r0 = com.oculus.horizon.capture.StabilizationDebugParamReader.A00(r3, r0)
            if (r0 == 0) goto L6c
            r3.enabled = r6
        L6c:
            boolean r0 = r3.enabled
            if (r0 != 0) goto L93
            if (r8 == 0) goto L90
            java.lang.Object r0 = r5.first
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)
            if (r0 == 0) goto L90
            java.lang.Object r0 = r5.second
            java.lang.String r0 = (java.lang.String) r0
            com.oculus.horizon.capture.StabilizationDebugParamReader$Rotation3DoFParams r3 = new com.oculus.horizon.capture.StabilizationDebugParamReader$Rotation3DoFParams
            r3.<init>()
            boolean r0 = com.oculus.horizon.capture.StabilizationDebugParamReader.A00(r3, r0)
            r3.enabled = r0
            java.lang.String r0 = "capture_settings"
        L8b:
            r4.source = r0
            r4.stabilization = r3
            return r4
        L90:
            java.lang.String r0 = "default"
            goto L8b
        L93:
            java.lang.String r0 = "debug"
            goto L8b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.capture.CaptureSettingsParamManager.A02(boolean):com.oculus.horizon.capture.CaptureSettingsParamManager$CaptureVideoStabilizationResult");
    }

    public static PreferencesManager A03() {
        return new PreferencesManager();
    }
}
