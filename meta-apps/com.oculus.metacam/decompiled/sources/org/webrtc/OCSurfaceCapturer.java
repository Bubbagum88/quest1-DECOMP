package org.webrtc;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import org.webrtc.EglBase;

/* loaded from: classes.dex */
public class OCSurfaceCapturer implements VideoCapturer, VideoSink {
    public static String TAG = "OCSurfaceCapturer";
    public static final String VIDEO_CAPTURER_THREAD_NAME = "VideoCapturerThread";
    public static EglBase14 rootEglContext;
    public Context applicationContext;
    public CapturerObserver capturerObserver;
    public int frameLoggingTimer = 60;
    public Surface surface;

    @Nullable
    public SurfaceTextureHelper surfaceHelper;

    @Nullable
    public Handler surfaceThreadHandler;

    @Override // org.webrtc.VideoCapturer
    public void changeCaptureFormat(int i, int i2, int i3) {
    }

    @Override // org.webrtc.VideoCapturer
    public void dispose() {
    }

    @Override // org.webrtc.VideoCapturer
    public boolean isScreencast() {
        return true;
    }

    public static EglBase.Context CreateRootEGLContext() {
        EglBase14Impl eglBase14Impl = new EglBase14Impl(null, EglBase.CONFIG_RECORDABLE);
        rootEglContext = eglBase14Impl;
        return eglBase14Impl.getEglBaseContext();
    }

    @CalledByNative
    public static void DisposeSurfaceCapturer(VideoCapturer videoCapturer) throws InterruptedException {
        videoCapturer.stopCapture();
        videoCapturer.dispose();
    }

    @CalledByNative
    public static VideoCapturer LinkSurfaceCapturer(long j, SurfaceTextureHelper surfaceTextureHelper, int i, int i2, int i3) {
        OCSurfaceCapturer oCSurfaceCapturer = new OCSurfaceCapturer();
        oCSurfaceCapturer.initialize(surfaceTextureHelper, ContextUtils.applicationContext, new VideoSource(j).capturerObserver);
        oCSurfaceCapturer.startCapture(i, i2, i3);
        return oCSurfaceCapturer;
    }

    @CalledByNative
    public static SurfaceTextureHelper LoadSurfaceTextureHelper() {
        return SurfaceTextureHelper.create("VideoCapturerThread", rootEglContext.getEglBaseContext());
    }

    public Surface getCaptureSurface() {
        return this.surface;
    }

    @Override // org.webrtc.VideoCapturer
    public void initialize(SurfaceTextureHelper surfaceTextureHelper, Context context, CapturerObserver capturerObserver) {
        this.surfaceHelper = surfaceTextureHelper;
        this.capturerObserver = capturerObserver;
    }

    @Override // org.webrtc.VideoSink
    public void onFrame(VideoFrame videoFrame) {
        int i = this.frameLoggingTimer - 1;
        this.frameLoggingTimer = i;
        if (i < 0) {
            Log.d(TAG, "Still capturing frames");
            this.frameLoggingTimer = 60;
        }
        this.capturerObserver.onFrameCaptured(videoFrame);
    }

    @Override // org.webrtc.VideoCapturer
    public void startCapture(int i, int i2, int i3) {
        this.surfaceHelper.setTextureSize(i, i2);
        this.surface = new Surface(this.surfaceHelper.surfaceTexture);
        Log.d(TAG, "Created capture surface: width=" + i + ", height=" + i2);
        this.capturerObserver.onCapturerStarted(true);
        this.surfaceHelper.startListening(this);
    }

    @Override // org.webrtc.VideoCapturer
    public void stopCapture() throws InterruptedException {
        this.surface = null;
        ThreadUtils.invokeAtFrontUninterruptibly(this.surfaceHelper.handler, new Runnable() { // from class: org.webrtc.OCSurfaceCapturer.1
            @Override // java.lang.Runnable
            public void run() {
                Log.d(OCSurfaceCapturer.TAG, "Stopping Frame capture");
                OCSurfaceCapturer.this.surfaceHelper.stopListening();
                OCSurfaceCapturer.this.capturerObserver.onCapturerStopped();
            }
        });
    }
}
