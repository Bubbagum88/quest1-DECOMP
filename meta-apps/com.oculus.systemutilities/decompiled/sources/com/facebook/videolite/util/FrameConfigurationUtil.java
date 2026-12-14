package com.facebook.videolite.util;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FrameConfigurationUtil {
    public static final long FRAME_INTERVAL_US = (long) (Math.pow(10.0d, 6.0d) / 30.0d);
    public static final long FRAME_PRECISE_THRESHOLD_US = TimeUnit.MILLISECONDS.toMicros(100);

    public static long getFrameIntervalUs(long j, int i, boolean z) {
        if (z) {
            return j - 1;
        }
        if (i > 0) {
            double pow = Math.pow(10.0d, 6.0d);
            double d = i;
            Double.isNaN(d);
            return (long) (pow / d);
        }
        return FRAME_INTERVAL_US;
    }

    public static long getFramePreciseThresholdPtsUs(long j) {
        return Math.max(0L, j - FRAME_PRECISE_THRESHOLD_US);
    }
}
