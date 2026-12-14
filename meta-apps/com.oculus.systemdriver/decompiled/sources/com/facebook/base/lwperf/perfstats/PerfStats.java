package com.facebook.base.lwperf.perfstats;

import android.annotation.SuppressLint;
import android.app.ActivityManager;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface PerfStats {
    public static final int ALL_DATA = 15;
    public static final int CPU_STATS = 1;
    public static final int IO_STATS = 2;
    public static final int MEMORY_STATS = 4;
    public static final int PERF_EVENT_INFO = 8;

    PerfStats clonePerfStats();

    void generateStartPerfStats(int i);

    void generateStartPerfStatsAfterSoLibLoad();

    void generateStopPerfStats(int i);

    long getAllocStalls();

    long getAvailableDiskSpaceKb();

    @Nullable
    @SuppressLint({"PublicMethodReturnMutableCollection"})
    Map<String, Long> getBpfCounters();

    long getCancelledWriteBytes();

    int getClassLoadsAttempted();

    int getClassLoadsFailed();

    int getDexFileQueries();

    int getIncorrectDfaGuesses();

    int getLoadedLibrariesCount();

    int getLocatorAssistedClassLoads();

    String getLowPowerState();

    @Nullable
    ActivityManager.MemoryInfo getMemoryInfo();

    long getPagesIn();

    long getPagesOut();

    long getPerfCpuClock();

    long getPerfTaskClock();

    int getPriorityStart();

    int getPriorityStop();

    long getProcDelayacctBlkioTicks();

    long getProcessCpuTimeMs();

    long getProcessMajorFaults();

    long getProcessMinorFaults();

    long getReadBytes();

    long getReadChars();

    long getReadSysCalls();

    long getThreadCpuTimeMs();

    long getThreadMajorFaults();

    int getTid();

    long getUserInstructionCount();

    long getUserInstructionCountMain();

    long getUserInstructionCountProc();

    long getUserKernelInstructionCount();

    long getUserKernelInstructionCountMain();

    long getUserKernelInstructionCountProc();

    long getWriteBytes();

    long getWriteChars();

    long getWriteSysCalls();

    boolean isCompleted();

    boolean isInitialized();

    boolean threadStatsAreValid();
}
