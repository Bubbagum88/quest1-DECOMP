package org.webrtc;

import android.content.Context;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import org.webrtc.EglBase;
import org.webrtc.VideoFrame;
import org.webrtc.VideoSource;

/* loaded from: classes.dex */
public class NativeMetaVideoCaptureTrackSource implements VideoCapturer, VideoSink {
    public static EglBase14 rootEglContext;
    public Surface Surface;
    public SurfaceTextureHelper SurfaceTextureHelper;
    public String TAG = "OVRPlatform-NativeMetaVideoCaptureTrackSource";
    public int frameLoggingTimer = 60;
    public final long nativeMetaVideoCaptureTrackSource;

    @Nullable
    public static native FrameAdaptationParameters nativeAdaptFrame(long j, int i, int i2, int i3, long j2);

    public static native void nativeAdaptOutputFormat(long j, int i, int i2, @Nullable Integer num, int i3, int i4, @Nullable Integer num2, @Nullable Integer num3);

    public static native void nativeOnFrameCaptured(long j, int i, long j2, VideoFrame.Buffer buffer);

    public static native void nativeSetState(long j, boolean z);

    @Override // org.webrtc.VideoCapturer
    public void changeCaptureFormat(int i, int i2, int i3) {
    }

    @Override // org.webrtc.VideoCapturer
    public void dispose() {
    }

    @Override // org.webrtc.VideoCapturer
    public void initialize(SurfaceTextureHelper surfaceTextureHelper, Context context, CapturerObserver capturerObserver) {
    }

    @Override // org.webrtc.VideoCapturer
    public boolean isScreencast() {
        return true;
    }

    public static class FrameAdaptationParameters {
        public final int cropHeight;
        public final int cropWidth;
        public final int cropX;
        public final int cropY;
        public final int scaleHeight;
        public final int scaleWidth;
        public final long timestampNs;

        @CalledByNative("FrameAdaptationParameters")
        public FrameAdaptationParameters(int i, int i2, int i3, int i4, int i5, int i6, long j) {
            this.cropX = i;
            this.cropY = i2;
            this.cropWidth = i3;
            this.cropHeight = i4;
            this.scaleWidth = i5;
            this.scaleHeight = i6;
            this.timestampNs = j;
        }
    }

    public NativeMetaVideoCaptureTrackSource(long j) {
        this.nativeMetaVideoCaptureTrackSource = j;
        SurfaceTextureHelper create = SurfaceTextureHelper.create("VideoCapture", rootEglContext.getEglBaseContext(), true, null, null);
        this.SurfaceTextureHelper = create;
        create.startListening(this);
    }

    public static EglBase.Context CreateRootEGLContext() {
        EglBase14Impl eglBase14Impl = new EglBase14Impl(null, EglBase.CONFIG_RECORDABLE);
        rootEglContext = eglBase14Impl;
        return eglBase14Impl.getEglBaseContext();
    }

    @Nullable
    public FrameAdaptationParameters adaptFrame(VideoFrame videoFrame) {
        return nativeAdaptFrame(this.nativeMetaVideoCaptureTrackSource, videoFrame.buffer.getWidth(), videoFrame.buffer.getHeight(), videoFrame.rotation, videoFrame.timestampNs);
    }

    public void adaptOutputFormat(VideoSource.AspectRatio aspectRatio, @Nullable Integer num, VideoSource.AspectRatio aspectRatio2, @Nullable Integer num2, @Nullable Integer num3) {
        nativeAdaptOutputFormat(this.nativeMetaVideoCaptureTrackSource, aspectRatio.width, aspectRatio.height, num, aspectRatio2.width, aspectRatio2.height, num2, num3);
    }

    public Surface getCaptureSurface() {
        return this.Surface;
    }

    @Override // org.webrtc.VideoSink
    public void onFrame(VideoFrame videoFrame) {
        onFrameCaptured(videoFrame);
    }

    public void onFrameCaptured(VideoFrame videoFrame) {
        int i = this.frameLoggingTimer - 1;
        this.frameLoggingTimer = i;
        if (i < 0) {
            Log.d(this.TAG, "still capturing frames");
            this.frameLoggingTimer = 60;
        }
        nativeOnFrameCaptured(this.nativeMetaVideoCaptureTrackSource, videoFrame.rotation, videoFrame.timestampNs, videoFrame.buffer);
    }

    public void setState(boolean z) {
        nativeSetState(this.nativeMetaVideoCaptureTrackSource, z);
    }

    @Override // org.webrtc.VideoCapturer
    public void startCapture(int i, int i2, int i3) {
        this.SurfaceTextureHelper.surfaceTexture.setDefaultBufferSize(i, i2);
        this.Surface = new Surface(this.SurfaceTextureHelper.surfaceTexture);
        Log.d(this.TAG, "Created capture surface: width=" + i + ", height=" + i2);
    }

    @Override // org.webrtc.VideoCapturer
    public void stopCapture() throws InterruptedException {
        this.Surface = null;
    }
}
