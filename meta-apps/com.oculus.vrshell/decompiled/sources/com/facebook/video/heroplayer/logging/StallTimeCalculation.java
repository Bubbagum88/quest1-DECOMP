package com.facebook.video.heroplayer.logging;

import android.os.SystemClock;
import java.util.ArrayList;
import java.util.List;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: StallTimeCalculation.kt */
/* loaded from: classes.dex */
public final class StallTimeCalculation {
    public static final Companion Companion = new Companion(0);
    private static final String TAG = StallTimeCalculation.class.getSimpleName();
    boolean abandonInStall;
    private final Clock clock;
    int count;
    int count200Ms;
    private long currentStallStartPosition;
    private long currentStallTimeStart;
    private final ErrorReportingFunction errorReportingFunction;
    Stall firstStall;
    Stall lastStall;
    Stall maxStall;
    final List<Stall> recentStalls;
    private long streamInterruptTime;
    long time;
    long timeUntilInterrupt;

    /* compiled from: StallTimeCalculation.kt */
    public interface Clock {
        long now();
    }

    /* compiled from: StallTimeCalculation.kt */
    public interface ErrorReportingFunction {
        void log(String str, String str2);
    }

    public StallTimeCalculation(ErrorReportingFunction errorReportingFunction, Clock clock) {
        Intrinsics.checkNotNullParameter(errorReportingFunction, "errorReportingFunction");
        this.errorReportingFunction = errorReportingFunction;
        this.clock = clock;
        this.recentStalls = new ArrayList();
        clear();
    }

    public final synchronized void clear() {
        this.count = 0;
        this.count200Ms = 0;
        this.time = 0L;
        this.currentStallTimeStart = -1L;
        this.currentStallStartPosition = -1L;
        this.firstStall = null;
        this.lastStall = null;
        this.maxStall = null;
        this.recentStalls.clear();
        this.abandonInStall = false;
        this.streamInterruptTime = -1L;
        this.timeUntilInterrupt = 0L;
    }

    public final synchronized void begin() {
        if (this.currentStallTimeStart >= 0) {
            return;
        }
        this.currentStallTimeStart = this.clock.now();
    }

    public final synchronized void begin(long j) {
        if (this.currentStallTimeStart >= 0) {
            return;
        }
        this.currentStallTimeStart = this.clock.now();
        this.currentStallStartPosition = j;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x005a A[Catch: all -> 0x007c, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x000f, B:11:0x001c, B:13:0x0028, B:14:0x002e, B:16:0x0042, B:17:0x0044, B:19:0x004a, B:21:0x004e, B:26:0x005c, B:25:0x005a, B:27:0x0061, B:29:0x0067, B:31:0x0070, B:32:0x0072), top: B:38:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void end() {
        /*
            r13 = this;
            monitor-enter(r13)
            com.facebook.video.heroplayer.logging.StallTimeCalculation$Clock r0 = r13.clock     // Catch: java.lang.Throwable -> L7c
            long r0 = r0.now()     // Catch: java.lang.Throwable -> L7c
            long r2 = r13.currentStallTimeStart     // Catch: java.lang.Throwable -> L7c
            r4 = 0
            int r6 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r6 < 0) goto L17
            long r2 = r13.currentStallTimeStart     // Catch: java.lang.Throwable -> L7c
            long r0 = r0 - r2
            int r2 = (r0 > r4 ? 1 : (r0 == r4 ? 0 : -1))
            if (r2 <= 0) goto L17
            goto L18
        L17:
            r0 = r4
        L18:
            int r2 = (r0 > r4 ? 1 : (r0 == r4 ? 0 : -1))
            if (r2 <= 0) goto L61
            int r2 = r13.count     // Catch: java.lang.Throwable -> L7c
            int r2 = r2 + 1
            r13.count = r2     // Catch: java.lang.Throwable -> L7c
            r2 = 200(0xc8, double:9.9E-322)
            int r6 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
            if (r6 <= 0) goto L2e
            int r2 = r13.count200Ms     // Catch: java.lang.Throwable -> L7c
            int r2 = r2 + 1
            r13.count200Ms = r2     // Catch: java.lang.Throwable -> L7c
        L2e:
            long r2 = r13.time     // Catch: java.lang.Throwable -> L7c
            long r2 = r2 + r0
            r13.time = r2     // Catch: java.lang.Throwable -> L7c
            com.facebook.video.heroplayer.logging.StallTimeCalculation$Stall r2 = new com.facebook.video.heroplayer.logging.StallTimeCalculation$Stall     // Catch: java.lang.Throwable -> L7c
            long r7 = r13.currentStallStartPosition     // Catch: java.lang.Throwable -> L7c
            long r9 = r13.currentStallTimeStart     // Catch: java.lang.Throwable -> L7c
            r6 = r2
            r11 = r0
            r6.<init>(r7, r9, r11)     // Catch: java.lang.Throwable -> L7c
            com.facebook.video.heroplayer.logging.StallTimeCalculation$Stall r3 = r13.firstStall     // Catch: java.lang.Throwable -> L7c
            if (r3 != 0) goto L44
            r13.firstStall = r2     // Catch: java.lang.Throwable -> L7c
        L44:
            r13.lastStall = r2     // Catch: java.lang.Throwable -> L7c
            com.facebook.video.heroplayer.logging.StallTimeCalculation$Stall r3 = r13.maxStall     // Catch: java.lang.Throwable -> L7c
            if (r3 == 0) goto L5a
            com.facebook.video.heroplayer.logging.StallTimeCalculation$Stall r3 = r13.maxStall     // Catch: java.lang.Throwable -> L7c
            if (r3 == 0) goto L51
            long r6 = r3.durationMs     // Catch: java.lang.Throwable -> L7c
            goto L56
        L51:
            r6 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
        L56:
            int r3 = (r0 > r6 ? 1 : (r0 == r6 ? 0 : -1))
            if (r3 <= 0) goto L5c
        L5a:
            r13.maxStall = r2     // Catch: java.lang.Throwable -> L7c
        L5c:
            java.util.List<com.facebook.video.heroplayer.logging.StallTimeCalculation$Stall> r0 = r13.recentStalls     // Catch: java.lang.Throwable -> L7c
            r0.add(r2)     // Catch: java.lang.Throwable -> L7c
        L61:
            long r0 = r13.streamInterruptTime     // Catch: java.lang.Throwable -> L7c
            int r2 = (r0 > r4 ? 1 : (r0 == r4 ? 0 : -1))
            if (r2 <= 0) goto L72
            long r0 = r13.streamInterruptTime     // Catch: java.lang.Throwable -> L7c
            long r2 = r13.currentStallTimeStart     // Catch: java.lang.Throwable -> L7c
            long r0 = r0 - r2
            int r2 = (r0 > r4 ? 1 : (r0 == r4 ? 0 : -1))
            if (r2 < 0) goto L72
            r13.timeUntilInterrupt = r0     // Catch: java.lang.Throwable -> L7c
        L72:
            r0 = -1
            r13.currentStallTimeStart = r0     // Catch: java.lang.Throwable -> L7c
            r13.currentStallStartPosition = r0     // Catch: java.lang.Throwable -> L7c
            r13.streamInterruptTime = r0     // Catch: java.lang.Throwable -> L7c
            monitor-exit(r13)
            return
        L7c:
            r0 = move-exception
            monitor-exit(r13)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.logging.StallTimeCalculation.end():void");
    }

    public final synchronized StallInfo getStallInformation() {
        long jNow;
        long j;
        if (this.currentStallTimeStart >= 0) {
            ErrorReportingFunction errorReportingFunction = this.errorReportingFunction;
            String TAG2 = TAG;
            Intrinsics.checkNotNullExpressionValue(TAG2, "TAG");
            errorReportingFunction.log(TAG2, "Must call .end() first");
        }
        jNow = this.clock.now();
        j = jNow - 1800000;
        while (!this.recentStalls.isEmpty()) {
            Stall stall = this.recentStalls.get(0);
            if (stall.startTime + stall.durationMs > j) {
                break;
            }
            this.recentStalls.remove(0);
        }
        return new StallInfo(this, jNow, j);
    }

    /* compiled from: StallTimeCalculation.kt */
    public static final class Stall {
        public final long durationMs;
        public final long startPosition;
        public final long startTime;

        public Stall(long j, long j2, long j3) {
            this.startPosition = j;
            this.startTime = j2;
            this.durationMs = j3;
        }
    }

    /* compiled from: StallTimeCalculation.kt */
    public static final class StallInfo {
        public final boolean abandonInStall;
        public final Stall firstStall;
        private final Stall lastStall;
        private final Stall maxStall;
        public final List<Stall> recentStallsInternal;
        private float recentStallsTotalDuration;
        private float recentStallsTotalDurationTrimmed;
        private final long recordTime;
        public final int stallCount;
        public final int stallCount200Ms;
        public final float stallTime;
        private final float timeUntilInterrupt;

        public StallInfo(StallTimeCalculation calculation, long j, long j2) {
            Intrinsics.checkNotNullParameter(calculation, "calculation");
            this.recordTime = j;
            this.stallCount = calculation.count;
            this.stallCount200Ms = calculation.count200Ms;
            this.stallTime = calculation.time / 1000.0f;
            this.firstStall = calculation.firstStall;
            this.lastStall = calculation.lastStall;
            this.maxStall = calculation.maxStall;
            this.recentStallsInternal = new ArrayList(calculation.recentStalls);
            float f = 0.0f;
            if (this.recentStallsInternal.isEmpty()) {
                this.recentStallsTotalDuration = 0.0f;
                this.recentStallsTotalDurationTrimmed = 0.0f;
            } else {
                while (((ArrayList) this.recentStallsInternal).iterator().hasNext()) {
                    f += ((Stall) r6.next()).durationMs;
                }
                this.recentStallsTotalDuration = f;
                this.recentStallsTotalDurationTrimmed = this.recentStallsInternal.get(0).startTime < j2 ? f - ((j2 - r6.startTime) / 1000.0f) : f;
            }
            this.abandonInStall = calculation.abandonInStall;
            this.timeUntilInterrupt = calculation.timeUntilInterrupt / 1000.0f;
        }
    }

    /* compiled from: StallTimeCalculation.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }

    /* compiled from: StallTimeCalculation.kt */
    public static final class ClockImpl implements Clock {
        @Override // com.facebook.video.heroplayer.logging.StallTimeCalculation.Clock
        public final long now() {
            return SystemClock.elapsedRealtime();
        }
    }
}
