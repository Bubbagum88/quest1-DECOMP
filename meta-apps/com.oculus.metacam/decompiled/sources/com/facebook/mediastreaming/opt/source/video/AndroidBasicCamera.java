package com.facebook.mediastreaming.opt.source.video;

import android.annotation.TargetApi;
import android.os.Handler;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import com.facebook.mediastreaming.opt.source.video.AndroidVideoInput;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public abstract class AndroidBasicCamera implements AndroidVideoInput {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final Class<?> TAG = AndroidBasicCamera.class;

    @NotNull
    public final AndroidCameraRenderManager cameraRenderManager;

    @NotNull
    public final FixedFramerateSchedulerFactory frameSchedulerFactory;

    @NotNull
    public final Handler handler;

    @Nullable
    public volatile AndroidVideoInput.ErrorListener listener;

    @Nullable
    public SurfaceTextureHolder output;
    public boolean renderingToOutput;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public enum ScaleMode {
        CROP,
        FIT
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract boolean enableCaptureRenderer();

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    @NotNull
    public abstract FixedFramerateSchedulerFactory getFrameSchedulerFactory();

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void pauseOutputSurface(int i);

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void removeErrorListener(@Nullable AndroidVideoInput.ErrorListener errorListener);

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void resumeOutputSurface(int i);

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void setErrorListener(@Nullable AndroidVideoInput.ErrorListener errorListener);

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void setOutputSurface(int i, @Nullable SurfaceHolder surfaceHolder);

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void setOutputSurface(@Nullable SurfaceTextureHolder surfaceTextureHolder, boolean z);

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void startRenderingToOutput();

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput
    public abstract void stopRenderingToOutput();

    private final void setOutputSurfaceInternal(SurfaceTextureHolder surfaceTextureHolder, boolean z) {
        throw null;
    }
}
