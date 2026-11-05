package com.facebook.profilo.provider.systemcounters;

import android.os.Build;
import android.os.Debug;
import com.facebook.profilo.logger.MultiBufferLogger;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
/* loaded from: classes.dex */
public class SystemCounterLogger {
    private long mAllocCount;
    private long mAllocSize;
    private long mBlockingGcCount;
    private long mBlockingGcTime;
    private long mGcCount;
    private long mGcTime;
    private long mJavaFree;
    private long mJavaMax;
    private long mJavaTotal;
    private long mJavaUsed;
    private final MultiBufferLogger mLogger;

    SystemCounterLogger(MultiBufferLogger multiBufferLogger) {
        this.mLogger = multiBufferLogger;
    }

    public void logProcessCounters() throws NumberFormatException {
        long globalAllocCount = Debug.getGlobalAllocCount();
        logMonotonicProcessCounter(9240593, globalAllocCount, this.mAllocCount);
        this.mAllocCount = globalAllocCount;
        long globalAllocSize = Debug.getGlobalAllocSize();
        logMonotonicProcessCounter(9240594, globalAllocSize, this.mAllocSize);
        this.mAllocSize = globalAllocSize;
        if (Build.VERSION.SDK_INT >= 23) {
            String runtimeStat = Debug.getRuntimeStat("art.gc.gc-count");
            if (runtimeStat != null) {
                long j = Long.parseLong(runtimeStat);
                logMonotonicProcessCounter(9240595, j, this.mGcCount);
                this.mGcCount = j;
            }
            String runtimeStat2 = Debug.getRuntimeStat("art.gc.gc-time");
            if (runtimeStat2 != null) {
                long j2 = Long.parseLong(runtimeStat2);
                logMonotonicProcessCounter(9240665, j2, this.mGcTime);
                this.mGcTime = j2;
            }
            String runtimeStat3 = Debug.getRuntimeStat("art.gc.blocking-gc-count");
            if (runtimeStat3 != null) {
                long j3 = Long.parseLong(runtimeStat3);
                logMonotonicProcessCounter(9240664, j3, this.mBlockingGcCount);
                this.mBlockingGcCount = j3;
            }
            String runtimeStat4 = Debug.getRuntimeStat("art.gc.blocking-gc-time");
            if (runtimeStat4 != null) {
                long j4 = Long.parseLong(runtimeStat4);
                logMonotonicProcessCounter(9240666, j4, this.mBlockingGcTime);
                this.mBlockingGcTime = j4;
            }
        }
        Runtime runtime = Runtime.getRuntime();
        long jMaxMemory = runtime.maxMemory();
        long j5 = runtime.totalMemory();
        long jFreeMemory = j5 - runtime.freeMemory();
        long j6 = jMaxMemory - jFreeMemory;
        logNonMonotonicProcessCounter(9240636, jFreeMemory, this.mJavaUsed);
        logNonMonotonicProcessCounter(9240634, j6, this.mJavaFree);
        logNonMonotonicProcessCounter(9240635, jMaxMemory, this.mJavaMax);
        logNonMonotonicProcessCounter(9240637, j5, this.mJavaTotal);
        this.mJavaMax = jMaxMemory;
        this.mJavaTotal = j5;
        this.mJavaUsed = jFreeMemory;
        this.mJavaFree = j6;
    }

    private void logMonotonicProcessCounter(int i, long j, long j2) {
        if (j <= j2) {
            return;
        }
        logProcessCounter(i, j);
    }

    private void logNonMonotonicProcessCounter(int i, long j, long j2) {
        if (j == j2) {
            return;
        }
        logProcessCounter(i, j);
    }

    private void logProcessCounter(int i, long j) {
        this.mLogger.writeStandardEntry(6, 44, 0L, 0, i, 0, j);
    }

    public void reset() {
        this.mAllocCount = 0L;
        this.mAllocSize = 0L;
        this.mGcCount = 0L;
        this.mGcTime = 0L;
        this.mBlockingGcCount = 0L;
        this.mBlockingGcTime = 0L;
        this.mJavaFree = 0L;
        this.mJavaMax = 0L;
        this.mJavaTotal = 0L;
        this.mJavaUsed = 0L;
    }
}
