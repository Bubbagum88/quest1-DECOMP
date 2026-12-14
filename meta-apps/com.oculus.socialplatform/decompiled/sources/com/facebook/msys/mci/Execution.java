package com.facebook.msys.mci;

import android.annotation.SuppressLint;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.Execution;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.Collections;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ql;
import kotlin.C1l3;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Execution {
    public static volatile boolean sInitialized;
    public static final Set<Integer> sThreadIds;
    public static final ThreadLocal<Integer> sThreadLocalExecutionContext;
    public static final AtomicInteger sThreadPriority;

    public static void executeAsync(C1l3 c1l3, int i) {
        assertInitialized(c1l3.toString());
        assertInitialized(c1l3.toString());
        if (!nativeScheduleTask(c1l3, i, 0, 0 / 1000.0d, c1l3.toString())) {
            throw AnonymousClass002.A05(C03K.A03("UNKNOWN execution context ", i));
        }
    }

    public static void executePossiblySync(C1l3 c1l3, int i) {
        assertInitialized(c1l3.toString());
        try {
            if (getExecutionContext() == 1) {
                c1l3.run();
                return;
            }
        } catch (RuntimeException unused) {
        }
        executeAsync(c1l3, 1);
    }

    public static native int nativeGetExecutionContext();

    @DoNotStrip
    public static native void nativeInitialize();

    @DoNotStrip
    public static native void nativeResetExecutorsTestingOnly();

    @DoNotStrip
    public static native boolean nativeScheduleTask(Runnable runnable, int i, int i2, double d, @Nullable String str);

    @DoNotStrip
    public static native void nativeStartExecutor(int i);

    @DoNotStrip
    public static native void setLoggingThresholds(double d, double d2);

    public static void assertInitialized(String str) {
        if (!sInitialized) {
            throw AnonymousClass002.A05(C03K.A0C("Execution was called by ", str, " but was not initialized before being used"));
        }
    }

    @DoNotStrip
    public static int getExecutionContext() {
        return C1Gc.A07(sThreadLocalExecutionContext.get());
    }

    @SuppressLint({"BadMethodUse-java.lang.Thread.start"})
    public static synchronized boolean initialize(@Nullable Integer num, @Nullable Executor executor) {
        boolean z;
        synchronized (Execution.class) {
            android.os.Trace.beginSection("Execution.initialize");
            try {
                if (sInitialized) {
                    z = false;
                } else {
                    nativeInitialize();
                    synchronized (TaskTracker.class) {
                        int i = 0;
                        if (!TaskTracker.sInitialized) {
                            TaskTracker[] taskTrackerArr = {TaskTracker.TRACKER_MAIN, TaskTracker.TRACKER_DISK_IO, TaskTracker.TRACKER_NETWORK, TaskTracker.TRACKER_DECODING, TaskTracker.TRACKER_CRYPTO};
                            int[] iArr = new int[5];
                            String[] strArr = new String[5];
                            int i2 = 0;
                            do {
                                iArr[i2] = taskTrackerArr[i2].mExecutionContext;
                                strArr[i2] = taskTrackerArr[i2].mQueueName;
                                i2++;
                            } while (i2 < 5);
                            NativeHolder[] initNativeHolders = TaskTracker.initNativeHolders(iArr, strArr);
                            do {
                                taskTrackerArr[i].mNativeHolder = initNativeHolders[i];
                                i++;
                            } while (i < 5);
                            TaskTracker.sInitialized = true;
                        }
                    }
                    z = true;
                    sInitialized = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z;
    }

    @DoNotStrip
    public static void startExecutorThread(final int i, String str) {
        new Thread(new Runnable() { // from class: X.1wQ
            public static final String __redex_internal_original_name = "Execution$1";

            @Override // java.lang.Runnable
            public final void run() {
                AtomicInteger atomicInteger = Execution.sThreadPriority;
                if (atomicInteger.get() != Integer.MIN_VALUE) {
                    Process.setThreadPriority(atomicInteger.get());
                }
                Execution.sThreadIds.add(Integer.valueOf(Process.myTid()));
                Execution.nativeStartExecutor(i);
            }
        }, C03K.A05(str, "Context")).start();
    }

    static {
        C1Ql.A00();
        sThreadPriority = new AtomicInteger(Integer.MIN_VALUE);
        sThreadIds = Collections.newSetFromMap(new ConcurrentHashMap());
        sThreadLocalExecutionContext = new ThreadLocal<Integer>() { // from class: X.1wR
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Integer initialValue() {
                Execution.assertInitialized("execution_initial_value");
                return Integer.valueOf(Execution.nativeGetExecutionContext());
            }
        };
    }

    @SuppressLint({"BadMethodUse-java.lang.Thread.start"})
    public static synchronized boolean initialize() {
        boolean initialize;
        synchronized (Execution.class) {
            initialize = initialize(null, null);
        }
        return initialize;
    }
}
