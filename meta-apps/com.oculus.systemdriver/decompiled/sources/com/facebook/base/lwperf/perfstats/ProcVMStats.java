package com.facebook.base.lwperf.perfstats;

import com.facebook.common.procread.ProcReader;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.identifiers.PerformanceEventFields;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcVMStats {
    private static final int ALLOCSTALL = 3;
    private static final int ALLOCSTALL_DMA = 5;
    private static final int ALLOCSTALL_DMA_32 = 6;
    private static final int ALLOCSTALL_HIGH = 4;
    private static final int ALLOCSTALL_MOVABLE = 8;
    private static final int ALLOCSTALL_NORMAL = 7;
    private static final int PGMAJFAULT = 2;
    private static final int PGPGIN = 0;
    private static final int PGPGOUT = 1;
    private static final int PGSTEAL_DIRECT_HIGH = 13;
    private static final int PGSTEAL_DIRECT_MOVABLE = 14;
    private static final int PGSTEAL_DIRECT_NORMAL = 12;
    private static final int PGSTEAL_KSWAPD_HIGH = 10;
    private static final int PGSTEAL_KSWAPD_MOVABLE = 11;
    private static final int PGSTEAL_KSWAPD_NORMAL = 9;
    private static final String[] PROC_VMSTAT_LINES = new String[15];
    private static final int STAT_COUNT = 15;
    private static final String VMSTAT_PATH = "/proc/vmstat";

    static {
        String[] strArr = PROC_VMSTAT_LINES;
        strArr[0] = "pgpgin";
        strArr[1] = "pgpgout";
        strArr[2] = "pgmajfault";
        strArr[3] = PerformanceEventFields.ALLOC_STALL;
        strArr[4] = "allocstall_high";
        strArr[5] = "allocstall_dma";
        strArr[6] = "allocstall_dma32";
        strArr[7] = "allocstall_normal";
        strArr[8] = "allocstall_movable";
        strArr[9] = "pgsteal_kswapd_normal";
        strArr[10] = "pgsteal_kswapd_high";
        strArr[11] = "pgsteal_kswapd_movable";
        strArr[12] = "pgsteal_direct_normal";
        strArr[13] = "pgsteal_direct_high";
        strArr[14] = "pgsteal_direct_movable";
    }

    private ProcVMStats() {
    }

    public static final VMStatsValues readFromProc() {
        String[] strArr = PROC_VMSTAT_LINES;
        long[] result = new long[strArr.length];
        ProcReader.readProcLines(VMSTAT_PATH, strArr, result);
        VMStatsValues vmStatsValues = new VMStatsValues();
        vmStatsValues.mPagesIn = result[0];
        vmStatsValues.mPagesOut = result[1];
        vmStatsValues.mPagesMajFault = result[2];
        vmStatsValues.mAllocStalls += result[3];
        vmStatsValues.mAllocStalls += result[4];
        vmStatsValues.mAllocStalls += result[5];
        vmStatsValues.mAllocStalls += result[6];
        vmStatsValues.mAllocStalls += result[7];
        vmStatsValues.mAllocStalls += result[8];
        vmStatsValues.mPageSteals += result[9];
        vmStatsValues.mPageSteals += result[10];
        vmStatsValues.mPageSteals += result[11];
        vmStatsValues.mPageSteals += result[12];
        vmStatsValues.mPageSteals += result[13];
        vmStatsValues.mPageSteals += result[14];
        if (vmStatsValues.mPagesIn == 0 && vmStatsValues.mPagesOut == 0 && vmStatsValues.mPagesMajFault == 0 && vmStatsValues.mAllocStalls == 0 && vmStatsValues.mPageSteals == 0) {
            return new VMStatsValues(-1);
        }
        return vmStatsValues;
    }

    public static final class VMStatsValues {
        public long mAllocStalls;
        public long mPageSteals;
        public long mPagesIn;
        public long mPagesMajFault;
        public long mPagesOut;

        public VMStatsValues() {
        }

        public VMStatsValues(int defaultValue) {
            this.mAllocStalls = defaultValue;
            this.mPagesIn = defaultValue;
            this.mPagesOut = defaultValue;
            this.mPagesMajFault = defaultValue;
            this.mPageSteals = defaultValue;
        }
    }
}
