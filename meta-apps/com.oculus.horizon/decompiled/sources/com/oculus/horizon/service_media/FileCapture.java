package com.oculus.horizon.service_media;

import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.os.Environment;
import android.util.Pair;
import android.view.Surface;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.abuse_prevention.interfaces.AbuseCaptureProvider;
import com.oculus.horizon.capture.CaptureDelegate;
import com.oculus.horizon.capture.CaptureSettingsParamManager;
import com.oculus.horizon.capture.ScreenCapture;
import com.oculus.horizon.capture.VideoCapture;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.mediaupload.io.FileUtils;
import com.oculus.userserver.api.OculusUserHelper;
import java.io.File;
import java.io.IOException;
import java.text.SimpleDateFormat;
import java.util.Date;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0N5;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class FileCapture implements AbuseCaptureProvider {
    public static final int AUDIO_RECORDER_INTERVAL_MS = 500;
    public static final String CAPTURE_EYE_BUFFER_SELECTION = "capture_eye_selection";
    public static final String CAPTURE_STATE_UPDATE_ACTION = "com.oculus.systemactivities.CAPTURE_STATE_UPDATE";
    public static final String CAPTURE_VIDEO_BITRATE = "capture_video_bitrate";
    public static final String CAPTURE_VIDEO_FPS = "capture_video_fps";
    public static final String CAPTURE_VIDEO_HEIGHT = "capture_video_height";
    public static final String CAPTURE_VIDEO_STABILIZATION = "capture_image_stabilization";
    public static final String CAPTURE_VIDEO_WIDTH = "capture_video_width";
    public static final int DEFAULT_ABUSE_CAPTURE_BITRATE = 1000000;
    public static final int DEFAULT_ABUSE_CAPTURE_FPS = 30;
    public static final int DEFAULT_ABUSE_CAPTURE_RES = 512;
    public static final long DEFAULT_CAPTURE_TO_DISK_FPS = 60;
    public static final int DEFAULT_CAPTURE_TO_DISK_IFRAME_INTERVAL_S = 5;
    public static final String INTENT_PARAM_ABUSE_RECORDING_ELAPSED_TIME = "abuse_recording_elapsed_time";
    public static final String INTENT_PARAM_ABUSE_RECORDING_UUID = "abuse_recording_uuid";
    public static final String INTENT_PARAM_CAPTURE_MODE = "capture_mode";
    public static final String INTENT_PARAM_IS_CAPTURE_RUNNING = "is_capture_running";
    public static final String SYSTEMUX_PACKAGE_NAME = "com.oculus.systemux";
    public static final String TAG = "FileCapture";
    public static final String VIDEO_OUTPUT_DIR;
    public static final String VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";
    public static volatile FileCapture _UL__ULSEP_com_oculus_horizon_service_ULUNDERSCORE_media_FileCapture_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public long mAbuseRecordingStartTime;

    @Nullable
    public String mAbuseRecordingUUID;

    @Nullable
    public AudioCapture mAudioCapture;
    public long mAudioTimeElapsed;

    @Nullable
    public String mAutoCaptureForReportUUID;
    public final InterfaceC04230eN<CaptureAnalytics> mCaptureAnalytics;
    public final InterfaceC04230eN<CaptureTelemetry> mCaptureTelemetry;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Nullable
    public boolean mIncludeMicrophoneData;
    public long mNativeAudioRenderer;
    public final InterfaceC04230eN<OVRMediaServiceNotification> mOVRMediaServiceNotification;
    public final InterfaceC04230eN<PlatformPluginManager> mPlatformPluginManager;

    @Nullable
    public File mRecordingFile;
    public final InterfaceC04230eN<ScreenCapture> mScreenCapture;

    @Nullable
    public Surface mSurface;
    public final InterfaceC04230eN<SurfaceCapture> mSurfaceCapture;
    public final Object mLock = AnonymousClass001.A00();
    public Mode mCaptureMode = Mode.UNKNOWN;
    public boolean mNotifyMediaReady = true;
    public CaptureEntryPoint mVideoCaptureEntryPoint = CaptureEntryPoint.UNKNOWN;

    /* renamed from: com.oculus.horizon.service_media.FileCapture$1, reason: invalid class name */
    public class AnonymousClass1 extends VideoStateListener {
        public final /* synthetic */ FileCapture this$0;
        public final /* synthetic */ Mode val$mode;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(Mode mode, FileCapture fileCapture) {
            super();
            this.this$0 = fileCapture;
            this.val$mode = mode;
        }
    }

    public enum CaptureEntryPoint {
        SYSTEMUX,
        ABUSE_PREVENTION,
        ASSISTANT,
        ODH,
        SHORTCUT,
        UNKNOWN
    }

    public abstract class VideoStateListener implements ScreenCapture.VideoStateListener {
        public VideoStateListener() {
        }
    }

    /* renamed from: com.oculus.horizon.service_media.FileCapture$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$service_media$FileCapture$Mode;

        static {
            int[] iArr = new int[Mode.values().length];
            $SwitchMap$com$oculus$horizon$service_media$FileCapture$Mode = iArr;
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

    public final Mode A01() {
        Mode mode;
        synchronized (this.mLock) {
            mode = this.mCaptureMode;
        }
        return mode;
    }

    public final void A02() {
        Mode mode;
        String str;
        long j;
        if (!new OculusUserHelper(C08520qb.A0A(this.mContext)).A00()) {
            C0Qr.A0E(TAG, "not broadcasting capture state intent from backgrounded user's horizon process");
            return;
        }
        boolean zA03 = A03();
        long jCurrentTimeMillis = System.currentTimeMillis();
        synchronized (this.mLock) {
            mode = this.mCaptureMode;
            str = this.mAbuseRecordingUUID;
            j = jCurrentTimeMillis - this.mAbuseRecordingStartTime;
        }
        Intent intentA07 = C08530qc.A07(CAPTURE_STATE_UPDATE_ACTION);
        intentA07.putExtra("is_capture_running", zA03);
        intentA07.putExtra(INTENT_PARAM_CAPTURE_MODE, mode.mVal);
        intentA07.putExtra(INTENT_PARAM_ABUSE_RECORDING_UUID, str);
        intentA07.putExtra(INTENT_PARAM_ABUSE_RECORDING_ELAPSED_TIME, j);
        intentA07.setPackage("com.oculus.systemux");
        C08520qb.A0A(this.mContext).sendBroadcast(intentA07);
        intentA07.setPackage("com.oculus.vrshell");
        C08520qb.A0A(this.mContext).sendBroadcast(intentA07);
        C0Qr.A0B(Boolean.valueOf(zA03), Integer.valueOf(mode.mVal), TAG, "broadcast capture state to AUI running = %b, with mode %d");
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0014  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A03() {
        /*
            r3 = this;
            java.lang.Object r2 = r3.mLock
            monitor-enter(r2)
            X.0eN<com.oculus.horizon.capture.ScreenCapture> r0 = r3.mScreenCapture     // Catch: java.lang.Throwable -> L17
            java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> L17
            com.oculus.horizon.capture.ScreenCapture r1 = (com.oculus.horizon.capture.ScreenCapture) r1     // Catch: java.lang.Throwable -> L17
            com.oculus.horizon.capture.CaptureDelegate r0 = r1.mCaptureDelegate     // Catch: java.lang.Throwable -> L17
            if (r0 == 0) goto L14
            boolean r1 = r1.mIsCapturing     // Catch: java.lang.Throwable -> L17
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return r0
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.FileCapture.A03():boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.horizon.abuse_prevention.interfaces.AbuseCaptureProvider
    public final boolean A8E(@Nullable String str) {
        boolean z;
        synchronized (this.mLock) {
            z = true;
            if (A03()) {
                if (str == null) {
                    z = false;
                } else {
                    try {
                        this.mSurface = null;
                        C08540qd.A0W(this).A01(str);
                        ScreenCapture screenCapture = this.mScreenCapture.get();
                        CaptureDelegate captureDelegate = screenCapture.mCaptureDelegate;
                        if (captureDelegate == null) {
                            C0Qr.A0D(ScreenCapture.TAG, "CaptureDelegate is null, setup first!");
                        } else {
                            ((VideoCapture) captureDelegate).mRecordingController.A8J(false);
                            screenCapture.mIsCapturing = false;
                        }
                    } finally {
                        this.mPlatformPluginManager.get();
                        PlatformPluginManager.nativeCapturedAudioRenderer_Delete(this.mNativeAudioRenderer);
                        this.mNativeAudioRenderer = 0L;
                        this.mAudioCapture = null;
                        this.mRecordingFile = null;
                        this.mCaptureMode = Mode.UNKNOWN;
                        this.mAbuseRecordingUUID = null;
                        this.mAbuseRecordingStartTime = 0L;
                        A02();
                    }
                }
            }
        }
        return z;
    }

    static {
        String path = Environment.getExternalStorageDirectory().getPath();
        String str = File.separator;
        VIDEO_OUTPUT_DIR = C003303x.A0D(path, str, "Oculus", str, "VideoShots");
    }

    @Inject
    public FileCapture(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mSurfaceCapture = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0R);
        this.mPlatformPluginManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A59);
        this.mCaptureAnalytics = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2j);
        this.mOVRMediaServiceNotification = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A56);
        this.mScreenCapture = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4R);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mCaptureTelemetry = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2O);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public static void A00(@Nullable CaptureEntryPoint captureEntryPoint, Mode mode, FileCapture fileCapture, File file, String str, boolean z) {
        synchronized (fileCapture.mLock) {
            if (!fileCapture.A03() && str != null) {
                fileCapture.mNotifyMediaReady = true;
                fileCapture.mCaptureMode = mode;
                fileCapture.mIncludeMicrophoneData = z;
                fileCapture.mVideoCaptureEntryPoint = captureEntryPoint;
                C08540qd.A0W(fileCapture).mLiftInhibit = AnonymousClass000.A1Y(fileCapture.mCaptureMode, Mode.ABUSE_CAPTURE);
                C08540qd.A0W(fileCapture).mPackageName = str;
                fileCapture.mRecordingFile = file;
                if (file == null) {
                    String str2 = new SimpleDateFormat("yyyyMMdd-HHmmss").format(new Date());
                    File fileA0D = AnonymousClass000.A0D(VIDEO_OUTPUT_DIR);
                    fileA0D.mkdirs();
                    fileCapture.mRecordingFile = AnonymousClass000.A0D(AnonymousClass000.A0C(fileA0D, C003303x.A0B(str, "-", str2, FileUtils.MP4_FILE_EXTENSION)).getAbsolutePath());
                }
                C08530qc.A0W(fileCapture).A02(fileCapture.mVideoCaptureEntryPoint, fileCapture.mCaptureMode, C08540qd.A0W(fileCapture).mPackageName, fileCapture.mIncludeMicrophoneData);
                try {
                    fileCapture.mPlatformPluginManager.get();
                    fileCapture.mNativeAudioRenderer = PlatformPluginManager.nativeCapturedAudioRenderer_New();
                    fileCapture.mAudioCapture = new AudioCapture(fileCapture.mDeviceConfigClient.get(), fileCapture.mPlatformPluginManager.get(), fileCapture.mNativeAudioRenderer, z);
                    ScreenCapture screenCapture = fileCapture.mScreenCapture.get();
                    screenCapture.mCaptureDelegate = new VideoCapture(screenCapture.mCaptureDelegateFactory.get().mContext.get(), fileCapture.mDeviceConfigClient.get(), new AnonymousClass1(mode, fileCapture));
                    switch (mode) {
                        case CAPTURE_TO_DISK:
                            boolean zA0G = fileCapture.mDeviceConfigClient.get().A0G("oculus_casting:capture_settings_section");
                            CaptureSettingsParamManager.CaptureVideoResolutionResult captureVideoResolutionResultA01 = CaptureSettingsParamManager.A01(zA0G);
                            int i = captureVideoResolutionResultA01.videoWidth;
                            int i2 = captureVideoResolutionResultA01.videoHeight;
                            C08530qc.A0W(fileCapture).A0A(CAPTURE_VIDEO_WIDTH, Integer.toString(i), captureVideoResolutionResultA01.widthSource);
                            C08530qc.A0W(fileCapture).A0A(CAPTURE_VIDEO_HEIGHT, Integer.toString(i2), captureVideoResolutionResultA01.heightSource);
                            int iA00 = (int) C0N5.A00("debug.oculus.capture.fps", 60L);
                            C08530qc.A0W(fileCapture).A0A(CAPTURE_VIDEO_FPS, Integer.toString(iA00), ((long) iA00) == 60 ? "DEFAULT_SOURCE" : "DEBUG_SOURCE");
                            String str3 = "default";
                            int iA002 = (int) C0N5.A00(CaptureSettingsParamManager.DEBUG_CAPTURE_VIDEO_BITRATE, -1L);
                            if (iA002 <= 0) {
                                iA002 = 5000000;
                                Pair string = CaptureSettingsParamManager.A03().getString("capture_video_bitrate");
                                if (zA0G && AnonymousClass000.A1X(string.first)) {
                                    try {
                                        iA002 = Integer.parseInt((String) string.second);
                                        str3 = CaptureSettingsParamManager.SETTINGS_SOURCE;
                                    } catch (NumberFormatException e) {
                                        C0Qr.A0H(CaptureSettingsParamManager.TAG, "Capture video bitrate failed to parse", e);
                                    }
                                }
                            } else {
                                str3 = "debug";
                            }
                            C08530qc.A0W(fileCapture).A0A("capture_video_bitrate", Integer.toString(iA002), str3);
                            CaptureSettingsParamManager.CaptureVideoEyeSelectionResult captureVideoEyeSelectionResultA00 = CaptureSettingsParamManager.A00(zA0G);
                            C08530qc.A0W(fileCapture).A0A("capture_eye_selection", Integer.toString(captureVideoEyeSelectionResultA00.eyeSelection), captureVideoEyeSelectionResultA00.source);
                            CaptureSettingsParamManager.CaptureVideoStabilizationResult captureVideoStabilizationResultA02 = CaptureSettingsParamManager.A02(zA0G);
                            C08530qc.A0W(fileCapture).A0A("capture_image_stabilization", Float.toString(captureVideoStabilizationResultA02.stabilization.slerpSpeed), captureVideoStabilizationResultA02.source);
                            fileCapture.mScreenCapture.get().A00(fileCapture.mRecordingFile, i, i2, iA00, iA002);
                            fileCapture.A02();
                            break;
                        case ABUSE_CAPTURE:
                            fileCapture.mScreenCapture.get().A00(fileCapture.mRecordingFile, 512, 512, 30, 1000000);
                            fileCapture.A02();
                            break;
                        default:
                            String str4 = TAG;
                            Object[] objArr = new Object[1];
                            AnonymousClass000.A1G(objArr, mode.mVal, 0);
                            C0Qr.A0R(str4, "start recording failed: unsupported mode (%d)", objArr);
                            fileCapture.A8E(str);
                            fileCapture.mCaptureAnalytics.get().A00(fileCapture.mCaptureMode, null);
                            C08530qc.A0W(fileCapture).A04(fileCapture.mCaptureMode, null);
                            break;
                    }
                } catch (IOException e2) {
                    C0Qr.A0I(TAG, "start recording failed", e2);
                    fileCapture.A8E(str);
                    fileCapture.mCaptureAnalytics.get().A00(fileCapture.mCaptureMode, e2);
                    C08530qc.A0W(fileCapture).A04(fileCapture.mCaptureMode, e2);
                }
            } else {
                C08530qc.A1J(str, TAG, "Failed to start capture for packageName = %s");
            }
        }
    }
}
