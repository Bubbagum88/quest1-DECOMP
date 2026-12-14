package com.facebook.errorreporting.lacrima.common.sampling;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Collections;
import java.util.Map;
import java.util.Random;

/* loaded from: classes.dex */
public class RandomSamplingPolicy implements SamplingPolicy {
    public static long DEFAULT_MIN_ELAPSED_TIME_MS = 120000;
    public static int FORCE_SAMPLING_FREQUENCY = 1000;
    public static int FORCE_SAMPLING_THRESHOLD = 5;
    public static long INTERNAL_MIN_ELAPSED_TIME_MS = 12000;
    public static long MAX_SIZE = 1000;
    public final boolean mFailHarder;
    public final int mForceSamplingFrequency;
    public final int mForceSamplingThreshold;
    public final long mMaxSampling;
    public final long mMinElapsedTimeMs;
    public final Random mRandom;
    public final Map previousSentMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map lastCountMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map skipCountMap = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map sentCountMap = Collections.synchronizedMap(AnonymousClass001.A11());

    private long getSkipCount(String str) {
        return AnonymousClass000.A0I(str, this.skipCountMap);
    }

    @Override // com.facebook.errorreporting.lacrima.common.sampling.SamplingPolicy
    public long getLastCount(String str) {
        return AnonymousClass000.A0I(str, this.lastCountMap);
    }

    public long getSentCount(String str) {
        return AnonymousClass000.A0I(str, this.sentCountMap);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001a, code lost:
    
        if ((java.lang.System.currentTimeMillis() - r0.longValue()) >= r13.mMinElapsedTimeMs) goto L6;
     */
    @Override // com.facebook.errorreporting.lacrima.common.sampling.SamplingPolicy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean shouldSendError(java.lang.String r14, long r15) {
        /*
            r13 = this;
            java.util.Map r0 = r13.previousSentMap
            java.lang.Object r0 = r0.get(r14)
            java.lang.Number r0 = (java.lang.Number) r0
            r12 = 0
            r11 = 1
            if (r0 == 0) goto L1c
            long r3 = java.lang.System.currentTimeMillis()
            long r0 = r0.longValue()
            long r3 = r3 - r0
            long r1 = r13.mMinElapsedTimeMs
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            r10 = 1
            if (r0 < 0) goto L1d
        L1c:
            r10 = 0
        L1d:
            long r0 = r13.mMaxSampling
            r2 = r15
            long r0 = java.lang.Math.min(r2, r0)
            r4 = 1
            long r8 = java.lang.Math.max(r4, r0)
            r2 = 0
            if (r10 != 0) goto L5d
            java.util.Random r0 = r13.mRandom
            int r0 = r0.nextInt()
            long r6 = (long) r0
            long r6 = r6 % r8
            int r0 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r0 != 0) goto L5c
            java.util.Map r0 = r13.sentCountMap
            long r8 = X.AnonymousClass000.A0I(r14, r0)
            int r0 = r13.mForceSamplingThreshold
            long r6 = (long) r0
            int r0 = (r8 > r6 ? 1 : (r8 == r6 ? 0 : -1))
            if (r0 < 0) goto L5d
            java.util.Random r0 = r13.mRandom
            int r0 = r0.nextInt()
            long r6 = (long) r0
            int r0 = r13.mForceSamplingFrequency
            long r8 = (long) r0
            long r0 = r13.mMaxSampling
            long r0 = java.lang.Math.min(r8, r0)
            long r6 = r6 % r0
            int r0 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r0 == 0) goto L5d
        L5c:
            r10 = 1
        L5d:
            java.util.Map r0 = r13.previousSentMap
            int r0 = r0.size()
            long r6 = (long) r0
            long r8 = com.facebook.errorreporting.lacrima.common.sampling.RandomSamplingPolicy.MAX_SIZE
            int r0 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
            if (r0 <= 0) goto L7e
            java.util.Map r0 = r13.previousSentMap
            r0.clear()
            java.util.Map r0 = r13.lastCountMap
            r0.clear()
            java.util.Map r0 = r13.skipCountMap
            r0.clear()
            java.util.Map r0 = r13.sentCountMap
            r0.clear()
        L7e:
            if (r10 == 0) goto L8b
            java.util.Map r2 = r13.skipCountMap
            long r0 = X.AnonymousClass000.A0I(r14, r2)
            long r0 = r0 + r4
            X.AnonymousClass002.A1L(r14, r2, r0)
            return r12
        L8b:
            java.util.Map r6 = r13.lastCountMap
            java.util.Map r0 = r13.skipCountMap
            long r0 = X.AnonymousClass000.A0I(r14, r0)
            long r0 = r0 + r4
            X.AnonymousClass002.A1L(r14, r6, r0)
            java.util.Map r0 = r13.skipCountMap
            X.AnonymousClass002.A1L(r14, r0, r2)
            java.util.Map r2 = r13.previousSentMap
            long r0 = java.lang.System.currentTimeMillis()
            X.AnonymousClass002.A1L(r14, r2, r0)
            java.util.Map r2 = r13.sentCountMap
            long r0 = X.AnonymousClass000.A0I(r14, r2)
            long r0 = r0 + r4
            X.AnonymousClass002.A1L(r14, r2, r0)
            return r11
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.common.sampling.RandomSamplingPolicy.shouldSendError(java.lang.String, long):boolean");
    }

    public RandomSamplingPolicy(Random random, long j, long j2, int i, int i2, boolean z) {
        this.mRandom = random;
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
