package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class XrosStorageBenchmarks {
    public static final int FS_READ_IOPS = 157748208;
    public static final int FS_READ_LATENCY = 157749456;
    public static final int FS_READ_THROUGHPUT = 157755474;
    public static final int FS_WRITE_IOPS = 157750407;
    public static final int FS_WRITE_LATENCY = 157759742;
    public static final int FS_WRITE_THROUGHPUT = 157752795;
    public static final short MODULE_ID = 2407;
    public static final int XRFS_READ_IOPS = 157758824;
    public static final int XRFS_READ_LATENCY = 157758859;
    public static final int XRFS_READ_THROUGHPUT = 157747534;
    public static final int XRFS_WRITE_IOPS = 157753572;
    public static final int XRFS_WRITE_LATENCY = 157761291;
    public static final int XRFS_WRITE_THROUGHPUT = 157749331;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2382:
                return "XROS_STORAGE_BENCHMARKS_XRFS_READ_THROUGHPUT";
            case 3056:
                return "XROS_STORAGE_BENCHMARKS_FS_READ_IOPS";
            case 4179:
                return "XROS_STORAGE_BENCHMARKS_XRFS_WRITE_THROUGHPUT";
            case 4304:
                return "XROS_STORAGE_BENCHMARKS_FS_READ_LATENCY";
            case 5255:
                return "XROS_STORAGE_BENCHMARKS_FS_WRITE_IOPS";
            case 7643:
                return "XROS_STORAGE_BENCHMARKS_FS_WRITE_THROUGHPUT";
            case 8420:
                return "XROS_STORAGE_BENCHMARKS_XRFS_WRITE_IOPS";
            case 10322:
                return "XROS_STORAGE_BENCHMARKS_FS_READ_THROUGHPUT";
            case 13672:
                return "XROS_STORAGE_BENCHMARKS_XRFS_READ_IOPS";
            case 13707:
                return "XROS_STORAGE_BENCHMARKS_XRFS_READ_LATENCY";
            case 14590:
                return "XROS_STORAGE_BENCHMARKS_FS_WRITE_LATENCY";
            case 16139:
                return "XROS_STORAGE_BENCHMARKS_XRFS_WRITE_LATENCY";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
