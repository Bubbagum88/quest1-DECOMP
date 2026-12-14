package com.facebook.base.lwperf.perfstats;

import android.os.Process;
import com.facebook.common.procread.ProcReader;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcIoStats {
    public static final int DELAYACCT_BLKIO_TICKS = 5;
    public static final int MAJOR_FAULTS_INDEX = 2;
    public static final int MINOR_FAULTS_INDEX = 0;
    public static final int NUM_THREADS = 4;
    private static final int[] PROC_IO_STATS_FORMAT = {32, 32, 32, 32, 32, 32, 32, 32, 32, 8224, 8224, 8224, 8224, 32, 32, 32, 32, 32, 32, 8224, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 8224, 32, 32, 32};
    private static final String PROC_STAT_FILE_PATH = "/proc/self/stat";
    private static final String PROC_TASK_PATH = "/proc/self/task/";
    private static final String STATS_FILE_NAME = "/stat";

    private static final String constructThProcStatString() {
        return constructThProcStatString(Process.myTid());
    }

    private static final String constructThProcStatString(int tid) {
        return PROC_TASK_PATH + tid + STATS_FILE_NAME;
    }

    private static final long[] readFaultsInfoFromProcFile(String file) {
        long[] readBuf = {-1, -1, -1, -1, -1, -1};
        ProcReader.readProcFileLongs(file, PROC_IO_STATS_FORMAT, readBuf);
        return readBuf;
    }

    public static final long[] readIoStatsFromProc() {
        return readFaultsInfoFromProcFile(PROC_STAT_FILE_PATH);
    }

    public static final long readMajorFaultsFromProc() {
        return readIoStatsFromProc()[2];
    }

    public static final long readDelayacctBlkioTicksFromProc() {
        return readIoStatsFromProc()[5];
    }

    public static final long[] readPerfLoggerStatsFromProc() {
        return readFaultsInfoFromProcFile(PROC_STAT_FILE_PATH);
    }

    public static final long[] readThPerfLoggerStatsFromProc() {
        return readFaultsInfoFromProcFile(constructThProcStatString());
    }

    public static final long readThMajorFaultsFromProc() {
        return readThPerfLoggerStatsFromProc()[2];
    }

    public static final long[] readThPerfLoggerStatsFromProc(int tid) {
        return readFaultsInfoFromProcFile(constructThProcStatString(tid));
    }

    public static final long readNumberOfThreadsFromProc() {
        return readThPerfLoggerStatsFromProc()[4];
    }
}
