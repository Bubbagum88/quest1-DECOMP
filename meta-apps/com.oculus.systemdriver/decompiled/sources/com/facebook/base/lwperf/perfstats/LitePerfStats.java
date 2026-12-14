package com.facebook.base.lwperf.perfstats;

import android.annotation.SuppressLint;
import android.app.ActivityManager;
import android.os.Build;
import android.os.PowerManager;
import android.os.Process;
import android.os.SystemClock;
import android.util.Log;
import com.facebook.base.lwperf.perfstats.ProcVMStats;
import com.facebook.common.dextricks.stats.LibStats;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LitePerfStats implements PerfStats {
    public static final int NO_TID = -1;
    private static final String TAG = LitePerfStats.class.getSimpleName();

    @Nullable
    private static ActivityManager mActivityManager;

    @Nullable
    private static PowerManager mPowerManager;
    private long mAllocStalls;
    private boolean mCompleted;

    @Nullable
    private DiskIOStats mDiskIOStats;

    @Nullable
    private FsStats mDiskStats;
    private boolean mInitialized;

    @Nullable
    private LibStats mLibStats;
    private String mLowPowerState;

    @Nullable
    private ActivityManager.MemoryInfo mMemoryInfo;
    private long mPagesIn;
    private long mPagesOut;
    private int mPriorityStart;
    private int mPriorityStop;
    private long mProcDelayacctBlkioTicks;
    private long mProcessCpuTimeMs;
    private long mProcessMajorFaults;
    private long mProcessMinorFaults;
    private long mThreadCpuTimeMs;
    private long mThreadMajorFaults;
    private int mTid;

    public LitePerfStats(@Nullable PowerManager powerManager, @Nullable ActivityManager activityManager) {
        mPowerManager = powerManager;
        mActivityManager = activityManager;
    }

    public LitePerfStats() {
        resetState();
    }

    public LitePerfStats(@Nullable PerfStats perfStats) {
        resetState();
        if (perfStats != null) {
            this.mTid = perfStats.getTid();
            this.mPriorityStart = perfStats.getPriorityStart();
            this.mProcessCpuTimeMs = perfStats.getProcessCpuTimeMs();
            this.mThreadCpuTimeMs = perfStats.getThreadCpuTimeMs();
            this.mProcessMinorFaults = perfStats.getProcessMinorFaults();
            this.mProcessMajorFaults = perfStats.getProcessMajorFaults();
            this.mThreadMajorFaults = perfStats.getThreadMajorFaults();
            this.mAllocStalls = perfStats.getAllocStalls();
            this.mPagesIn = perfStats.getPagesIn();
            this.mPagesOut = perfStats.getPagesOut();
            if (perfStats instanceof LitePerfStats) {
                this.mDiskStats = ((LitePerfStats) perfStats).mDiskStats;
                this.mDiskIOStats = ((LitePerfStats) perfStats).mDiskIOStats;
                this.mLibStats = ((LitePerfStats) perfStats).mLibStats;
            }
            this.mLowPowerState = perfStats.getLowPowerState();
            this.mMemoryInfo = perfStats.getMemoryInfo();
            this.mInitialized = true;
        }
    }

    public static LitePerfStats createLiteStartPerfStats() {
        LitePerfStats perfStats = new LitePerfStats();
        perfStats.generateStartPerfStats(15);
        return perfStats;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public PerfStats clonePerfStats() {
        return new LitePerfStats(this);
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public boolean isInitialized() {
        return this.mInitialized;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public boolean isCompleted() {
        return this.mCompleted;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getPriorityStart() {
        return this.mPriorityStart;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getPriorityStop() {
        return this.mPriorityStop;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getProcessCpuTimeMs() {
        return this.mProcessCpuTimeMs;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getProcDelayacctBlkioTicks() {
        return this.mProcDelayacctBlkioTicks;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getProcessMajorFaults() {
        return this.mProcessMajorFaults;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getProcessMinorFaults() {
        return this.mProcessMinorFaults;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getThreadCpuTimeMs() {
        return this.mThreadCpuTimeMs;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getThreadMajorFaults() {
        return this.mThreadMajorFaults;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getAllocStalls() {
        return this.mAllocStalls;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getPagesIn() {
        return this.mPagesIn;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getPagesOut() {
        return this.mPagesOut;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getReadChars() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.readChars;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getWriteChars() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.writeChars;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getReadSysCalls() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.readSysCalls;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getWriteSysCalls() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.writeSysCalls;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getReadBytes() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.readBytes;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getWriteBytes() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.writeBytes;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getCancelledWriteBytes() {
        DiskIOStats diskIOStats = this.mDiskIOStats;
        if (diskIOStats != null) {
            return diskIOStats.cancelledWriteBytes;
        }
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getLoadedLibrariesCount() {
        LibStats libStats = this.mLibStats;
        if (libStats != null) {
            return libStats.getLoadedLibs();
        }
        return -1;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getUserInstructionCount() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getUserKernelInstructionCount() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getUserInstructionCountProc() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getUserKernelInstructionCountProc() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getUserInstructionCountMain() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getUserKernelInstructionCountMain() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getPerfCpuClock() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getPerfTaskClock() {
        return -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public long getAvailableDiskSpaceKb() {
        FsStats fsStats = this.mDiskStats;
        if (fsStats == null) {
            return -1L;
        }
        return fsStats.getAvailableDiskSpaceKb();
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getClassLoadsAttempted() {
        return -1;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getClassLoadsFailed() {
        return -1;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getDexFileQueries() {
        return -1;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getLocatorAssistedClassLoads() {
        return -1;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getIncorrectDfaGuesses() {
        return -1;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public String getLowPowerState() {
        return this.mLowPowerState;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    @Nullable
    public ActivityManager.MemoryInfo getMemoryInfo() {
        return this.mMemoryInfo;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    @Nullable
    @SuppressLint({"PublicMethodReturnMutableCollection"})
    public Map<String, Long> getBpfCounters() {
        return null;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public boolean threadStatsAreValid() {
        if (this.mCompleted && this.mTid != -1) {
            return true;
        }
        return false;
    }

    private void invalidateThreadStats() {
        this.mTid = -1;
        this.mThreadCpuTimeMs = -1L;
        this.mThreadMajorFaults = -1L;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public int getTid() {
        return this.mTid;
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public void generateStartPerfStatsAfterSoLibLoad() {
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public void generateStartPerfStats(int dataMask) {
        if ((dataMask & 1) != 0) {
            this.mTid = Process.myTid();
            this.mPriorityStart = Process.getThreadPriority(this.mTid);
            if (mPowerManager != null) {
                String res = "unknown";
                if (Build.VERSION.SDK_INT >= 21) {
                    try {
                        res = mPowerManager.isPowerSaveMode() ? "true" : "false";
                    } catch (SecurityException e) {
                    }
                }
                this.mLowPowerState = res;
            }
            this.mProcessCpuTimeMs = Process.getElapsedCpuTime();
            this.mThreadCpuTimeMs = SystemClock.currentThreadTimeMillis();
            this.mInitialized = true;
            this.mCompleted = false;
        }
        if ((dataMask & 2) != 0) {
            long[] procIoStats = ProcIoStats.readIoStatsFromProc();
            this.mProcessMinorFaults = procIoStats[0];
            this.mProcessMajorFaults = procIoStats[2];
            this.mProcDelayacctBlkioTicks = procIoStats[5];
            this.mThreadMajorFaults = ProcIoStats.readThMajorFaultsFromProc();
            ProcVMStats.VMStatsValues vmStatsValues = ProcVMStats.readFromProc();
            this.mAllocStalls = vmStatsValues.mAllocStalls;
            this.mPagesIn = vmStatsValues.mPagesIn;
            this.mPagesOut = vmStatsValues.mPagesOut;
            this.mDiskIOStats = DiskIOStats.getCurrentStats();
            this.mLibStats = LibStats.getCurrentStats();
            this.mInitialized = true;
            this.mCompleted = false;
            this.mPriorityStop = -1;
        }
        if ((dataMask & 4) != 0) {
            this.mInitialized = true;
            this.mCompleted = false;
        }
    }

    @Override // com.facebook.base.lwperf.perfstats.PerfStats
    public void generateStopPerfStats(int dataMask) {
        if (!this.mInitialized || this.mCompleted) {
            return;
        }
        if ((dataMask & 1) != 0) {
            int tid = Process.myTid();
            this.mPriorityStop = Process.getThreadPriority(tid);
            this.mProcessCpuTimeMs = Process.getElapsedCpuTime() - this.mProcessCpuTimeMs;
            if (tid == this.mTid) {
                this.mThreadCpuTimeMs = SystemClock.currentThreadTimeMillis() - this.mThreadCpuTimeMs;
                this.mThreadMajorFaults = ProcIoStats.readThMajorFaultsFromProc() - this.mThreadMajorFaults;
            } else {
                invalidateThreadStats();
            }
            if (!cpuSanityCheck()) {
                return;
            }
        }
        if ((dataMask & 2) != 0) {
            if (this.mAllocStalls != -1 || this.mPagesIn != -1 || this.mPagesOut != -1) {
                ProcVMStats.VMStatsValues vmStatsValues = ProcVMStats.readFromProc();
                if (this.mAllocStalls != -1 && vmStatsValues.mAllocStalls != -1) {
                    this.mAllocStalls = vmStatsValues.mAllocStalls - this.mAllocStalls;
                } else {
                    this.mAllocStalls = -1L;
                }
                if (this.mPagesIn != -1 && vmStatsValues.mPagesIn != -1) {
                    this.mPagesIn = vmStatsValues.mPagesIn - this.mPagesIn;
                } else {
                    this.mPagesIn = -1L;
                }
                if (this.mPagesOut != -1 && vmStatsValues.mPagesOut != -1) {
                    this.mPagesOut = vmStatsValues.mPagesOut - this.mPagesOut;
                } else {
                    this.mPagesOut = -1L;
                }
            }
            long[] procIoStats = ProcIoStats.readIoStatsFromProc();
            this.mProcessMinorFaults = procIoStats[0] - this.mProcessMinorFaults;
            this.mProcessMajorFaults = procIoStats[2] - this.mProcessMajorFaults;
            this.mProcDelayacctBlkioTicks = procIoStats[5] - this.mProcDelayacctBlkioTicks;
            this.mDiskStats = new FsStats();
            this.mLibStats = LibStats.getCurrentStats();
            if (this.mDiskIOStats != null) {
                DiskIOStats prevDiskIOStats = this.mDiskIOStats;
                DiskIOStats currDiskIOStats = DiskIOStats.getCurrentStats();
                if (currDiskIOStats != null) {
                    this.mDiskIOStats = currDiskIOStats.getDiskIOStatsDelta(prevDiskIOStats);
                } else {
                    this.mDiskIOStats = null;
                }
            }
            if (!ioSanityCheck()) {
                return;
            }
        }
        if ((dataMask & 4) != 0 && mActivityManager != null) {
            this.mMemoryInfo = new ActivityManager.MemoryInfo();
            mActivityManager.getMemoryInfo(this.mMemoryInfo);
        }
        this.mCompleted = true;
    }

    protected boolean ioSanityCheck() {
        if (this.mProcessMajorFaults < 0 || this.mProcessMinorFaults < 0 || (threadStatsAreValid() && this.mThreadMajorFaults < 0)) {
            if (Log.isLoggable(TAG, 5)) {
                Log.w(TAG, "Negative values detected for PerfStats, discarding stats.");
                return false;
            }
            return false;
        }
        return true;
    }

    protected boolean cpuSanityCheck() {
        if (this.mProcessCpuTimeMs < 0 || (threadStatsAreValid() && this.mThreadCpuTimeMs < 0)) {
            if (Log.isLoggable(TAG, 5)) {
                Log.w(TAG, "Negative values detected for PerfStats, discarding stats.");
                return false;
            }
            return false;
        }
        return true;
    }

    protected void resetState() {
        this.mInitialized = false;
        this.mCompleted = false;
        this.mTid = -1;
        this.mPriorityStart = -1;
        this.mPriorityStop = -1;
        this.mLowPowerState = "not set";
        this.mProcessCpuTimeMs = -1L;
        this.mThreadCpuTimeMs = -1L;
        this.mProcessMinorFaults = -1L;
        this.mProcessMajorFaults = -1L;
        this.mThreadMajorFaults = -1L;
        this.mAllocStalls = -1L;
        this.mPagesIn = -1L;
        this.mPagesOut = -1L;
        this.mDiskStats = null;
        this.mMemoryInfo = null;
        this.mDiskIOStats = null;
        this.mLibStats = null;
    }
}
