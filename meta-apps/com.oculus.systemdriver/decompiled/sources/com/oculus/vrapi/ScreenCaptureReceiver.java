package com.oculus.vrapi;

import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import androidx.core.content.FileProvider;
import java.io.File;
import java.util.Arrays;

/* loaded from: classes.dex */
class ScreenCaptureReceiver extends BroadcastReceiver {
    private static final String BEGIN_VIDEO_CAPTURE_ACTION = "com.oculus.systemactivities.BEGIN_VIDEO_CAPTURE";
    private static final String BEGIN_VIDEO_CAPTURE_WITH_SURFACE_ACTION = "com.oculus.systemactivities.BEGIN_VIDEO_CAPTURE_WITH_SURFACE";
    private static final String FILE_NAME_KEY = "fileName";
    private static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    private static final String MAGIC_ISLAND_PACKAGE_NAME = "com.oculus.magicislandcastingservice";
    private static final String METACAM_PACKAGE_NAME = "com.oculus.metacam";
    private static final String PAUSE_VIDEO_CAPTURE_ACTION = "com.oculus.systemactivities.PAUSE_VIDEO_CAPTURE";
    private static final String RESUME_VIDEO_CAPTURE_ACTION = "com.oculus.systemactivities.RESUME_VIDEO_CAPTURE";
    private static final String SCREENSHOT_ACTION = "com.oculus.systemactivities.SCREENSHOT";
    private static final String STOP_VIDEO_CAPTURE_ACTION = "com.oculus.systemactivities.STOP_VIDEO_CAPTURE";
    private static final String SYSTEMUX_PACKAGE_NAME = "com.oculus.systemux";
    private static final String TAG = "ScreenCaptureReceiver";
    private static final String URI_KEY = "URI";
    private static final String VIDEO_ASPECT_RATIO_FOV_ADJUST = "video_capture_aspect_ratio_fov";
    private static final String VIDEO_BUFFER_DEFAULT_FILE_NAME = "video_buffer_file_default";
    private static final String VIDEO_BUFFER_PAUSE_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_PAUSE_ACTION";
    private static final String VIDEO_BUFFER_SAVE_H264_FILE_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_SAVE_H264_FILE_ACTION";
    private static final String VIDEO_BUFFER_START_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_START_ACTION";
    private static final String VIDEO_BUFFER_STOP_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_STOP_ACTION";
    private static final String VIDEO_CAPTURE_EYE_SELECTION = "video_capture_eye_selection";
    private static final String VIDEO_CAPTURE_FRAME_RATE_DIVISOR = "video_capture_frame_rate_divisor";
    private static final String VIDEO_DURATION_SECONDS_KEY = "VIDEO_DURATION_SECONDS";
    private static final String VIDEO_HEIGHT_KEY = "VIDEO_HEIGHT";
    private static final String VIDEO_WIDTH_KEY = "VIDEO_WIDTH";
    private static Context cachedContext = null;
    private static ScreenCaptureReceiver receiver = null;
    private static boolean isReceiverStarted = false;
    private static int unauthorizedAccessCount = 0;
    private static IntentFilter filter = null;
    private static Surface streamingSurface = null;
    private static Surface screenshotSurface = null;
    private static final float DEFAULT_SCREENSHOT_DELAY = 5.0f;
    private static float delayInSeconds = DEFAULT_SCREENSHOT_DELAY;
    private static boolean showCaptureIndicator = true;
    private static boolean shouldLiftInhibit = false;
    private static boolean audioOnly = false;

    private enum ScreenCaptureCmd {
        None,
        Start,
        Stop,
        Photo,
        Cancel,
        Audio
    }

    private enum ScreenCaptureRequester {
        NotApplicable,
        Horizon,
        Metacam,
        MagicIsland
    }

    private static native void nativeLiftInhibitState();

    private static native void nativePauseAbuseCapture();

    private static native void nativeRestoreInhibitState();

    private static native void nativeSaveAbuseH264Buffer(String str);

    public static native void nativeSetPhotoParams(Surface surface, float f, boolean z);

    private static native void nativeSetScreenCaptureCmd(int i);

    private static native void nativeSetStreamingParams(Surface surface, boolean z, int i);

    private static native void nativeSetStreamingRotation3DoFStabilizationParams(boolean z, float f, float f2, float f3, float f4);

    private static native void nativeSetStreamingRotationZeroAngleStabilizationParams(boolean z, float f, float f2);

    public static native void nativeSetUnauthorizedAccessCount(int i);

    private static native void nativeSetVideoCaptureAspectRatioFOVAdjustment(float f);

    private static native void nativeSetVideoCaptureEyeSelection(int i);

    private static native void nativeSetVideoCaptureRateDivisor(int i);

    private static native void nativeStartAbuseCapture(int i, int i2, int i3);

    private static native void nativeStopAbuseCapture();

    ScreenCaptureReceiver() {
    }

    public static Surface getStreamingCaptureSurface() {
        return streamingSurface;
    }

    public static int getScreenCaptureCmdNum(ScreenCaptureCmd captureCmd) {
        switch (captureCmd) {
        }
        return -1;
    }

    /* renamed from: com.oculus.vrapi.ScreenCaptureReceiver$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureRequester = new int[ScreenCaptureRequester.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureRequester[ScreenCaptureRequester.NotApplicable.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureRequester[ScreenCaptureRequester.Horizon.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureRequester[ScreenCaptureRequester.Metacam.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureRequester[ScreenCaptureRequester.MagicIsland.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd = new int[ScreenCaptureCmd.values().length];
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd[ScreenCaptureCmd.None.ordinal()] = 1;
            } catch (NoSuchFieldError e5) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd[ScreenCaptureCmd.Start.ordinal()] = 2;
            } catch (NoSuchFieldError e6) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd[ScreenCaptureCmd.Stop.ordinal()] = 3;
            } catch (NoSuchFieldError e7) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd[ScreenCaptureCmd.Photo.ordinal()] = 4;
            } catch (NoSuchFieldError e8) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd[ScreenCaptureCmd.Cancel.ordinal()] = 5;
            } catch (NoSuchFieldError e9) {
            }
            try {
                $SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureCmd[ScreenCaptureCmd.Audio.ordinal()] = 6;
            } catch (NoSuchFieldError e10) {
            }
        }
    }

    private static int getScreenCaptureRequesterNum(ScreenCaptureRequester screenCaptureRequester) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrapi$ScreenCaptureReceiver$ScreenCaptureRequester[screenCaptureRequester.ordinal()];
        if (i == 1) {
            return 0;
        }
        if (i == 2) {
            return 1;
        }
        if (i != 3) {
            return i != 4 ? 0 : 3;
        }
        return 2;
    }

    private static void setScreenCaptureCmd(ScreenCaptureCmd newCaptureCmd) {
        nativeSetScreenCaptureCmd(getScreenCaptureCmdNum(newCaptureCmd));
    }

    private static void setStreamingParams(Surface surface, boolean showCaptureIndicator2, ScreenCaptureRequester screenCaptureRequester) {
        nativeSetStreamingParams(surface, showCaptureIndicator2, getScreenCaptureRequesterNum(screenCaptureRequester));
    }

    public static void startReceiver(Context context) {
        if (isReceiverStarted) {
            return;
        }
        cachedContext = context;
        unauthorizedAccessCount = 0;
        TrustedSignatureVerifier.GenerateSignatureMap();
        Log.d(TAG, "startReceiver " + cachedContext.getApplicationContext().getPackageName());
        if (filter == null) {
            filter = new IntentFilter(BEGIN_VIDEO_CAPTURE_ACTION);
            filter.addAction(SCREENSHOT_ACTION);
            filter.addAction(BEGIN_VIDEO_CAPTURE_WITH_SURFACE_ACTION);
            filter.addAction(PAUSE_VIDEO_CAPTURE_ACTION);
            filter.addAction(RESUME_VIDEO_CAPTURE_ACTION);
            filter.addAction(STOP_VIDEO_CAPTURE_ACTION);
            filter.addAction(VIDEO_BUFFER_START_ACTION);
            filter.addAction(VIDEO_BUFFER_STOP_ACTION);
            filter.addAction(VIDEO_BUFFER_SAVE_H264_FILE_ACTION);
            filter.addAction(VIDEO_BUFFER_PAUSE_ACTION);
        }
        if (receiver == null) {
            receiver = new ScreenCaptureReceiver();
        }
        ContextHelper.registerReceiverAsAllUsers(context, receiver, filter, null);
        isReceiverStarted = true;
    }

    public static void stopReceiver() {
        if (!isReceiverStarted) {
            return;
        }
        Log.d(TAG, "stopReceiver " + cachedContext.getApplicationContext().getPackageName());
        setScreenCaptureCmd(ScreenCaptureCmd.Stop);
        cachedContext.unregisterReceiver(receiver);
        cachedContext = null;
        isReceiverStarted = false;
    }

    public static boolean isReceiverStarted() {
        return isReceiverStarted;
    }

    private boolean isTrustedApp(Context context, String callerPackageName) {
        String[] TrustedInternalApps = {"com.oculus.AugmentedVR", "com.oculus.screencapture", "com.oculus.bullseye", MAGIC_ISLAND_PACKAGE_NAME};
        if (Arrays.asList(TrustedInternalApps).contains(callerPackageName)) {
            return isUserDevBuild();
        }
        if (!Arrays.asList(TrustedSystemApps.SystemApps).contains(callerPackageName)) {
            return false;
        }
        if (TrustedSignatureVerifier.isSignatureValid(context, callerPackageName)) {
            return true;
        }
        unauthorizedAccessCount++;
        nativeSetUnauthorizedAccessCount(unauthorizedAccessCount);
        return false;
    }

    private static boolean isUserDevBuild() {
        Log.d(TAG, "Checking build type");
        String propValue = SystemProps.getString("ro.build.fingerprint", null);
        if (propValue == null) {
            return false;
        }
        return !propValue.endsWith("release-keys");
    }

    private static ScreenCaptureRequester getScreenCaptureRequester(String callerPackageName) {
        char c;
        int hashCode = callerPackageName.hashCode();
        if (hashCode == -1781010436) {
            if (callerPackageName.equals(MAGIC_ISLAND_PACKAGE_NAME)) {
                c = 2;
            }
            c = 65535;
        } else if (hashCode != -758005230) {
            if (hashCode == -615851005 && callerPackageName.equals("com.oculus.horizon")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (callerPackageName.equals(METACAM_PACKAGE_NAME)) {
                c = 1;
            }
            c = 65535;
        }
        if (c == 0) {
            return ScreenCaptureRequester.Horizon;
        }
        if (c == 1) {
            return ScreenCaptureRequester.Metacam;
        }
        if (c == 2) {
            return ScreenCaptureRequester.MagicIsland;
        }
        return ScreenCaptureRequester.NotApplicable;
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Log.d(TAG, "onReceive " + intent.getAction() + " package=" + context.getApplicationContext().getPackageName());
        if (intent.getPackage() == null) {
            Log.e(TAG, "ScreenCaptureReceiver - intent missing package!");
            return;
        }
        if (!intent.hasExtra("_ci_")) {
            Log.w(TAG, "No PendingIntent attached");
            return;
        }
        PendingIntent pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_");
        if (pendingIntent == null) {
            Log.w(TAG, "PendingIntent is null");
            return;
        }
        String callerPackageName = pendingIntent.getCreatorPackage();
        Log.d(TAG, "onReceive: callerPackageName = '" + callerPackageName + "'");
        if (isTrustedApp(context, callerPackageName)) {
            Log.d(TAG, "App is trusted");
            if (intent.getAction().equals(SCREENSHOT_ACTION)) {
                delayInSeconds = (float) intent.getDoubleExtra("delayInSeconds", 5.0d);
                float f = delayInSeconds;
                if (f < 0.0d || f > 5.0d) {
                    Log.w(TAG, "Screenshot delay is out of bounds. Setting to default value: 5.0 seconds");
                    delayInSeconds = DEFAULT_SCREENSHOT_DELAY;
                }
                Surface surf = (Surface) intent.getParcelableExtra("surface");
                if (surf != null) {
                    screenshotSurface = surf;
                }
                showCaptureIndicator = intent.getBooleanExtra("show_capture_indicator", true);
                Surface surface = screenshotSurface;
                if (surface == null) {
                    Log.w(TAG, "Null surface sent for screenshot.");
                } else {
                    nativeSetPhotoParams(surface, delayInSeconds, showCaptureIndicator);
                    setScreenCaptureCmd(ScreenCaptureCmd.Photo);
                }
                return;
            }
            if (intent.getAction().equals(BEGIN_VIDEO_CAPTURE_WITH_SURFACE_ACTION)) {
                shouldLiftInhibit = intent.getBooleanExtra("lift_inhibit", false);
                audioOnly = intent.getBooleanExtra("audio_only", false);
                Surface surf2 = (Surface) intent.getParcelableExtra("surface");
                if (1 != 0 && shouldLiftInhibit && surf2 != null) {
                    Log.d(TAG, "Inhibit lifted");
                    nativeLiftInhibitState();
                }
                streamingSurface = surf2;
                showCaptureIndicator = intent.getBooleanExtra("show_capture_indicator", true);
                setStreamingParams(streamingSurface, showCaptureIndicator, getScreenCaptureRequester(callerPackageName));
                if (surf2 != null) {
                    Log.d(TAG, "Valid surface. Starting streaming");
                    boolean rotationRollAngleStabilEnabled = intent.getBooleanExtra("rotation_roll_angle_stabil_enabled", false);
                    float stabilZeroRollDegrees = intent.getFloatExtra("stabil_zero_roll_degrees", 0.0f);
                    float stabilZeroRollSmooth = intent.getFloatExtra("stabil_zero_roll_smooth", 0.0f);
                    boolean rotation3DoFStabilEnabled = intent.getBooleanExtra("rotation_3_dof_stabil_enabled", false);
                    float stabilSlerpSpeed = intent.getFloatExtra("stabil_slerp_speed", 0.0f);
                    float stabilDeadZoneSpeedPerc = intent.getFloatExtra("stabil_dead_zone_speed_perc", 0.0f);
                    float stabilDeadZoneAngularRadius = intent.getFloatExtra("stabil_dead_zone_angular_radius", 0.0f);
                    float stabilFOVCropDegrees = intent.getFloatExtra("stabil_fov_crop_degrees", 0.0f);
                    int videoCaptureEyeSelection = intent.getIntExtra(VIDEO_CAPTURE_EYE_SELECTION, 1);
                    float videoCaptureAspectRatioFov = intent.getFloatExtra(VIDEO_ASPECT_RATIO_FOV_ADJUST, 0.0f);
                    int captureRateDivisor = intent.getIntExtra(VIDEO_CAPTURE_FRAME_RATE_DIVISOR, 3);
                    nativeSetStreamingRotationZeroAngleStabilizationParams(rotationRollAngleStabilEnabled, stabilZeroRollDegrees, stabilZeroRollSmooth);
                    nativeSetStreamingRotation3DoFStabilizationParams(rotation3DoFStabilEnabled, stabilSlerpSpeed, stabilDeadZoneSpeedPerc, stabilDeadZoneAngularRadius, stabilFOVCropDegrees);
                    nativeSetVideoCaptureAspectRatioFOVAdjustment(videoCaptureAspectRatioFov);
                    nativeSetVideoCaptureEyeSelection(videoCaptureEyeSelection);
                    nativeSetVideoCaptureRateDivisor(captureRateDivisor);
                    setScreenCaptureCmd(ScreenCaptureCmd.Start);
                    return;
                }
                Log.d(TAG, "Null surface. Stopping streaming");
                if (audioOnly) {
                    setScreenCaptureCmd(ScreenCaptureCmd.Audio);
                } else {
                    setScreenCaptureCmd(ScreenCaptureCmd.Stop);
                }
                Log.d(TAG, "Inhibit restored");
                nativeRestoreInhibitState();
                return;
            }
            String CALLER_INFO = intent.getAction();
            if (CALLER_INFO.equals(RESUME_VIDEO_CAPTURE_ACTION)) {
                if (streamingSurface != null) {
                    setScreenCaptureCmd(ScreenCaptureCmd.Start);
                    return;
                }
                return;
            }
            if (intent.getAction().equals(PAUSE_VIDEO_CAPTURE_ACTION)) {
                if (streamingSurface != null) {
                    setScreenCaptureCmd(ScreenCaptureCmd.Stop);
                    return;
                }
                return;
            }
            if (intent.getAction().equals(STOP_VIDEO_CAPTURE_ACTION)) {
                setScreenCaptureCmd(ScreenCaptureCmd.Stop);
                Log.d(TAG, "Inhibit restored");
                nativeRestoreInhibitState();
                return;
            }
            if (intent.getAction().equals(VIDEO_BUFFER_START_ACTION)) {
                int videoWidth = intent.getIntExtra(VIDEO_WIDTH_KEY, 768);
                int videoHeight = intent.getIntExtra(VIDEO_HEIGHT_KEY, 768);
                int videoDurationSeconds = intent.getIntExtra(VIDEO_DURATION_SECONDS_KEY, 30);
                nativeStartAbuseCapture(videoWidth, videoHeight, videoDurationSeconds);
                Log.d(TAG, "VideoBuffer enabled in ScreenCaptureReceiver");
                return;
            }
            if (intent.getAction().equals(VIDEO_BUFFER_STOP_ACTION)) {
                nativeStopAbuseCapture();
                Log.d(TAG, "VideoBuffer disabled in ScreenCaptureReceiver");
                return;
            }
            if (!intent.getAction().equals(VIDEO_BUFFER_SAVE_H264_FILE_ACTION)) {
                if (intent.getAction().equals(VIDEO_BUFFER_PAUSE_ACTION)) {
                    nativePauseAbuseCapture();
                    return;
                }
                Log.e(TAG, "Unknown Action " + intent.getAction());
                return;
            }
            String fileName = VIDEO_BUFFER_DEFAULT_FILE_NAME;
            if (!intent.hasExtra(FILE_NAME_KEY)) {
                Log.w(TAG, "fileName not attached, default name being used: video_buffer_file_default");
            } else {
                fileName = intent.getStringExtra(FILE_NAME_KEY);
            }
            nativeSaveAbuseH264Buffer(fileName);
            File cacheFile = new File(context.getFilesDir(), File.separator + fileName + ".h264");
            if (!cacheFile.exists()) {
                Log.e(TAG, "File doesn't exist " + context.getFilesDir() + File.separator + fileName + ".h264");
            }
            Uri contentUri = FileProvider.getUriForFile(context, "com.oculus.vrapi.abuse_prevention.fileprovider", cacheFile);
            context.grantUriPermission("com.oculus.systemux", contentUri, 1);
            Bundle bundle = new Bundle();
            bundle.putString(URI_KEY, contentUri.toString());
            setResultExtras(bundle);
            return;
        }
        Log.w(TAG, "Intent sent from untrustworthy app - " + callerPackageName);
    }
}
