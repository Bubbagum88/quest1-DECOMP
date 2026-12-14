package com.facebook.video.common.livestreaming.mediastreaming;

import android.view.Surface;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.source.GLInputSurface;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import com.facebook.mediastreaming.opt.source.video.AndroidBasicCamera;
import com.facebook.mediastreaming.opt.source.video.AndroidVideoInput;
import com.facebook.mediastreaming.opt.source.video.FixedFramerateSchedulerFactory;
import com.facebook.mediastreaming.opt.source.video.GLSurfaceBlitter;
import com.facebook.video.common.livestreaming.RealtimeEncoderInputSurface;
import com.oculus.metacam.livestreaming.LivestreamSessionManager;
import com.oculus.metacam.livestreaming.LivestreamSessionManager$startLivestream$1;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class EncoderSurfaceVideoInput implements AndroidVideoInput {

    @NotNull
    public final GLInputSurface dummyInputSurface;

    @NotNull
    public final GLSurfaceBlitter dummySurfaceBlitter;

    @NotNull
    public final RealtimeEncoderInputSurface encoderInputSurface;

    @NotNull
    public final FixedFramerateSchedulerFactory frameSchedulerFactory;
    public boolean rendering;

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public boolean enableCaptureRenderer() {
        return true;
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void pauseOutputSurface(int i) {
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void removeErrorListener(@Nullable AndroidVideoInput.ErrorListener errorListener) {
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void resumeOutputSurface(int i) {
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void setErrorListener(@Nullable AndroidVideoInput.ErrorListener errorListener) {
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void setOutputSurface(int i, @Nullable SurfaceHolder surfaceHolder) {
    }

    public EncoderSurfaceVideoInput(@NotNull FixedFramerateSchedulerFactory fixedFramerateSchedulerFactory) {
        this.frameSchedulerFactory = fixedFramerateSchedulerFactory;
        GLInputSurface gLInputSurface = new GLInputSurface();
        this.dummyInputSurface = gLInputSurface;
        gLInputSurface.makeCurrent();
        GLSurfaceBlitter gLSurfaceBlitter = new GLSurfaceBlitter(1, 1, AndroidBasicCamera.ScaleMode.CROP);
        this.dummySurfaceBlitter = gLSurfaceBlitter;
        gLSurfaceBlitter.initialize();
        this.encoderInputSurface = new RealtimeEncoderInputSurface(new Surface(this.dummySurfaceBlitter.getInputSurface()), 1, 1);
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    @NotNull
    public FixedFramerateSchedulerFactory getFrameSchedulerFactory() {
        return this.frameSchedulerFactory;
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void setOutputSurface(@Nullable SurfaceTextureHolder surfaceTextureHolder, boolean z) {
        RealtimeEncoderInputSurface realtimeEncoderInputSurface = this.encoderInputSurface;
        realtimeEncoderInputSurface.pause();
        if (surfaceTextureHolder == null) {
            realtimeEncoderInputSurface.release();
            return;
        }
        Surface surface = new Surface(surfaceTextureHolder.getSurfaceTexture());
        int width = surfaceTextureHolder.getWidth();
        int height = surfaceTextureHolder.getHeight();
        realtimeEncoderInputSurface.release();
        realtimeEncoderInputSurface.surface = surface;
        realtimeEncoderInputSurface.surfaceWidth = width;
        realtimeEncoderInputSurface.surfaceHeight = height;
        LivestreamSessionManager$startLivestream$1 livestreamSessionManager$startLivestream$1 = realtimeEncoderInputSurface.listener;
        if (livestreamSessionManager$startLivestream$1 != null) {
            LivestreamSessionManager livestreamSessionManager = livestreamSessionManager$startLivestream$1.this$0;
            Surface surface2 = livestreamSessionManager.videoInput.encoderInputSurface.getSurface();
            livestreamSessionManager.logD("onSurfaceUpdated surface %s", String.valueOf(surface2));
            if (surface2 == null) {
                livestreamSessionManager.logE("onSurfaceUpdated called with video input surface as NULL", new Object[0]);
                livestreamSessionManager.livestreamTelemetry.reportLivestreamError(livestreamSessionManager.getSessionId(), livestreamSessionManager.videoId, livestreamSessionManager.broadcastId, "on_surface_updated_called_with_null");
            } else {
                XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster = livestreamSessionManager.xrRuntimeCaptureBroadcaster;
                xrRuntimeCaptureBroadcaster.setSurface(surface2);
                xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.START);
                livestreamSessionManager.logD("Started broadcasting to %s", surface2.toString());
            }
        }
        if (!this.rendering) {
            return;
        }
        realtimeEncoderInputSurface.resume();
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void startRenderingToOutput() {
        this.encoderInputSurface.resume();
        this.rendering = true;
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public void stopRenderingToOutput() {
        this.encoderInputSurface.pause();
        this.rendering = false;
    }
}
