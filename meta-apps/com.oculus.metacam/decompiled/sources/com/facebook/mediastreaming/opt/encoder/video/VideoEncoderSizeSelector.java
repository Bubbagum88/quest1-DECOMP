package com.facebook.mediastreaming.opt.encoder.video;

import android.util.Pair;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt__MathJVMKt;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class VideoEncoderSizeSelector {

    @NotNull
    public static final VideoEncoderSizeSelector INSTANCE = new VideoEncoderSizeSelector();

    @JvmStatic
    @NotNull
    public static final Pair<Integer, Integer> getPreferredEncodedSize(int i, int i2, float f, int i3, boolean z) {
        int roundToInt;
        int roundToInt2;
        if (f <= 0.0f) {
            float f2 = i3;
            roundToInt = MathKt__MathJVMKt.roundToInt(i / f2) * i3;
            roundToInt2 = MathKt__MathJVMKt.roundToInt(i2 / f2) * i3;
        } else if (z && Math.abs(f - 1.7777778f) < 0.001d) {
            int lcm = INSTANCE.lcm(9, i3);
            roundToInt2 = MathKt__MathJVMKt.roundToInt(i2 / lcm) * lcm;
            roundToInt = (roundToInt2 * 16) / 9;
        } else if (z && Math.abs(f - 0.5625f) < 0.001d) {
            int lcm2 = INSTANCE.lcm(9, i3);
            roundToInt = MathKt__MathJVMKt.roundToInt(i / lcm2) * lcm2;
            roundToInt2 = (roundToInt * 16) / 9;
        } else {
            int lcm3 = INSTANCE.lcm(16, i3);
            float f3 = lcm3;
            roundToInt = MathKt__MathJVMKt.roundToInt(i / f3) * lcm3;
            roundToInt2 = MathKt__MathJVMKt.roundToInt(i2 / f3) * lcm3;
            if (f < 1.0f) {
                roundToInt2 = MathKt__MathJVMKt.roundToInt((roundToInt / f) / f3) * lcm3;
            } else {
                roundToInt = MathKt__MathJVMKt.roundToInt((roundToInt2 * f) / f3) * lcm3;
            }
        }
        Pair<Integer, Integer> create = Pair.create(Integer.valueOf(roundToInt), Integer.valueOf(roundToInt2));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(create);
        return create;
    }

    private final int lcm(int i, int i2) {
        int i3 = i;
        int i4 = i2;
        while (true) {
            int i5 = i3;
            i3 = i4;
            if (i4 > 0) {
                i4 = i5 % i4;
            } else {
                return i * (i2 / i5);
            }
        }
    }
}
