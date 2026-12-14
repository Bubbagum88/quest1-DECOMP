package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import X.C0Sc;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.simplejni.NativeHolder;
import java.io.IOException;
import java.io.Writer;

/* loaded from: classes.dex */
public class TaskTracker {
    public static final String TAG = "TaskTracker";
    public static final TaskTracker TRACKER_CRYPTO;
    public static final TaskTracker TRACKER_DECODING;
    public static final TaskTracker TRACKER_DISK_IO;
    public static final TaskTracker TRACKER_MAIN;
    public static final TaskTracker TRACKER_NETWORK;
    public static volatile boolean sInitialized;
    public final int mExecutionContext;
    public NativeHolder mNativeHolder;
    public final String mQueueName;

    public static native NativeHolder[] initNativeHolders(int[] iArr, String[] strArr);

    private native long nativeGetLong(int i);

    private native String nativeGetString(int i);

    private native int nativeGetTaskCount();

    public static synchronized void assertInitialized() {
        synchronized (TaskTracker.class) {
            if (!sInitialized) {
                throw AnonymousClass003.A0P("This class has to be initialized before it can be used");
            }
        }
    }

    public static synchronized void dump(Writer writer) {
        synchronized (TaskTracker.class) {
            try {
                if (sInitialized) {
                    printTaskTracker(writer, TRACKER_DISK_IO);
                    printTaskTracker(writer, TRACKER_NETWORK);
                    printTaskTracker(writer, TRACKER_DECODING);
                    printTaskTracker(writer, TRACKER_MAIN);
                } else {
                    println(writer, "MSYS TaskTracker not yet initialized.");
                }
            } catch (IOException e) {
                C0Ki.A08(TAG, "TaskTracker failed to dump state", e);
            }
        }
    }

    public static synchronized boolean initialize() {
        synchronized (TaskTracker.class) {
            int i = 0;
            if (sInitialized) {
                return false;
            }
            TaskTracker[] taskTrackerArr = {TRACKER_MAIN, TRACKER_DISK_IO, TRACKER_NETWORK, TRACKER_DECODING, TRACKER_CRYPTO};
            int[] iArr = new int[5];
            String[] strArr = new String[5];
            int i2 = 0;
            do {
                iArr[i2] = taskTrackerArr[i2].mExecutionContext;
                strArr[i2] = taskTrackerArr[i2].mQueueName;
                i2++;
            } while (i2 < 5);
            NativeHolder[] initNativeHolders = initNativeHolders(iArr, strArr);
            do {
                taskTrackerArr[i].mNativeHolder = initNativeHolders[i];
                i++;
            } while (i < 5);
            sInitialized = true;
            return true;
        }
    }

    public static void printTaskTracker(Writer writer, TaskTracker taskTracker) {
        println(writer, taskTracker.mQueueName);
        assertInitialized();
        println(writer, AnonymousClass003.A0S(AnonymousClass000.A0n("  TaskCount: "), taskTracker.nativeGetTaskCount()));
        assertInitialized();
        println(writer, AnonymousClass000.A0k(taskTracker.nativeGetString(0), AnonymousClass000.A0n("  PreviousTaskName: ")));
        assertInitialized();
        println(writer, C00170Hu.A07("  PreviousTaskStartTimeMs: ", taskTracker.nativeGetLong(0)));
        assertInitialized();
        println(writer, C00170Hu.A07("  PreviousTaskStartUpTimeMs: ", taskTracker.nativeGetLong(6)));
        assertInitialized();
        println(writer, C00170Hu.A07("  PreviousTaskRunningTimeMs: ", taskTracker.nativeGetLong(1)));
        assertInitialized();
        println(writer, C00170Hu.A07("  PreviousTaskUpRunningTimeMs: ", taskTracker.nativeGetLong(2)));
        assertInitialized();
        println(writer, AnonymousClass000.A0k(taskTracker.nativeGetString(1), AnonymousClass000.A0n("  CurrentTaskName: ")));
        assertInitialized();
        println(writer, C00170Hu.A07("  CurrentTaskStartTimeMs: ", taskTracker.nativeGetLong(3)));
        assertInitialized();
        println(writer, C00170Hu.A07("  CurrentTaskStartUpTimeMs: ", taskTracker.nativeGetLong(7)));
        assertInitialized();
        println(writer, C00170Hu.A07("  CurrentTaskRunningTimeMs: ", taskTracker.nativeGetLong(4)));
        assertInitialized();
        println(writer, C00170Hu.A07("  CurrentTaskUpRunningTimeMs: ", taskTracker.nativeGetLong(5)));
        println(writer, "");
    }

    public static void println(Writer writer, String str) {
        writer.write(AnonymousClass000.A0k(DirectReportInternal.LINE_BREAK, AnonymousClass000.A0n(str)));
    }

    public static boolean setInitializedForTestingOnly(boolean z) {
        boolean z2 = sInitialized;
        sInitialized = z;
        return z2;
    }

    static {
        C0Sc.A00();
        TRACKER_MAIN = new TaskTracker(1, "Main");
        TRACKER_DISK_IO = new TaskTracker(2, "Disk IO");
        TRACKER_NETWORK = new TaskTracker(3, "Network");
        TRACKER_DECODING = new TaskTracker(4, "Decoding");
        TRACKER_CRYPTO = new TaskTracker(5, "Crypto");
    }

    public TaskTracker(int i, String str) {
        this.mExecutionContext = i;
        this.mQueueName = str;
    }

    public String getCurrentTaskName() {
        assertInitialized();
        return nativeGetString(1);
    }

    public long getCurrentTaskRunningTimeMs() {
        assertInitialized();
        return nativeGetLong(4);
    }

    public long getCurrentTaskStartTimeMs() {
        assertInitialized();
        return nativeGetLong(3);
    }

    public long getCurrentTaskStartUpTimeMs() {
        assertInitialized();
        return nativeGetLong(7);
    }

    public long getCurrentTaskUpRunningTimeMs() {
        assertInitialized();
        return nativeGetLong(5);
    }

    public String getPreviousTaskName() {
        assertInitialized();
        return nativeGetString(0);
    }

    public long getPreviousTaskRunningTimeMs() {
        assertInitialized();
        return nativeGetLong(1);
    }

    public long getPreviousTaskStartTimeMs() {
        assertInitialized();
        return nativeGetLong(0);
    }

    public long getPreviousTaskStartUpTimeMs() {
        assertInitialized();
        return nativeGetLong(6);
    }

    public long getPreviousTaskUpRunningTimeMs() {
        assertInitialized();
        return nativeGetLong(2);
    }

    public String getQueueName() {
        return this.mQueueName;
    }

    public int getTaskCount() {
        assertInitialized();
        return nativeGetTaskCount();
    }
}
