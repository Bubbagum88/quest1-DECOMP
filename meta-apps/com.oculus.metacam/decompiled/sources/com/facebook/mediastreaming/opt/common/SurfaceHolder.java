package com.facebook.mediastreaming.opt.common;

import android.view.Surface;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface SurfaceHolder {
    @DoNotStrip
    int getHeight();

    @DoNotStrip
    @Nullable
    Surface getSurface();

    @DoNotStrip
    int getWidth();
}
