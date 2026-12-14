package com.facebook.mediastreaming.opt.source.video;

import android.util.Pair;
import com.facebook.mediastreaming.opt.source.video.AndroidBasicCamera;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class CameraUtils {

    @NotNull
    public static final CameraUtils INSTANCE = new CameraUtils();

    @NotNull
    public static final Class<?> TAG = CameraUtils.class;

    @JvmStatic
    @NotNull
    public static final Pair<Float, Float> getProjectionScales(int i, int i2, int i3, int i4, @NotNull AndroidBasicCamera.ScaleMode scaleMode) {
        float f;
        Intrinsics.$WrCheckParameter_V1_4(scaleMode, 4);
        if (!(i > 0)) {
            throw new IllegalStateException("Check failed.".toString());
        }
        if (!(i2 > 0)) {
            throw new IllegalStateException("Check failed.".toString());
        }
        if (!(i3 > 0)) {
            throw new IllegalStateException("Check failed.".toString());
        }
        if (i4 > 0) {
            float f2 = i2 / i;
            float f3 = i4 / i3;
            float f4 = 1.0f;
            if (f2 > f3) {
                f = f2 / f3;
            } else {
                f4 = f3 / f2;
                f = 1.0f;
            }
            if (scaleMode == AndroidBasicCamera.ScaleMode.FIT) {
                float max = Math.max(f, f4);
                f /= max;
                f4 /= max;
            }
            return new Pair<>(Float.valueOf(f4), Float.valueOf(f));
        }
        throw new IllegalStateException("Check failed.".toString());
    }
}
