package com.facebook.mediastreaming.opt.source.video;

import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import com.facebook.proguard.annotations.DoNotStripAny;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@DoNotStripAny
@Metadata
/* loaded from: classes.dex */
public interface AndroidVideoInput {

    @Metadata
    public interface ErrorListener {
        void onError(@Nullable String str, @Nullable Throwable th);
    }

    boolean enableCaptureRenderer();

    @Nullable
    FixedFramerateSchedulerFactory getFrameSchedulerFactory();

    void pauseOutputSurface(int i);

    void removeErrorListener(@Nullable ErrorListener errorListener);

    void resumeOutputSurface(int i);

    void setErrorListener(@Nullable ErrorListener errorListener);

    void setOutputSurface(int i, @Nullable SurfaceHolder surfaceHolder);

    void setOutputSurface(@Nullable SurfaceTextureHolder surfaceTextureHolder, boolean z);

    void startRenderingToOutput();

    void stopRenderingToOutput();
}
