package com.facebook.errorreporting.lacrima.common;

import android.os.Environment;
import android.os.StatFs;

/* loaded from: classes.dex */
public class DiskSpaceUtil {
    public static final long UNKNOWN_DISK_SPACE = 1;
    public static long sFreeInternalDiskSpaceBytesForTesting = 0;
    public static long sTotalInternalDiskSpaceBytes = 1;

    public class Api18Utils {
        public static long getAvailableBytes(StatFs statFs) {
            return statFs.getAvailableBytes();
        }

        public static long getTotalBytes(StatFs statFs) {
            return statFs.getTotalBytes();
        }
    }

    public static synchronized long getTotalInternalDiskSpaceBytes() {
        long j;
        synchronized (DiskSpaceUtil.class) {
            j = sTotalInternalDiskSpaceBytes;
            if (j == 1) {
                j = Api18Utils.getTotalBytes(new StatFs(Environment.getDataDirectory().getPath()));
                sTotalInternalDiskSpaceBytes = j;
            }
        }
        return j;
    }

    public static long getFreeInternalDiskSpaceBytes() {
        return Math.max(sFreeInternalDiskSpaceBytesForTesting, Api18Utils.getAvailableBytes(new StatFs(Environment.getDataDirectory().getPath())));
    }
}
