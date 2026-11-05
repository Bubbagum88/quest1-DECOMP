package org.webrtc;

import android.content.Context;
import android.hardware.Camera;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.SystemClock;
import android.view.WindowManager;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.webrtc.CameraEnumerationAndroid;
import org.webrtc.EglBase;
import org.webrtc.SurfaceTextureHelper;
import org.webrtc.ThreadUtils;
import org.webrtc.VideoCapturer;

/* loaded from: classes2.dex */
public class VideoCapturerAndroid implements SurfaceTextureHelper.OnTextureFrameAvailableListener, Camera.PreviewCallback, VideoCapturer {
    public static final int CAMERA_FREEZE_REPORT_TIMOUT_MS = 6000;
    public static final int CAMERA_OBSERVER_PERIOD_MS = 2000;
    public static final int MAX_OPEN_CAMERA_ATTEMPTS = 3;
    public static final int NUMBER_OF_CAPTURE_BUFFERS = 3;
    public static final int OPEN_CAMERA_DELAY_MS = 500;
    public static final String TAG = "VideoCapturerAndroid";
    public Context applicationContext;
    public Camera camera;
    public final CameraStatistics cameraStatistics;
    public HandlerThread cameraThread;
    public final Handler cameraThreadHandler;
    public CameraEnumerationAndroid.CaptureFormat captureFormat;
    public final CameraEventsHandler eventsHandler;
    public boolean firstFrameReported;
    public int id;
    public Camera.CameraInfo info;
    public final boolean isCapturingToTexture;
    public int openCameraAttempts;
    public Runnable openCameraOnCodecThreadRunner;
    public volatile boolean pendingCameraSwitch;
    public int requestedFramerate;
    public int requestedHeight;
    public int requestedWidth;
    public final SurfaceTextureHelper surfaceHelper;
    public final Object cameraIdLock = AnonymousClass001.A00();
    public final Object pendingCameraSwitchLock = AnonymousClass001.A00();
    public VideoCapturer.CapturerObserver frameObserver = null;
    public final Set<byte[]> queuedBuffers = AnonymousClass001.A03();
    public boolean dropNextFrame = false;
    public final Camera.ErrorCallback cameraErrorCallback = new Camera.ErrorCallback() { // from class: org.webrtc.VideoCapturerAndroid.1
        @Override // android.hardware.Camera.ErrorCallback
        public void onError(int i, Camera camera) {
            String strA00 = i == 100 ? "Camera server died!" : C003303x.A00(i, "Camera error: ");
            Logging.e(VideoCapturerAndroid.TAG, strA00);
            CameraEventsHandler cameraEventsHandler = VideoCapturerAndroid.this.eventsHandler;
            if (cameraEventsHandler != null) {
                cameraEventsHandler.onCameraError(strA00);
            }
        }
    };
    public final Runnable cameraObserver = new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.2
        public int freezePeriodCount;

        @Override // java.lang.Runnable
        public void run() {
            int andResetFrameCount = VideoCapturerAndroid.this.cameraStatistics.getAndResetFrameCount();
            Logging.d(VideoCapturerAndroid.TAG, C003303x.A06("Camera fps: ", ".", ((andResetFrameCount * 1000) + 1000) / 2000));
            if (andResetFrameCount == 0) {
                int i = this.freezePeriodCount + 1;
                this.freezePeriodCount = i;
                if (i * 2000 > 6000 && VideoCapturerAndroid.this.eventsHandler != null) {
                    Logging.e(VideoCapturerAndroid.TAG, "Camera freezed.");
                    VideoCapturerAndroid.this.eventsHandler.onCameraFreezed(VideoCapturerAndroid.this.surfaceHelper.isTextureInUse ? "Camera failure. Client must return video buffers." : "Camera failure.");
                    return;
                }
            } else {
                this.freezePeriodCount = 0;
            }
            VideoCapturerAndroid.this.cameraThreadHandler.postDelayed(this, 2000L);
        }
    };

    public interface CameraEventsHandler {
        void onCameraClosed();

        void onCameraError(String str);

        void onCameraFreezed(String str);

        void onCameraOpening(int i);

        void onFirstFrameAvailable();
    }

    public static class CameraStatistics {
        public int frameCount = 0;
        public final ThreadUtils.ThreadChecker threadChecker;

        public void addFrame() {
            this.threadChecker.checkIsOnValidThread();
            this.frameCount++;
        }

        public int getAndResetFrameCount() {
            this.threadChecker.checkIsOnValidThread();
            int i = this.frameCount;
            this.frameCount = 0;
            return i;
        }

        public CameraStatistics() {
            ThreadUtils.ThreadChecker threadChecker = new ThreadUtils.ThreadChecker();
            this.threadChecker = threadChecker;
            threadChecker.thread = null;
        }
    }

    public interface CameraSwitchHandler {
        void onCameraSwitchDone(boolean z);

        void onCameraSwitchError(String str);
    }

    public static VideoCapturerAndroid create(String str, CameraEventsHandler cameraEventsHandler) {
        return create(str, cameraEventsHandler, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void switchCameraOnCameraThread() throws IOException {
        checkIsOnCameraThread();
        Logging.d(TAG, "switchCameraOnCameraThread");
        stopCaptureOnCameraThread();
        synchronized (this.cameraIdLock) {
            this.id = (this.id + 1) % Camera.getNumberOfCameras();
        }
        this.dropNextFrame = true;
        startCaptureOnCameraThread(this.requestedWidth, this.requestedHeight, this.requestedFramerate, this.frameObserver, this.applicationContext);
        Logging.d(TAG, "switchCameraOnCameraThread done");
    }

    @Override // org.webrtc.SurfaceTextureHelper.OnTextureFrameAvailableListener
    public void onTextureFrameAvailable(int i, float[] fArr, long j) {
        float[] fArrMultiplyMatrices = fArr;
        checkIsOnCameraThread();
        if (this.camera == null) {
            this.surfaceHelper.returnTextureFrame();
            return;
        }
        if (this.dropNextFrame) {
            this.surfaceHelper.returnTextureFrame();
            this.dropNextFrame = false;
            return;
        }
        CameraEventsHandler cameraEventsHandler = this.eventsHandler;
        if (cameraEventsHandler != null && !this.firstFrameReported) {
            cameraEventsHandler.onFirstFrameAvailable();
            this.firstFrameReported = true;
        }
        int frameOrientation = getFrameOrientation();
        if (this.info.facing == 1) {
            fArrMultiplyMatrices = RendererCommon.multiplyMatrices(fArr, RendererCommon.horizontalFlipMatrix());
        }
        this.cameraStatistics.addFrame();
        VideoCapturer.CapturerObserver capturerObserver = this.frameObserver;
        CameraEnumerationAndroid.CaptureFormat captureFormat = this.captureFormat;
        capturerObserver.onTextureFrameCaptured(captureFormat.width, captureFormat.height, i, fArrMultiplyMatrices, frameOrientation, j);
    }

    private int getDeviceOrientation() {
        int rotation = ((WindowManager) this.applicationContext.getSystemService("window")).getDefaultDisplay().getRotation();
        if (rotation == 1) {
            return 90;
        }
        if (rotation != 2) {
            return rotation != 3 ? 0 : 270;
        }
        return 180;
    }

    public static int lookupDeviceName(String str) {
        Logging.d(TAG, C003303x.A02("lookupDeviceName: ", str));
        if (str != null && Camera.getNumberOfCameras() != 0) {
            int i = 0;
            if (!str.isEmpty()) {
                while (i < Camera.getNumberOfCameras()) {
                    if (!str.equals(CameraEnumerationAndroid.getDeviceName(i))) {
                        i++;
                    }
                }
            }
            return i;
        }
        return -1;
    }

    public void changeCaptureFormat(final int i, final int i2, final int i3) {
        this.cameraThreadHandler.post(new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.5
            @Override // java.lang.Runnable
            public void run() {
                VideoCapturerAndroid.this.startPreviewOnCameraThread(i, i2, i3);
            }
        });
    }

    @Override // org.webrtc.VideoCapturer
    public void dispose() {
        Logging.d(TAG, "release");
        if (AnonymousClass000.A1W(this.cameraThread)) {
            throw AnonymousClass000.A0J("Already released");
        }
        ThreadUtils.invokeUninterruptibly(this.cameraThreadHandler, new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.6
            @Override // java.lang.Runnable
            public void run() {
                if (VideoCapturerAndroid.this.camera != null) {
                    throw AnonymousClass000.A0J("Release called while camera is running");
                }
            }
        });
        this.surfaceHelper.disconnect(this.cameraThreadHandler);
        this.cameraThread = null;
    }

    public int getCurrentCameraId() {
        int i;
        synchronized (this.cameraIdLock) {
            i = this.id;
        }
        return i;
    }

    public boolean isDisposed() {
        return AnonymousClass000.A1W(this.cameraThread);
    }

    public void onOutputFormatRequest(final int i, final int i2, final int i3) {
        this.cameraThreadHandler.post(new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.4
            @Override // java.lang.Runnable
            public void run() {
                VideoCapturerAndroid.this.onOutputFormatRequestOnCameraThread(i, i2, i3);
            }
        });
    }

    public void printStackTrace() {
        StackTraceElement[] stackTrace;
        int length;
        HandlerThread handlerThread = this.cameraThread;
        if (handlerThread == null || (length = (stackTrace = handlerThread.getStackTrace()).length) <= 0) {
            return;
        }
        Logging.d(TAG, "VideoCapturerAndroid stacks trace:");
        int i = 0;
        do {
            Logging.d(TAG, stackTrace[i].toString());
            i++;
        } while (i < length);
    }

    @Override // org.webrtc.VideoCapturer
    public void startCapture(final int i, final int i2, final int i3, final Context context, final VideoCapturer.CapturerObserver capturerObserver) {
        String str;
        StringBuilder sbA0f = AnonymousClass000.A0f("startCapture requested: ");
        C08540qd.A1Q(sbA0f, i);
        sbA0f.append(i2);
        Logging.d(TAG, AnonymousClass000.A0V("@", sbA0f, i3));
        if (context == null) {
            str = "applicationContext not set.";
        } else {
            if (capturerObserver != null) {
                this.cameraThreadHandler.post(new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.7
                    @Override // java.lang.Runnable
                    public void run() throws IOException {
                        VideoCapturerAndroid.this.startCaptureOnCameraThread(i, i2, i3, capturerObserver, context);
                    }
                });
                return;
            }
            str = "frameObserver not set.";
        }
        throw AnonymousClass001.A01(str);
    }

    @Override // org.webrtc.VideoCapturer
    public void stopCapture() throws InterruptedException {
        Logging.d(TAG, "stopCapture");
        final CountDownLatch countDownLatchA0s = C08530qc.A0s();
        this.cameraThreadHandler.post(new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.9
            @Override // java.lang.Runnable
            public void run() {
                VideoCapturerAndroid.this.stopCaptureOnCameraThread();
                countDownLatchA0s.countDown();
            }
        });
        countDownLatchA0s.await();
        Logging.d(TAG, "stopCapture done");
    }

    public VideoCapturerAndroid(int i, CameraEventsHandler cameraEventsHandler, EglBase.Context context) {
        this.id = i;
        this.eventsHandler = cameraEventsHandler;
        HandlerThread handlerThread = new HandlerThread(TAG);
        this.cameraThread = handlerThread;
        handlerThread.start();
        Handler handler = new Handler(this.cameraThread.getLooper());
        this.cameraThreadHandler = handler;
        this.isCapturingToTexture = context != null;
        this.cameraStatistics = new CameraStatistics();
        SurfaceTextureHelper surfaceTextureHelperCreate = SurfaceTextureHelper.create(context, handler);
        this.surfaceHelper = surfaceTextureHelperCreate;
        if (this.isCapturingToTexture) {
            surfaceTextureHelperCreate.setListener(this);
        }
        Logging.d(TAG, C003303x.A0F("VideoCapturerAndroid isCapturingToTexture : ", this.isCapturingToTexture));
    }

    private void checkIsOnCameraThread() {
        if (Thread.currentThread() != this.cameraThread) {
            throw AnonymousClass000.A0J("Wrong thread");
        }
    }

    private int getFrameOrientation() {
        int deviceOrientation = getDeviceOrientation();
        Camera.CameraInfo cameraInfo = this.info;
        if (cameraInfo.facing == 0) {
            deviceOrientation = 360 - deviceOrientation;
        }
        return (cameraInfo.orientation + deviceOrientation) % 360;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onOutputFormatRequestOnCameraThread(int i, int i2, int i3) {
        checkIsOnCameraThread();
        if (this.camera == null) {
            Logging.e(TAG, "Calling onOutputFormatRequest() on stopped camera.");
            return;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("onOutputFormatRequestOnCameraThread: ");
        C08540qd.A1Q(sbA0f, i);
        sbA0f.append(i2);
        Logging.d(TAG, AnonymousClass000.A0V("@", sbA0f, i3));
        this.frameObserver.onOutputFormatRequest(i, i2, i3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startCaptureOnCameraThread(final int i, final int i2, final int i3, final VideoCapturer.CapturerObserver capturerObserver, final Context context) throws IOException {
        checkIsOnCameraThread();
        if (this.camera != null) {
            throw AnonymousClass001.A01("Camera has already been started.");
        }
        this.applicationContext = context;
        this.frameObserver = capturerObserver;
        this.firstFrameReported = false;
        try {
            try {
                synchronized (this.cameraIdLock) {
                    C08540qd.A14(this.id, "Opening camera ", TAG);
                    CameraEventsHandler cameraEventsHandler = this.eventsHandler;
                    if (cameraEventsHandler != null) {
                        cameraEventsHandler.onCameraOpening(this.id);
                    }
                    this.camera = Camera.open(this.id);
                    Camera.CameraInfo cameraInfo = new Camera.CameraInfo();
                    this.info = cameraInfo;
                    Camera.getCameraInfo(this.id, cameraInfo);
                }
                try {
                    this.camera.setPreviewTexture(this.surfaceHelper.surfaceTexture);
                    Logging.d(TAG, C003303x.A07("Camera orientation: ", " .Device orientation: ", this.info.orientation, getDeviceOrientation()));
                    this.camera.setErrorCallback(this.cameraErrorCallback);
                    startPreviewOnCameraThread(i, i2, i3);
                    capturerObserver.onCapturerStarted(true);
                    this.cameraThreadHandler.postDelayed(this.cameraObserver, 2000L);
                } catch (IOException unused) {
                    Logging.e(TAG, "setPreviewTexture failed", null);
                    throw null;
                }
            } catch (RuntimeException e) {
                int i4 = this.openCameraAttempts + 1;
                this.openCameraAttempts = i4;
                if (i4 >= 3) {
                    this.openCameraAttempts = 0;
                    throw e;
                }
                Logging.e(TAG, "Camera.open failed, retrying", e);
                Runnable runnable = new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.8
                    @Override // java.lang.Runnable
                    public void run() throws IOException {
                        VideoCapturerAndroid.this.startCaptureOnCameraThread(i, i2, i3, capturerObserver, context);
                    }
                };
                this.openCameraOnCodecThreadRunner = runnable;
                this.cameraThreadHandler.postDelayed(runnable, 500L);
            }
        } catch (RuntimeException e2) {
            Logging.e(TAG, "startCapture failed", e2);
            stopCaptureOnCameraThread();
            capturerObserver.onCapturerStarted(false);
            CameraEventsHandler cameraEventsHandler2 = this.eventsHandler;
            if (cameraEventsHandler2 != null) {
                cameraEventsHandler2.onCameraError("Camera can not be started.");
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startPreviewOnCameraThread(int i, int i2, int i3) {
        checkIsOnCameraThread();
        StringBuilder sbA0f = AnonymousClass000.A0f("startPreviewOnCameraThread requested: ");
        C08540qd.A1Q(sbA0f, i);
        sbA0f.append(i2);
        Logging.d(TAG, AnonymousClass000.A0V("@", sbA0f, i3));
        Camera camera = this.camera;
        if (camera == null) {
            Logging.e(TAG, "Calling startPreviewOnCameraThread on stopped camera.");
            return;
        }
        this.requestedWidth = i;
        this.requestedHeight = i2;
        this.requestedFramerate = i3;
        Camera.Parameters parameters = camera.getParameters();
        int[] framerateRange = CameraEnumerationAndroid.getFramerateRange(parameters, i3 * 1000);
        Camera.Size closestSupportedSize = CameraEnumerationAndroid.getClosestSupportedSize(parameters.getSupportedPreviewSizes(), i, i2);
        int i4 = 0;
        CameraEnumerationAndroid.CaptureFormat captureFormat = new CameraEnumerationAndroid.CaptureFormat(closestSupportedSize.width, closestSupportedSize.height, framerateRange[0], framerateRange[1]);
        if (captureFormat.isSameFormat(this.captureFormat)) {
            return;
        }
        Logging.d(TAG, C003303x.A0F("isVideoStabilizationSupported: ", parameters.isVideoStabilizationSupported()));
        if (parameters.isVideoStabilizationSupported()) {
            parameters.setVideoStabilization(true);
        }
        int i5 = captureFormat.maxFramerate;
        if (i5 > 0) {
            parameters.setPreviewFpsRange(captureFormat.minFramerate, i5);
        }
        parameters.setPreviewSize(captureFormat.width, captureFormat.height);
        if (!this.isCapturingToTexture) {
            parameters.setPreviewFormat(17);
        }
        Camera.Size closestSupportedSize2 = CameraEnumerationAndroid.getClosestSupportedSize(parameters.getSupportedPictureSizes(), i, i2);
        parameters.setPictureSize(closestSupportedSize2.width, closestSupportedSize2.height);
        if (this.captureFormat != null) {
            this.camera.stopPreview();
            this.dropNextFrame = true;
            this.camera.setPreviewCallbackWithBuffer(null);
        }
        Logging.d(TAG, AnonymousClass000.A0T("Start capturing: ", captureFormat));
        this.captureFormat = captureFormat;
        if (parameters.getSupportedFocusModes().contains("continuous-video")) {
            parameters.setFocusMode("continuous-video");
        }
        this.camera.setParameters(parameters);
        if (!this.isCapturingToTexture) {
            this.queuedBuffers.clear();
            int iFrameSize = captureFormat.frameSize();
            do {
                ByteBuffer byteBufferAllocateDirect = ByteBuffer.allocateDirect(iFrameSize);
                this.queuedBuffers.add(byteBufferAllocateDirect.array());
                this.camera.addCallbackBuffer(byteBufferAllocateDirect.array());
                i4++;
            } while (i4 < 3);
            this.camera.setPreviewCallbackWithBuffer(this);
        }
        this.camera.startPreview();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void stopCaptureOnCameraThread() {
        checkIsOnCameraThread();
        Logging.d(TAG, "stopCaptureOnCameraThread");
        Runnable runnable = this.openCameraOnCodecThreadRunner;
        if (runnable != null) {
            this.cameraThreadHandler.removeCallbacks(runnable);
        }
        this.openCameraAttempts = 0;
        if (this.camera == null) {
            Logging.e(TAG, "Calling stopCapture() for already stopped camera.");
            return;
        }
        this.cameraThreadHandler.removeCallbacks(this.cameraObserver);
        this.cameraStatistics.getAndResetFrameCount();
        Logging.d(TAG, "Stop preview.");
        this.camera.stopPreview();
        this.camera.setPreviewCallbackWithBuffer(null);
        this.queuedBuffers.clear();
        this.captureFormat = null;
        Logging.d(TAG, "Release camera.");
        this.camera.release();
        this.camera = null;
        CameraEventsHandler cameraEventsHandler = this.eventsHandler;
        if (cameraEventsHandler != null) {
            cameraEventsHandler.onCameraClosed();
        }
    }

    public Handler getCameraThreadHandler() {
        return this.cameraThreadHandler;
    }

    @Override // org.webrtc.VideoCapturer
    public List<CameraEnumerationAndroid.CaptureFormat> getSupportedFormats() {
        return CameraEnumerationAndroid.getSupportedFormats(getCurrentCameraId());
    }

    @Override // org.webrtc.VideoCapturer
    public SurfaceTextureHelper getSurfaceTextureHelper() {
        return this.surfaceHelper;
    }

    public boolean isCapturingToTexture() {
        return this.isCapturingToTexture;
    }

    @Override // android.hardware.Camera.PreviewCallback
    public void onPreviewFrame(byte[] bArr, Camera camera) {
        checkIsOnCameraThread();
        if (this.camera == null || !this.queuedBuffers.contains(bArr)) {
            return;
        }
        if (this.camera != camera) {
            throw AnonymousClass001.A01("Unexpected camera in callback!");
        }
        long nanos = TimeUnit.MILLISECONDS.toNanos(SystemClock.elapsedRealtime());
        CameraEventsHandler cameraEventsHandler = this.eventsHandler;
        if (cameraEventsHandler != null && !this.firstFrameReported) {
            cameraEventsHandler.onFirstFrameAvailable();
            this.firstFrameReported = true;
        }
        this.cameraStatistics.addFrame();
        VideoCapturer.CapturerObserver capturerObserver = this.frameObserver;
        CameraEnumerationAndroid.CaptureFormat captureFormat = this.captureFormat;
        capturerObserver.onByteBufferFrameCaptured(bArr, captureFormat.width, captureFormat.height, getFrameOrientation(), nanos);
        this.camera.addCallbackBuffer(bArr);
    }

    public void switchCamera(final CameraSwitchHandler cameraSwitchHandler) {
        if (Camera.getNumberOfCameras() < 2) {
            if (cameraSwitchHandler != null) {
                cameraSwitchHandler.onCameraSwitchError("No camera to switch to.");
                return;
            }
            return;
        }
        synchronized (this.pendingCameraSwitchLock) {
            if (!this.pendingCameraSwitch) {
                this.pendingCameraSwitch = true;
                this.cameraThreadHandler.post(new Runnable() { // from class: org.webrtc.VideoCapturerAndroid.3
                    @Override // java.lang.Runnable
                    public void run() throws IOException {
                        VideoCapturerAndroid videoCapturerAndroid = VideoCapturerAndroid.this;
                        if (videoCapturerAndroid.camera == null) {
                            CameraSwitchHandler cameraSwitchHandler2 = cameraSwitchHandler;
                            if (cameraSwitchHandler2 != null) {
                                cameraSwitchHandler2.onCameraSwitchError("Camera is stopped.");
                                return;
                            }
                            return;
                        }
                        videoCapturerAndroid.switchCameraOnCameraThread();
                        synchronized (VideoCapturerAndroid.this.pendingCameraSwitchLock) {
                            VideoCapturerAndroid.this.pendingCameraSwitch = false;
                        }
                        CameraSwitchHandler cameraSwitchHandler3 = cameraSwitchHandler;
                        if (cameraSwitchHandler3 != null) {
                            cameraSwitchHandler3.onCameraSwitchDone(VideoCapturerAndroid.this.info.facing == 1);
                        }
                    }
                });
            } else {
                Logging.w(TAG, "Ignoring camera switch request.");
                if (cameraSwitchHandler != null) {
                    cameraSwitchHandler.onCameraSwitchError("Pending camera switch already in progress.");
                }
            }
        }
    }

    public static VideoCapturerAndroid create(String str, CameraEventsHandler cameraEventsHandler, EglBase.Context context) {
        int iLookupDeviceName = lookupDeviceName(str);
        if (iLookupDeviceName == -1) {
            return null;
        }
        return new VideoCapturerAndroid(iLookupDeviceName, cameraEventsHandler, context);
    }
}
