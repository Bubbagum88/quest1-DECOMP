package com.oculus.memorytester;

/* loaded from: classes.dex */
public final class NativeMethods {
    public static native long allocatePagesHeap(long j, boolean z);

    public static native long allocatePagesKgsl(long j, long j2);

    public static native boolean checkAllocations();

    public static native long freePages(long j);

    public static native int genMemSLAReport(String str);

    public static native int getPageSize();

    public static native int getPlatform();

    public static native boolean isLmkPaused();

    public static native boolean isMemoryMapOpened();

    public static native int onTrimMemoryRunningCritical();

    public static native boolean readFullMemoryMap(long j);

    public static native boolean readPartialMemoryMap(long j, long j2, long j3);

    public static native boolean releaseAll();

    static {
        System.loadLibrary("allocationengine");
    }
}
