package com.facebook.base.lwperf.perfstats;

import com.facebook.common.procread.ProcReader;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DiskIOStats {
    private static final int CANCELLED_WRITE_BYTES_IDX = 6;
    private static final String PROC_SELF_IO_PATH = "/proc/self/io";
    private static final int RCHAR_IDX = 0;
    private static final int READ_BYTES_IDX = 4;
    private static final int SYSCR_IDX = 2;
    private static final int SYSCW_IDX = 3;
    private static final int WCHAR_IDX = 1;
    private static final int WRITE_BYTES_IDX = 5;
    private static final String[] sProcIoFormat = {"rchar:", "wchar:", "syscr:", "syscw:", "read_bytes:", "write_bytes:", "cancelled_write_bytes:"};
    public final long cancelledWriteBytes;
    public final long readBytes;
    public final long readChars;
    public final long readSysCalls;
    public final long writeBytes;
    public final long writeChars;
    public final long writeSysCalls;

    private DiskIOStats(long readChars, long writeChars, long readSysCalls, long writeSysCalls, long readBytes, long writeBytes, long cancelledWriteBytes) {
        this.readChars = readChars;
        this.writeChars = writeChars;
        this.readSysCalls = readSysCalls;
        this.writeSysCalls = writeSysCalls;
        this.readBytes = readBytes;
        this.writeBytes = writeBytes;
        this.cancelledWriteBytes = cancelledWriteBytes;
    }

    @Nullable
    public static DiskIOStats getCurrentStats() {
        String[] strArr = sProcIoFormat;
        long[] out = new long[strArr.length];
        if (ProcReader.readProcLines(PROC_SELF_IO_PATH, strArr, out)) {
            return new DiskIOStats(out[0], out[1], out[2], out[3], out[4], out[5], out[6]);
        }
        return null;
    }

    public DiskIOStats getDiskIOStatsDelta(DiskIOStats previous) {
        return new DiskIOStats(this.readChars - previous.readChars, this.writeChars - previous.writeChars, this.readSysCalls - previous.readSysCalls, this.writeSysCalls - previous.writeSysCalls, this.readBytes - previous.readBytes, this.writeBytes - previous.writeBytes, this.cancelledWriteBytes - previous.cancelledWriteBytes);
    }
}
