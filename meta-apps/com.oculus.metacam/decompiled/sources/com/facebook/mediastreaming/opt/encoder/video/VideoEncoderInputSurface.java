package com.facebook.mediastreaming.opt.encoder.video;

import android.view.Surface;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class VideoEncoderInputSurface implements SurfaceHolder {
    public final int height;

    @Nullable
    public final Surface surface;
    public final int width;

    public VideoEncoderInputSurface(@Nullable Surface surface, int i, int i2) {
        this.surface = surface;
        this.width = i;
        this.height = i2;
    }

    @Override // com.facebook.mediastreaming.opt.common.SurfaceHolder
    @DoNotStrip
    public int getHeight() {
        return this.height;
    }

    @Override // com.facebook.mediastreaming.opt.common.SurfaceHolder
    @DoNotStrip
    @Nullable
    public Surface getSurface() {
        return this.surface;
    }

    @Override // com.facebook.mediastreaming.opt.common.SurfaceHolder
    @DoNotStrip
    public int getWidth() {
        return this.width;
    }
}
