package com.facebook.exoplayer.formatevaluator;

import android.os.SystemClock;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ABRPersonalizer {
    private static final String TAG = "com.facebook.exoplayer.formatevaluator.ABRPersonalizer";

    public enum ABRAggressionLevel {
        VERY_CONSERVATIVE("vc"),
        CONSERVATIVE("c"),
        NORMAL("n"),
        AGGRESSIVE("a"),
        VERY_AGGRESSIVE("va");

        public final String shortName;

        ABRAggressionLevel(String str) {
            this.shortName = str;
        }
    }

    public static synchronized ABRAggressionLevel getPersonalizedABRAggressionLevel(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        ABRAggressionLevel aBRAggressionLevel;
        HeroGlobalStallMonitor heroGlobalStallMonitor = HeroGlobalStallMonitor.INSTANCE;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        aBRAggressionLevel = ABRAggressionLevel.NORMAL;
        long personalizedAggressiveStallDuration = abrContextAwareConfiguration.getPersonalizedAggressiveStallDuration();
        long personalizedVeryAggressiveStallDuration = abrContextAwareConfiguration.getPersonalizedVeryAggressiveStallDuration();
        long personalizedConservativeStallDuration = abrContextAwareConfiguration.getPersonalizedConservativeStallDuration();
        if (heroGlobalStallMonitor != null && heroGlobalStallMonitor.isInitialized()) {
            long lastStallTime = heroGlobalStallMonitor.getLastStallTime();
            long totalAbrDecisionDuration = ABRDecisionCounter.getTotalAbrDecisionDuration();
            if (totalAbrDecisionDuration >= personalizedAggressiveStallDuration && lastStallTime < jElapsedRealtime - personalizedAggressiveStallDuration) {
                aBRAggressionLevel = ABRAggressionLevel.AGGRESSIVE;
                if (totalAbrDecisionDuration >= personalizedVeryAggressiveStallDuration && lastStallTime < jElapsedRealtime - personalizedVeryAggressiveStallDuration) {
                    aBRAggressionLevel = ABRAggressionLevel.VERY_AGGRESSIVE;
                }
            } else if (lastStallTime >= jElapsedRealtime - personalizedConservativeStallDuration) {
                aBRAggressionLevel = ABRAggressionLevel.CONSERVATIVE;
                if (heroGlobalStallMonitor.getStallCountInGivenTimePeriodMs((int) personalizedConservativeStallDuration) > 1) {
                    aBRAggressionLevel = ABRAggressionLevel.VERY_CONSERVATIVE;
                }
            }
        }
        return aBRAggressionLevel;
    }
}
