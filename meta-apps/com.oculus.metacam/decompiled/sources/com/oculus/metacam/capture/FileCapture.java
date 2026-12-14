package com.oculus.metacam.capture;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.media.MediaScannerConnection;
import android.net.Uri;
import android.os.Environment;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.debug.log.BLog;
import com.google.common.base.Preconditions;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.metacam.capabilitychecker.MediaCapabilityChecker;
import com.oculus.metacam.capture.CaptureSettingsParamManager;
import com.oculus.metacam.capture.abusereport.AbuseReportFileUtils;
import com.oculus.metacam.capture.camerasetting.CaptureVideoResolutionResult;
import com.oculus.metacam.capture.loggingevent.CaptureRequestStartAnalyticsEvent;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.preferencestore.PreferenceStoreManager;
import com.oculus.metacam.notification.InHmdNotificationManager;
import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.text.SimpleDateFormat;
import java.util.Date;
import javax.annotation.Nullable;

@RequiresApi(29)
/* loaded from: classes.dex */
public class FileCapture {
    public static final String TAG = "FileCapture";
    public static final String VIDEO_OUTPUT_DIR;

    @Nullable
    public static FileCapture sSharedInstance;

    @Nullable
    public ForegroundAppChangeListener foregroundAppChangeListener;
    public long mAbuseRecordingStartTime;

    @Nullable
    public String mAbuseRecordingUUID;

    @Nullable
    public AudioCapture mAudioCapture;
    public long mAudioTimeElapsed;

    @Nullable
    public CaptureDeviceLifecycleObserver mCaptureDeviceLifecycleObserver;
    public final CaptureTelemetry mCaptureTelemetry;
    public final Context mContext;
    public final DeviceConfigClient mDeviceConfigClient;
    public final InHmdNotificationManager mInHmdNotificationManager;

    @Nullable
    public boolean mIncludeMicrophoneData;
    public final MediaCapabilityChecker mMediaCapabilityChecker;

    @Nullable
    public File mRecordingFile;
    public final ScreenCapture mScreenCapture;

    @Nullable
    public Surface mSurface;
    public final SurfaceCapture mSurfaceCapture;

    @Nullable
    public String mPackageName = "com.oculus.metacam";
    public final Object mLock = new Object();
    public Mode mCaptureMode = Mode.UNKNOWN;
    public CaptureEntryPoint mVideoCaptureEntryPoint = CaptureEntryPoint.UNKNOWN;
    public boolean mNotifyMediaReady = true;

    /* renamed from: com.oculus.metacam.capture.FileCapture$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$metacam$capture$FileCapture$Mode;

        static {
            int[] iArr = new int[Mode.values().length];
            $SwitchMap$com$oculus$metacam$capture$FileCapture$Mode = iArr;
            try {
                iArr[Mode.CAPTURE_TO_DISK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Mode.ABUSE_CAPTURE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public enum Mode {
        CAPTURE_TO_DISK(0),
        ABUSE_CAPTURE(1),
        UNKNOWN(-1);

        public final int mVal;

        Mode(int i) {
            this.mVal = i;
        }
    }

    public abstract class VideoStateListener {
        public abstract void onRecordingStopped(File file);

        public VideoStateListener() {
        }

        public void getAudio() {
            long currentTimeMillis = System.currentTimeMillis();
            FileCapture fileCapture = FileCapture.this;
            synchronized (fileCapture.mLock) {
                long j = currentTimeMillis - fileCapture.mAudioTimeElapsed;
                ScreenCapture screenCapture = fileCapture.mScreenCapture;
                if (!screenCapture.isCapturing() || j < 50) {
                    return;
                }
                fileCapture.mAudioTimeElapsed = currentTimeMillis;
                ByteBuffer captureAudio = fileCapture.mAudioCapture.captureAudio();
                byte[] array = captureAudio.array();
                int limit = captureAudio.limit();
                VideoCapture videoCapture = screenCapture.mCaptureDelegate;
                if (videoCapture == null) {
                    BLog.e(ScreenCapture.TAG, "CaptureDelegate is null, setup first!");
                } else {
                    videoCapture.onAudioSampleAvailable(array, limit);
                }
            }
        }

        public void onStartRecording(Surface surface) {
            BLog.d(FileCapture.TAG, "onStartRecording surface = %s", surface);
            FileCapture fileCapture = FileCapture.this;
            synchronized (fileCapture.mLock) {
                fileCapture.mSurface = surface;
                fileCapture.mAudioTimeElapsed = 0L;
                SurfaceCapture surfaceCapture = fileCapture.mSurfaceCapture;
                String str = surfaceCapture.mPackageName;
                if (str != null) {
                    surfaceCapture.mPackageName = str;
                }
                if (str == null) {
                    BLog.e(SurfaceCapture.TAG, "null package name, cannot start recording!");
                } else if (surface != null) {
                    surfaceCapture.mSurface = surface;
                    surfaceCapture.mSurfaceCaptureStarted = true;
                    SurfaceCapture.broadcastSurface(surfaceCapture, str, surface);
                } else {
                    BLog.e(SurfaceCapture.TAG, "null surface, cannot start recording!");
                }
                fileCapture.mCaptureTelemetry.reportStartCapture(surfaceCapture.mPackageName, fileCapture.mCaptureMode, fileCapture.mIncludeMicrophoneData, fileCapture.mVideoCaptureEntryPoint);
            }
        }

        public void onStopRecording(File file) {
            BLog.d(FileCapture.TAG, "onStopRecording");
            FileCapture fileCapture = FileCapture.this;
            synchronized (fileCapture.mLock) {
                onRecordingStopped(file);
                fileCapture.mCaptureTelemetry.reportStopCapture();
            }
        }
    }

    static {
        StringBuilder sb = new StringBuilder();
        sb.append(Environment.getExternalStorageDirectory().getPath());
        String str = File.separator;
        sb.append(str);
        sb.append("Oculus");
        sb.append(str);
        sb.append("VideoShots");
        VIDEO_OUTPUT_DIR = sb.toString();
    }

    public FileCapture(Context context) {
        this.mContext = context;
        this.mSurfaceCapture = new SurfaceCapture(context);
        this.mScreenCapture = new ScreenCapture(context);
        this.mDeviceConfigClient = new DeviceConfigClient(context);
        this.mMediaCapabilityChecker = new MediaCapabilityChecker(context);
        ForegroundAppChecker.Companion companion = ForegroundAppChecker.Companion;
        companion.init(context);
        this.mCaptureTelemetry = new CaptureTelemetry(context);
        this.mInHmdNotificationManager = new InHmdNotificationManager(context);
        this.mCaptureDeviceLifecycleObserver = new CaptureDeviceLifecycleObserver(this);
        DeviceLifecycleManager.Companion.getInstance().registerDeviceLifecycleObserver(this.mCaptureDeviceLifecycleObserver);
        SurfaceBroadcast.kUsePresetStabilization = false;
        SurfaceBroadcast.kUseCaptureVideoSettings = this.mDeviceConfigClient.internalGetBoolean("oculus_casting:capture_settings_section");
        this.foregroundAppChangeListener = new ForegroundAppChangeListener() { // from class: com.oculus.metacam.capture.-$$Lambda$FileCapture$rcZeMS1-ZwrTerYI0Pz0aG3oNbk
            @Override // com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener
            public final void onChange(String str) {
                FileCapture.this.lambda$setForegroundAppChangeListener$1$FileCapture(str);
            }
        };
        ForegroundAppChecker companion2 = companion.getInstance();
        ForegroundAppChangeListener foregroundAppChangeListener = this.foregroundAppChangeListener;
        Preconditions.checkNotNull(foregroundAppChangeListener);
        companion2.addForegroundAppChangeListener(foregroundAppChangeListener);
    }

    public void broadcastCaptureState() {
        Mode mode;
        String str;
        long j;
        boolean isRecording = isRecording();
        long currentTimeMillis = System.currentTimeMillis();
        synchronized (this.mLock) {
            mode = this.mCaptureMode;
            str = this.mAbuseRecordingUUID;
            j = currentTimeMillis - this.mAbuseRecordingStartTime;
        }
        Intent intent = new Intent("com.oculus.systemactivities.CAPTURE_STATE_UPDATE");
        intent.putExtra("is_capture_running", isRecording);
        intent.putExtra("capture_mode", mode.mVal);
        intent.putExtra("abuse_recording_uuid", str);
        intent.putExtra("abuse_recording_elapsed_time", j);
        intent.setPackage("com.oculus.systemux");
        Context context = this.mContext;
        context.sendBroadcast(intent);
        intent.setPackage("com.oculus.vrshell");
        context.sendBroadcast(intent);
        Intent intent2 = new Intent();
        intent2.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.horizon.service_media.OVRMediaService"));
        intent2.putExtra("message_type", "com.oculus.horizon.ABUSE_CAPTURE_STATE_UPDATE");
        context.startService(intent2);
        String str2 = TAG;
        BLog.i(str2, "sendAbuseVideoCaptureState()");
        BLog.i(str2, "broadcast capture state to AUI running = %b, with mode %d", Boolean.valueOf(isRecording), Integer.valueOf(mode.mVal));
    }

    public static FileCapture getSharedInstance(Context context) {
        if (sSharedInstance == null) {
            synchronized (FileCapture.class) {
                if (sSharedInstance == null) {
                    sSharedInstance = new FileCapture(context);
                }
            }
        }
        return sSharedInstance;
    }

    public boolean isRecording() {
        boolean isCapturing;
        synchronized (this.mLock) {
            isCapturing = this.mScreenCapture.isCapturing();
        }
        return isCapturing;
    }

    public /* synthetic */ void lambda$onMediaFileReady$0$FileCapture(boolean z, File file, String str, Uri uri) {
        String str2;
        if (z) {
            boolean internalGetBoolean = this.mDeviceConfigClient.internalGetBoolean("oculus_capture_notif_with_thumbnail:enabled");
            String str3 = null;
            if (internalGetBoolean) {
                str2 = uri.getLastPathSegment();
            } else {
                str2 = null;
            }
            if (internalGetBoolean) {
                str3 = file.getPath();
            }
            Boolean bool = (Boolean) PreferenceStoreManager.INSTANCE.readValue("media_sync_enabled", Boolean.class);
            if (bool == null) {
                bool = false;
            }
            this.mInHmdNotificationManager.showCaptureRecordingSucceed(str3, str2, bool.booleanValue());
            Intent intent = new Intent("com.oculus.horizon.SEND_SHARING_NOTIFICATION");
            intent.setPackage("com.oculus.horizon");
            intent.putExtra("SHARING_MEDIA_ID", str2);
            intent.putExtra("SHARING_IS_VIDEO", true);
            intent.putExtra("SHARING_FILE_PATH", str3);
            this.mContext.sendBroadcast(intent);
        }
    }

    public /* synthetic */ void lambda$setForegroundAppChangeListener$1$FileCapture(String str) {
        onAppSwitch(str, this.mMediaCapabilityChecker.checkMediaHasRecordingCapabilities(str));
    }

    @VisibleForTesting
    public void onAppSwitch(@Nullable String str, boolean z) {
        if (str != null && !str.isEmpty()) {
            this.mPackageName = str;
            boolean checkMediaHasRecordingCapabilities = this.mMediaCapabilityChecker.checkMediaHasRecordingCapabilities(str);
            if (isRecording() && !checkMediaHasRecordingCapabilities) {
                this.mInHmdNotificationManager.showUnsupportedRecordingApp();
            }
            if (SystemPropertiesInternal.get("debug.oculus.enableVideoCapture", "0").equals("1")) {
                if (!isRecording()) {
                    start(this.mCaptureMode, this.mIncludeMicrophoneData);
                } else {
                    stop();
                }
            }
            synchronized (this.mLock) {
                if (isRecording()) {
                    BLog.d(TAG, "OnAppSwitch. PackageName: %s, fileCaptureCapabilityGranted: %s", str, Boolean.valueOf(z));
                    SurfaceCapture surfaceCapture = this.mSurfaceCapture;
                    if (str == null) {
                        BLog.e(SurfaceCapture.TAG, "null package name, cannot resume recording!");
                    } else {
                        surfaceCapture.mPackageName = str;
                        Surface surface = surfaceCapture.mSurface;
                        if (surface != null) {
                            if (!surfaceCapture.mLiftInhibit && !z) {
                                surface = null;
                            }
                            SurfaceCapture.broadcastSurface(surfaceCapture, str, surface);
                            BLog.d(SurfaceCapture.TAG, "Capture App switched to - package=%s, surface=%s", str, surfaceCapture.mSurface);
                        }
                    }
                    this.mCaptureTelemetry.reportCaptureAppSwitch(surfaceCapture.mPackageName, this.mCaptureMode);
                    return;
                }
                return;
            }
        }
        BLog.e(TAG, "No package name set");
    }

    public boolean start(Mode mode, boolean z) {
        return startInternal(this, null, mode, z, CaptureEntryPoint.UNKNOWN);
    }

    public boolean startAbuseCapture(String str) {
        synchronized (this.mLock) {
            this.mAbuseRecordingUUID = str;
            this.mAbuseRecordingStartTime = System.currentTimeMillis();
        }
        try {
            File file = new File(this.mContext.getCacheDir(), AbuseReportFileUtils.RECORDING_PATH + File.separator + str);
            AbuseReportFileUtils.ensureDirectoryExists(file);
            return startInternal(this, new File(file, "vid.mp4"), Mode.ABUSE_CAPTURE, true, CaptureEntryPoint.ABUSE_PREVENTION);
        } catch (IOException e) {
            BLog.e(TAG, "Unable to prepare abuse report recording file %s", e);
            return false;
        }
    }

    public static boolean startInternal(@Nullable FileCapture fileCapture, File file, final Mode mode, boolean z, CaptureEntryPoint captureEntryPoint) {
        String str;
        String str2 = TAG;
        BLog.d(str2, "startInternal from %s", captureEntryPoint);
        synchronized (fileCapture.mLock) {
            if (!fileCapture.isRecording() && (str = fileCapture.mPackageName) != null) {
                fileCapture.mVideoCaptureEntryPoint = captureEntryPoint;
                fileCapture.mNotifyMediaReady = true;
                fileCapture.mCaptureMode = mode;
                fileCapture.mIncludeMicrophoneData = z;
                SurfaceCapture surfaceCapture = fileCapture.mSurfaceCapture;
                surfaceCapture.mLiftInhibit = mode == Mode.ABUSE_CAPTURE;
                surfaceCapture.updatePackageName(str);
                fileCapture.mRecordingFile = file;
                if (file == null) {
                    String format = new SimpleDateFormat("yyyyMMdd-HHmmss").format(new Date());
                    File file2 = new File(VIDEO_OUTPUT_DIR);
                    file2.mkdirs();
                    fileCapture.mRecordingFile = new File(new File(file2, str + "-" + format + ".mp4").getAbsolutePath());
                }
                TelemetryLogger.Companion.getInstance().log(new CaptureRequestStartAnalyticsEvent(System.currentTimeMillis(), SafeUUIDGenerator.randomUUID().toString(), fileCapture.mPackageName, fileCapture.mCaptureMode.toString(), fileCapture.mIncludeMicrophoneData, fileCapture.mVideoCaptureEntryPoint.toString()), true);
                try {
                    DeviceConfigClient deviceConfigClient = fileCapture.mDeviceConfigClient;
                    AudioCapture audioCapture = new AudioCapture(deviceConfigClient.getDeviceBoolean("oculus_casting:enable_stereo_file_capture"), z);
                    fileCapture.mAudioCapture = audioCapture;
                    audioCapture.mMicAudioManager.startNative();
                    ScreenCapture screenCapture = fileCapture.mScreenCapture;
                    screenCapture.mCaptureDelegate = new VideoCapture(new VideoStateListener() { // from class: com.oculus.metacam.capture.FileCapture.1
                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super();
                        }

                        @Override // com.oculus.metacam.capture.FileCapture.VideoStateListener
                        public void onRecordingStopped(final File file3) {
                            final FileCapture fileCapture2 = FileCapture.this;
                            Mode mode2 = mode;
                            final boolean z2 = fileCapture2.mNotifyMediaReady;
                            if (mode2 == Mode.CAPTURE_TO_DISK && file3 != null) {
                                MediaScannerConnection.scanFile(fileCapture2.mContext, new String[]{file3.getPath()}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.metacam.capture.-$$Lambda$FileCapture$UAbPisorFzJaE_nXpsQUNi_ZFmk
                                    @Override // android.media.MediaScannerConnection.OnScanCompletedListener
                                    public final void onScanCompleted(String str3, Uri uri) {
                                        FileCapture.this.lambda$onMediaFileReady$0$FileCapture(z2, file3, str3, uri);
                                    }
                                });
                            }
                        }
                    }, screenCapture.mCaptureDelegateFactory.mContext, true, null);
                    int i = AnonymousClass2.$SwitchMap$com$oculus$metacam$capture$FileCapture$Mode[mode.ordinal()];
                    if (i == 1) {
                        boolean internalGetBoolean = deviceConfigClient.internalGetBoolean("oculus_casting:capture_settings_section");
                        CaptureVideoResolutionResult captureVideoResolutionResult = new CaptureVideoResolutionResult();
                        int i2 = captureVideoResolutionResult.videoWidth;
                        int i3 = captureVideoResolutionResult.videoHeight;
                        CaptureTelemetry captureTelemetry = fileCapture.mCaptureTelemetry;
                        captureTelemetry.reportStartCaptureSettings("capture_video_width", Integer.toString(i2), captureVideoResolutionResult.widthSource);
                        captureTelemetry.reportStartCaptureSettings("capture_video_height", Integer.toString(i3), captureVideoResolutionResult.heightSource);
                        int i4 = (int) SystemPropertiesInternal.getLong("debug.oculus.capture.fps", 60L);
                        captureTelemetry.reportStartCaptureSettings("capture_video_fps", Integer.toString(i4), ((long) i4) == 60 ? "DEFAULT_SOURCE" : "DEBUG_SOURCE");
                        CaptureSettingsParamManager.CaptureVideoBitrateResult captureVideoBitrate = CaptureSettingsParamManager.getCaptureVideoBitrate(internalGetBoolean);
                        int i5 = captureVideoBitrate.videoRecordingBitrate;
                        captureTelemetry.reportStartCaptureSettings("capture_video_bitrate", Integer.toString(i5), captureVideoBitrate.source);
                        CaptureSettingsParamManager.CaptureVideoEyeSelectionResult captureVideoEyeSelection = CaptureSettingsParamManager.getCaptureVideoEyeSelection(internalGetBoolean);
                        captureTelemetry.reportStartCaptureSettings("capture_eye_selection", Integer.toString(captureVideoEyeSelection.eyeSelection), captureVideoEyeSelection.source);
                        CaptureSettingsParamManager.CaptureVideoStabilizationResult captureVideoStabilizationRotation3DoF = CaptureSettingsParamManager.getCaptureVideoStabilizationRotation3DoF(internalGetBoolean);
                        captureTelemetry.reportStartCaptureSettings("capture_image_stabilization", Float.toString(captureVideoStabilizationRotation3DoF.stabilization.slerpSpeed), captureVideoStabilizationRotation3DoF.source);
                        screenCapture.startRecordVideo(fileCapture.mRecordingFile, i2, i3, i4, i5, 5);
                    } else {
                        if (i != 2) {
                            BLog.w(str2, "start recording failed: unsupported mode (%d)", Integer.valueOf(mode.mVal));
                            fileCapture.stop();
                            return false;
                        }
                        screenCapture.startRecordVideo(fileCapture.mRecordingFile, 512, 512, 30, 1000000, 5);
                    }
                    fileCapture.broadcastCaptureState();
                    return true;
                } catch (IOException e) {
                    BLog.e(str2, e, "start recording failed");
                    fileCapture.stop();
                    fileCapture.mCaptureTelemetry.reportError(e, fileCapture.mCaptureMode);
                    return false;
                }
            }
            BLog.e(str2, "Failed to start capture for packageName = %s", fileCapture.mPackageName);
            return false;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean stop() {
        synchronized (this.mLock) {
            if (!isRecording()) {
                return true;
            }
            if (this.mPackageName == null) {
                BLog.d(TAG, "Cannot stop recording with null package name");
                return false;
            }
            BLog.d(TAG, "stop screen recording");
            try {
                this.mSurface = null;
                this.mSurfaceCapture.stop(this.mPackageName);
                ScreenCapture screenCapture = this.mScreenCapture;
                VideoCapture videoCapture = screenCapture.mCaptureDelegate;
                if (videoCapture == null) {
                    BLog.e(ScreenCapture.TAG, "CaptureDelegate is null, setup first!");
                } else {
                    videoCapture.stopRecordVideo();
                    screenCapture.mIsCapturing = false;
                }
                return true;
            } finally {
                this.mAudioCapture.stopMicrophone();
                this.mAudioCapture = null;
                this.mCaptureDeviceLifecycleObserver = null;
                this.mRecordingFile = null;
                this.mCaptureMode = Mode.UNKNOWN;
                this.mAbuseRecordingUUID = null;
                this.mAbuseRecordingStartTime = 0L;
                broadcastCaptureState();
            }
        }
    }
}
