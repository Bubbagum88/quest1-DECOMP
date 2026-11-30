package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Random;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroExoUtil {
    public static String HTTP_PROXY_STATUS = "Proxy-Status";
    public static String LIVE_BROADCASTER_INTERRUPT_REASON = "timeout_trying_to_find_segment_in_oil";
    private static final Random RANDOM_JITTER = new Random();

    public static String getCustomCacheKey(String str, String str2, long j) {
        return str + "." + str2 + "." + j;
    }

    public enum StartStallReason {
        UNKNOWN("unknown"),
        NULL_FORMAT("null_format"),
        WAITING_FOR_KEYS("waiting_for_keys"),
        NO_OUTPUT_BUFFER("no_output_buffer"),
        SURFACE_NOT_READY("surface_not_ready"),
        FORCE_END("force_end"),
        BUFFER_BELOW_THRESHOLD("buffer_below_threshold");

        public final String value;

        StartStallReason(String str) {
            this.value = str;
        }
    }

    public static int getRetryDelayMillis(int i, int i2) {
        if (i2 != 0) {
            double dPow = Math.pow(2.0d, i - 1);
            double d = i2;
            Double.isNaN(d);
            double d2 = dPow * d * 1000.0d;
            double dNextInt = RANDOM_JITTER.nextInt(2000);
            Double.isNaN(dNextInt);
            return (int) (d2 + dNextInt);
        }
        return (int) Math.min(((i - 1) * 1000) + 500, 5000L);
    }
}
