package com.facebook.errorreporting.lacrima.common.sampling;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Collections;
import java.util.Map;

/* loaded from: classes.dex */
public class FirstThenSkipSamplingPolicy implements SamplingPolicy {
    public static long DEFAULT_MIN_ELAPSED_TIME_MS = 120000;
    public static int FORCE_SAMPLING_FREQUENCY = 50;
    public static int FORCE_SAMPLING_THRESHOLD = 10;
    public static long INTERNAL_MIN_ELAPSED_TIME_MS = 12000;
    public static long MAX_SIZE = 1000;
    public final boolean mFailHarder;
    public final int mForceSamplingFrequency;
    public final int mForceSamplingThreshold;
    public final long mMaxSampling;
    public final long mMinElapsedTimeMs;
    public final Map previousSentMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map lastCountMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map skipCountMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map hitCountMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map sentCountMap = Collections.synchronizedMap(AnonymousClass001.A11());

    public long getHitCount(String str) {
        return AnonymousClass000.A0I(str, this.hitCountMap);
    }

    @Override // com.facebook.errorreporting.lacrima.common.sampling.SamplingPolicy
    public long getLastCount(String str) {
        return AnonymousClass000.A0I(str, this.lastCountMap);
    }

    public long getSentCount(String str) {
        return AnonymousClass000.A0I(str, this.sentCountMap);
    }

    public long getSkipCount(String str) {
        return AnonymousClass000.A0I(str, this.skipCountMap);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001a, code lost:
    
        if ((java.lang.System.currentTimeMillis() - r0.longValue()) >= r11.mMinElapsedTimeMs) goto L6;
     */
    @Override // com.facebook.errorreporting.lacrima.common.sampling.SamplingPolicy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean shouldSendError(java.lang.String r12, long r13) {
        /*
            r11 = this;
            java.util.Map r0 = r11.previousSentMap
            java.lang.Object r0 = r0.get(r12)
            java.lang.Number r0 = (java.lang.Number) r0
            r10 = 0
            r9 = 1
            if (r0 == 0) goto L1c
            long r3 = java.lang.System.currentTimeMillis()
            long r0 = r0.longValue()
            long r3 = r3 - r0
            long r1 = r11.mMinElapsedTimeMs
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            r8 = 1
            if (r0 < 0) goto L1d
        L1c:
            r8 = 0
        L1d:
            r0 = 0
            if (r8 != 0) goto L54
            java.util.Map r2 = r11.hitCountMap
            long r4 = X.AnonymousClass000.A0I(r12, r2)
            long r2 = r11.mMaxSampling
            long r2 = java.lang.Math.min(r13, r2)
            long r4 = r4 % r2
            int r2 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r2 != 0) goto L53
            java.util.Map r2 = r11.sentCountMap
            long r5 = X.AnonymousClass000.A0I(r12, r2)
            int r2 = r11.mForceSamplingThreshold
            long r3 = (long) r2
            int r2 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
            if (r2 < 0) goto L54
            java.util.Map r2 = r11.hitCountMap
            long r6 = X.AnonymousClass000.A0I(r12, r2)
            int r2 = r11.mForceSamplingFrequency
            long r4 = (long) r2
            long r2 = r11.mMaxSampling
            long r2 = java.lang.Math.min(r4, r2)
            long r6 = r6 % r2
            int r2 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            if (r2 == 0) goto L54
        L53:
            r8 = 1
        L54:
            java.util.Map r2 = r11.previousSentMap
            int r2 = r2.size()
            long r5 = (long) r2
            long r3 = com.facebook.errorreporting.lacrima.common.sampling.FirstThenSkipSamplingPolicy.MAX_SIZE
            int r2 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
            if (r2 <= 0) goto L7a
            java.util.Map r2 = r11.previousSentMap
            r2.clear()
            java.util.Map r2 = r11.lastCountMap
            r2.clear()
            java.util.Map r2 = r11.skipCountMap
            r2.clear()
            java.util.Map r2 = r11.hitCountMap
            r2.clear()
            java.util.Map r2 = r11.sentCountMap
            r2.clear()
        L7a:
            r3 = 1
            if (r8 == 0) goto L93
            java.util.Map r2 = r11.skipCountMap
            long r0 = X.AnonymousClass000.A0I(r12, r2)
            long r0 = r0 + r3
            X.AnonymousClass002.A1L(r12, r2, r0)
            java.util.Map r2 = r11.hitCountMap
            long r0 = X.AnonymousClass000.A0I(r12, r2)
            long r0 = r0 + r3
            X.AnonymousClass002.A1L(r12, r2, r0)
            return r10
        L93:
            java.util.Map r7 = r11.lastCountMap
            java.util.Map r2 = r11.skipCountMap
            long r5 = X.AnonymousClass000.A0I(r12, r2)
            long r5 = r5 + r3
            X.AnonymousClass002.A1L(r12, r7, r5)
            java.util.Map r2 = r11.skipCountMap
            X.AnonymousClass002.A1L(r12, r2, r0)
            java.util.Map r0 = r11.hitCountMap
            X.AnonymousClass002.A1L(r12, r0, r3)
            java.util.Map r2 = r11.previousSentMap
            long r0 = java.lang.System.currentTimeMillis()
            X.AnonymousClass002.A1L(r12, r2, r0)
            java.util.Map r2 = r11.sentCountMap
            long r0 = X.AnonymousClass000.A0I(r12, r2)
            long r0 = r0 + r3
            X.AnonymousClass002.A1L(r12, r2, r0)
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.common.sampling.FirstThenSkipSamplingPolicy.shouldSendError(java.lang.String, long):boolean");
    }

    public FirstThenSkipSamplingPolicy(long j, long j2, int i, int i2, boolean z) {
        this.mMinElapsedTimeMs = j;
        this.mMaxSampling = j2;
        this.mForceSamplingFrequency = i;
        this.mForceSamplingThreshold = i2;
        this.mFailHarder = z;
    }

    @Override // com.facebook.errorreporting.lacrima.common.sampling.SamplingPolicy
    public boolean shouldCrashOnFailHarder() {
        return this.mFailHarder;
    }
}
