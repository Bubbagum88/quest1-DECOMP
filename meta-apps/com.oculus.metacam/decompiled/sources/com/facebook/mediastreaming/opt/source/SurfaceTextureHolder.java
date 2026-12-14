package com.facebook.mediastreaming.opt.source;

import android.graphics.SurfaceTexture;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public interface SurfaceTextureHolder {
    @DoNotStrip
    int getHeight();

    @DoNotStrip
    SurfaceTexture getSurfaceTexture();

    @DoNotStrip
    int getWidth();
}
