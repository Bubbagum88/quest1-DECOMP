package com.oculus.horizon.capture;

import android.content.Context;
import android.media.MediaScannerConnection;
import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.capture.ScreenCapture;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.horizon.service_media.CaptureAnalytics;
import com.oculus.horizon.service_media.FileCapture;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C1Y9;
import kotlin.C1YY;
import kotlin.C1Yr;
import kotlin.C1Ys;
import kotlin.C1Z2;
import kotlin.C1bV;
import kotlin.C1gQ;
import kotlin.C1lU;
import kotlin.C1lf;
import kotlin.C1v2;
import kotlin.C1vH;
import kotlin.C1vN;
import kotlin.C1vQ;
import kotlin.C1vX;
import kotlin.C1vY;
import kotlin.C1w3;
import kotlin.C1wY;
import kotlin.InterfaceC08691bb;
import kotlin.InterfaceC09391va;
import kotlin.InterfaceC09681wd;
import kotlin.InterfaceC09691we;

/* loaded from: classes2.dex */
public class VideoCapture implements CaptureDelegate {
    public static final int AUDIO_RECORDER_DEQUEUE_INPUT_BUFFER_TIMEOUT_MS = 100;
    public static final int AUDIO_RECORDER_INTERVAL_MS = 100;
    public static final int SAMPLING_RATE = 48000;
    public static final String TAG = "VideoCapture";

    @Nullable
    public Handler mAudioHandler;

    @Nullable
    public volatile InterfaceC09691we mAudioPipelineRecorderOutput;

    @Nullable
    public C1vQ mAudioRecordingTrackConfig;
    public final CaptureLogger mCaptureLogger;
    public long mCurrentTimestampUs;
    public final DeviceConfigClient mDeviceConfigClient;
    public boolean mEnableCastingAVSyncNoTruncateGk;
    public final C1lf mMobileConfigComponent;
    public final C1Yr mRecordingController;
    public volatile boolean mStopped;

    @Nullable
    public File mVideoOutputFile;
    public final ScreenCapture.VideoStateListener mVideoStateListener;
    public volatile boolean mStarted = true;
    public long mAudioSamplesStartTimestampMs = 0;
    public final Runnable pollRunnable = new Runnable() { // from class: com.oculus.horizon.capture.VideoCapture.1
        /* JADX WARN: Removed duplicated region for block: B:40:0x00dc A[Catch: all -> 0x0179, TryCatch #3 {, blocks: (B:38:0x00c3, B:40:0x00dc, B:41:0x00e8, B:43:0x00f3, B:44:0x0104, B:66:0x0178, B:31:0x00a5, B:33:0x00b3, B:35:0x00b6, B:37:0x00ba), top: B:120:0x00a5, outer: #0, inners: #1 }] */
        /* JADX WARN: Removed duplicated region for block: B:41:0x00e8 A[Catch: all -> 0x0179, TryCatch #3 {, blocks: (B:38:0x00c3, B:40:0x00dc, B:41:0x00e8, B:43:0x00f3, B:44:0x0104, B:66:0x0178, B:31:0x00a5, B:33:0x00b3, B:35:0x00b6, B:37:0x00ba), top: B:120:0x00a5, outer: #0, inners: #1 }] */
        /* JADX WARN: Removed duplicated region for block: B:80:0x01a9 A[Catch: all -> 0x025b, DONT_GENERATE, TRY_ENTER, TryCatch #4 {, blocks: (B:4:0x0011, B:6:0x001b, B:8:0x0027, B:12:0x0031, B:13:0x0041, B:80:0x01a9), top: B:123:0x0011 }] */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                Method dump skipped, instructions count: 606
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.capture.VideoCapture.AnonymousClass1.run():void");
        }
    };
    public final InterfaceC08691bb mCaptureCallback = new InterfaceC08691bb() { // from class: com.oculus.horizon.capture.VideoCapture.2
        @Override // kotlin.InterfaceC08691bb
        public final void A57(C1v2 c1v2) {
            C0Qr.A0I(VideoCapture.TAG, "MP: Failed in recording video", c1v2);
            VideoCapture.A00(VideoCapture.this, c1v2);
        }

        @Override // kotlin.InterfaceC08691bb
        public final void A58() {
            VideoCapture.this.mStopped = true;
            VideoCapture.this.mCaptureLogger.A01(CaptureLogger.EVENT_CAPTURE_FINISHED);
            VideoCapture videoCapture = VideoCapture.this;
            ScreenCapture.VideoStateListener videoStateListener = videoCapture.mVideoStateListener;
            final File file = videoCapture.mVideoOutputFile;
            FileCapture.VideoStateListener videoStateListener2 = (FileCapture.VideoStateListener) videoStateListener;
            synchronized (FileCapture.this.mLock) {
                FileCapture.AnonymousClass1 anonymousClass1 = (FileCapture.AnonymousClass1) videoStateListener2;
                final FileCapture fileCapture = anonymousClass1.this$0;
                FileCapture.Mode mode = anonymousClass1.val$mode;
                final boolean z = fileCapture.mNotifyMediaReady;
                if (mode == FileCapture.Mode.CAPTURE_TO_DISK && file != null) {
                    MediaScannerConnection.scanFile(C08520qb.A0A(fileCapture.mContext), new String[]{file.getPath()}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.horizon.service_media.FileCapture.2
                        @Override // android.media.MediaScannerConnection.OnScanCompletedListener
                        public final void onScanCompleted(String str, Uri uri) {
                            String lastPathSegment;
                            if (z) {
                                String path = null;
                                if (C08530qc.A0P(FileCapture.this.mDeviceConfigClient).A0G("oculus_capture_notif_with_thumbnail:enabled")) {
                                    lastPathSegment = uri.getLastPathSegment();
                                    path = file.getPath();
                                } else {
                                    lastPathSegment = null;
                                }
                                FileCapture.this.mOVRMediaServiceNotification.get().A08(path, lastPathSegment);
                            }
                        }
                    });
                }
                CaptureAnalytics captureAnalytics = FileCapture.this.mCaptureAnalytics.get();
                C08520qb.A0b(captureAnalytics.mEventManager).A7E(null, FunnelContract.CAPTURE_FUNNEL_NAME, CaptureAnalytics.ACTION_STOP_CAPTURE, null);
                C08520qb.A0b(captureAnalytics.mEventManager).A2C(FunnelContract.CAPTURE_FUNNEL_NAME);
                C08530qc.A0W(FileCapture.this).A01();
            }
            VideoCapture videoCapture2 = VideoCapture.this;
            videoCapture2.mVideoOutputFile = null;
            videoCapture2.mCurrentTimestampUs = 0L;
            C1bV c1bV = (C1bV) videoCapture2.mRecordingController;
            Object[] objArrA1Z = C08540qd.A1Z();
            Handler handler = c1bV.A00;
            handler.sendMessage(handler.obtainMessage(5, objArrA1Z));
        }

        @Override // kotlin.InterfaceC08691bb
        public final void A59(long j) {
            VideoCapture.this.mCaptureLogger.A01(CaptureLogger.EVENT_CAPTURE_STARTED);
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j2 = VideoCapture.this.mAudioSamplesStartTimestampMs - j;
            long j3 = jElapsedRealtime - j;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = Long.valueOf(j2);
            objArrA1Z[1] = Long.valueOf(j3);
            C0Qr.A0R(VideoCapture.TAG, "Info: onCaptureStarted - audio sync error %d msec, start callback latency %d msec", objArrA1Z);
            if (VideoCapture.this.mStarted) {
                return;
            }
            VideoCapture videoCapture = VideoCapture.this;
            videoCapture.mCurrentTimestampUs = j3 * 1000;
            videoCapture.mStarted = true;
        }

        @Override // kotlin.InterfaceC08691bb
        public final long now() {
            return SystemClock.elapsedRealtime();
        }
    };
    public final C1Z2 mRecorderPreparedStateCallback = new C1Z2() { // from class: com.oculus.horizon.capture.VideoCapture.3
        @Override // kotlin.C1Z2
        public final void A5J(Throwable th) {
            C0Qr.A0I(VideoCapture.TAG, "MP: Error in preparing video recorder", th);
            VideoCapture.A00(VideoCapture.this, new IOException(th));
        }

        @Override // kotlin.C1Z2
        public final void onSuccess() {
            VideoCapture videoCapture = VideoCapture.this;
            C1Yr c1Yr = videoCapture.mRecordingController;
            C1Y9 c1y9 = new C1Y9(videoCapture.mVideoOutputFile);
            final InterfaceC08691bb interfaceC08691bb = videoCapture.mCaptureCallback;
            final C1bV c1bV = (C1bV) c1Yr;
            if (c1bV.A05.compareAndSet(false, true)) {
                final String strA01 = c1bV.A04.A01();
                Object[] objArr = {c1y9, new InterfaceC08691bb() { // from class: X.1bY
                    @Override // kotlin.InterfaceC08691bb
                    public final void A57(C1v2 c1v2) {
                        C1bV c1bV2 = c1bV;
                        new C1lZ();
                        hashCode();
                        C08530qc.A19(strA01, c1v2);
                        c1bV2.A8J(true);
                        c1bV2.A05.set(false);
                        interfaceC08691bb.A57(c1v2);
                    }

                    @Override // kotlin.InterfaceC08691bb
                    public final void A58() {
                        C1bV c1bV2 = c1bV;
                        new C1lZ();
                        hashCode();
                        String str = strA01;
                        C1vX c1vX = c1bV2.A04;
                        HashMap mapA0l = AnonymousClass000.A0l();
                        Iterator itA0s = C08520qb.A0s(c1vX.A05);
                        while (itA0s.hasNext()) {
                            Map<String, String> mapA3P = ((InterfaceC09391va) itA0s.next()).A3P();
                            if (mapA3P != null) {
                                mapA0l.putAll(mapA3P);
                            }
                        }
                        C03900dT.A01(3, str);
                        c1bV2.A05.set(false);
                        interfaceC08691bb.A58();
                    }

                    @Override // kotlin.InterfaceC08691bb
                    public final void A59(long j) {
                        C1bV c1bV2 = c1bV;
                        new C1lZ();
                        hashCode();
                        String str = strA01;
                        C1vX c1vX = c1bV2.A04;
                        HashMap mapA0l = AnonymousClass000.A0l();
                        Iterator itA0s = C08520qb.A0s(c1vX.A05);
                        while (itA0s.hasNext()) {
                            Map<String, String> mapA2g = ((InterfaceC09391va) itA0s.next()).A2g();
                            if (mapA2g != null) {
                                mapA0l.putAll(mapA2g);
                            }
                        }
                        C03900dT.A01(3, str);
                        interfaceC08691bb.A59(j);
                    }

                    @Override // kotlin.InterfaceC08691bb
                    public final long now() {
                        return interfaceC08691bb.now();
                    }
                }};
                Handler handler = c1bV.A00;
                handler.sendMessage(handler.obtainMessage(2, objArr));
                return;
            }
            C1v2 c1v2 = new C1v2("Duplicated START request");
            C1Ys c1Ys = c1bV.A03;
            c1bV.hashCode();
            VideoCapture.this.mCaptureLogger.A02("recording_controller_error", "high", c1v2);
            interfaceC08691bb.A57(c1v2);
        }
    };
    public final C1Ys mRecordingLogger = new AnonymousClass4();
    public final C1YY mOutputProvider = new AnonymousClass5();
    public boolean mAudioEnabled = true;

    /* renamed from: com.oculus.horizon.capture.VideoCapture$4, reason: invalid class name */
    public class AnonymousClass4 implements C1Ys {
        public AnonymousClass4() {
        }

        @Override // kotlin.C1Ys
        public final void A4j(int i, String str) {
            VideoCapture.this.mCaptureLogger.A00(i, str);
        }
    }

    /* renamed from: com.oculus.horizon.capture.VideoCapture$5, reason: invalid class name */
    public class AnonymousClass5 implements C1YY {

        /* renamed from: com.oculus.horizon.capture.VideoCapture$5$1, reason: invalid class name */
        public class AnonymousClass1 {
            public final /* synthetic */ AnonymousClass5 this$1;
            public final /* synthetic */ InterfaceC09681wd val$videoOutput;

            public AnonymousClass1(InterfaceC09681wd interfaceC09681wd, AnonymousClass5 anonymousClass5) {
                this.this$1 = anonymousClass5;
                this.val$videoOutput = interfaceC09681wd;
            }
        }

        public AnonymousClass5() {
        }
    }

    /* renamed from: com.oculus.horizon.capture.VideoCapture$6, reason: invalid class name */
    public class AnonymousClass6 {
        public AnonymousClass6() {
        }
    }

    public VideoCapture(Context context, DeviceConfigClient deviceConfigClient, ScreenCapture.VideoStateListener videoStateListener) {
        this.mEnableCastingAVSyncNoTruncateGk = false;
        this.mDeviceConfigClient = deviceConfigClient;
        this.mVideoStateListener = videoStateListener;
        boolean zA0G = deviceConfigClient.A0G("oculus_casting:av_sync_no_truncate_and_chrome_fix");
        this.mEnableCastingAVSyncNoTruncateGk = zA0G;
        Object[] objArr = new Object[1];
        C08530qc.A1P(objArr, 0, zA0G);
        C0Qr.A0R(TAG, "Info: mEnableCastingAVSyncNoTruncateGk = %b", objArr);
        boolean z = this.mEnableCastingAVSyncNoTruncateGk;
        C1lU c1lU = new C1lU(0);
        c1lU.A00 = false;
        c1lU.A00 = z;
        this.mMobileConfigComponent = c1lU;
        this.mCaptureLogger = new CaptureLogger(context);
        AnonymousClass6 anonymousClass6 = new AnonymousClass6();
        final C1Ys c1Ys = this.mRecordingLogger;
        final C1YY c1yy = this.mOutputProvider;
        final C1lf c1lf = this.mMobileConfigComponent;
        final C1gQ c1gQ = new C1gQ();
        final Handler handlerA0K = C08520qb.A0K();
        C1bV c1bV = new C1bV(c1gQ, c1Ys, new C1vX(handlerA0K, c1Ys));
        C1vY c1vY = new C1vY(handlerA0K, c1lf, c1Ys, new C1wY() { // from class: X.1wL
        });
        C1vX c1vX = c1bV.A04;
        c1vX.A04 = c1vY;
        C1vN c1vN = new C1vN(handlerA0K, c1lf, c1gQ, c1Ys, anonymousClass6);
        Map<C1w3, InterfaceC09391va> map = c1vX.A05;
        map.put(c1vN.A3n(), c1vN);
        C1vH<InterfaceC09681wd> c1vH = new C1vH<InterfaceC09681wd>(handlerA0K, c1yy, c1lf, c1gQ, c1Ys) { // from class: X.1Xp
        };
        map.put(c1vH.A3n(), c1vH);
        this.mRecordingController = c1bV;
    }

    public static void A00(VideoCapture videoCapture, Exception exc) {
        videoCapture.mStopped = true;
        FileCapture.VideoStateListener videoStateListener = (FileCapture.VideoStateListener) videoCapture.mVideoStateListener;
        C0Qr.A0I(FileCapture.TAG, "onError", exc);
        FileCapture fileCapture = FileCapture.this;
        fileCapture.A8E(C08540qd.A0W(fileCapture).mPackageName);
        FileCapture.this.mCaptureAnalytics.get().A00(FileCapture.this.mCaptureMode, exc);
        C08530qc.A0W(FileCapture.this).A04(FileCapture.this.mCaptureMode, exc);
        videoCapture.mVideoOutputFile = null;
        videoCapture.mCurrentTimestampUs = 0L;
        C1bV c1bV = (C1bV) videoCapture.mRecordingController;
        Object[] objArrA1Z = C08540qd.A1Z();
        Handler handler = c1bV.A00;
        handler.sendMessage(handler.obtainMessage(5, objArrA1Z));
    }
}
