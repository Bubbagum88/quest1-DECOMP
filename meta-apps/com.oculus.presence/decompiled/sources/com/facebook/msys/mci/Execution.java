package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import X.C0SO;
import X.C0Sc;
import android.os.Looper;
import android.os.Process;
import com.facebook.msys.mci.Execution;
import java.util.Collections;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class Execution {
    public static final int INVALID_THREAD_PRIORITY = Integer.MIN_VALUE;
    public static final String TAG = "Execution";
    public static volatile boolean sInitialized;
    public static final Set sThreadIds;
    public static final ThreadLocal sThreadLocalExecutionContext;
    public static final AtomicInteger sThreadPriority;
    public static Executor sUiThreadSchedulingExecutor;

    public static void executeAfter(C0SO c0so, int i, long j) {
        executeAfterWithPriority(c0so, i, 0, j);
    }

    public static void executeAfterWithPriorityInternal(C0SO c0so, int i, int i2, long j) {
        if (!nativeScheduleTask(c0so, i, i2, j / 1000.0d, c0so.toString())) {
            throw AnonymousClass003.A0P(AnonymousClass003.A0S(AnonymousClass000.A0n("UNKNOWN execution context "), i));
        }
    }

    public static void executeAsync(C0SO c0so, int i) {
        executeAsyncWithPriority(c0so, i, 0);
    }

    public static native int nativeGetExecutionContext();

    public static native void nativeInitialize();

    public static native void nativeResetExecutorsTestingOnly();

    public static native boolean nativeScheduleTask(Runnable runnable, int i, int i2, double d, String str);

    public static native void nativeStartExecutor(int i);

    public static native void setLoggingThresholds(double d, double d2);

    public static void assertInitialized(String str) {
        if (!sInitialized) {
            throw AnonymousClass003.A0P(C00170Hu.A0B("Execution was called by ", str, " but was not initialized before being used"));
        }
    }

    public static void ensureNotOnDiskIoThread() {
        if (sInitialized && getExecutionContext() == 2) {
            throw AnonymousClass000.A0Z("The task can not run on DiskIO thread");
        }
    }

    public static int getExecutionContext() {
        return AnonymousClass001.A07(sThreadLocalExecutionContext.get());
    }

    public static synchronized boolean initialize(Integer num, Executor executor) {
        boolean z;
        synchronized (Execution.class) {
            android.os.Trace.beginSection("Execution.initialize");
            try {
                if (sInitialized) {
                    z = false;
                } else {
                    sUiThreadSchedulingExecutor = executor;
                    if (num != null) {
                        sThreadPriority.set(num.intValue());
                    }
                    nativeInitialize();
                    TaskTracker.initialize();
                    z = true;
                    sInitialized = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z;
    }

    public static boolean isOnMsysThread() {
        return sInitialized && getExecutionContext() != 0;
    }

    public static void resetExecutorsForTestingOnly() {
        sThreadIds.clear();
        nativeResetExecutorsTestingOnly();
    }

    public static boolean setInitializedForTestingOnly(boolean z) {
        boolean z2 = sInitialized;
        sInitialized = z;
        return z2;
    }

    public static void setThreadPriorities(Integer num) {
        AtomicInteger atomicInteger = sThreadPriority;
        int intValue = num.intValue();
        atomicInteger.set(intValue);
        Iterator it = sThreadIds.iterator();
        while (it.hasNext()) {
            Process.setThreadPriority(AnonymousClass000.A0G(it), intValue);
        }
    }

    public static Executor setUiThreadSchedulingExecutorForTestingOnly(Executor executor) {
        Executor executor2 = sUiThreadSchedulingExecutor;
        sUiThreadSchedulingExecutor = executor;
        return executor2;
    }

    public static void startExecutorThread(final int i, String str) {
        new Thread(new Runnable() { // from class: X.0RO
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
        }, AnonymousClass000.A0k("Context", AnonymousClass000.A0n(str))).start();
    }

    static {
        C0Sc.A00();
        sThreadPriority = new AtomicInteger(Integer.MIN_VALUE);
        sThreadIds = Collections.newSetFromMap(new ConcurrentHashMap());
        sThreadLocalExecutionContext = new ThreadLocal() { // from class: X.0RQ
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                Execution.assertInitialized("execution_initial_value");
                return Integer.valueOf(Execution.nativeGetExecutionContext());
            }
        };
    }

    public static boolean callingThreadMatchesExecutionContext(int i) {
        try {
            return getExecutionContext() == i;
        } catch (RuntimeException unused) {
            return false;
        }
    }

    public static void ensureNotOnMsysThread() {
        if (isOnMsysThread()) {
            throw AnonymousClass000.A0Z("The task cannot run on any MSYS thread");
        }
    }

    public static void executeAfterWithPriority(final C0SO c0so, final int i, final int i2, final long j) {
        assertInitialized(c0so.toString());
        if (sUiThreadSchedulingExecutor == null || Looper.myLooper() != Looper.getMainLooper()) {
            executeAfterWithPriorityInternal(c0so, i, i2, j);
        } else {
            C0Ki.A03(TAG, "Redirecting MSYS Execution scheduling from the UI thread to a custom executor");
            sUiThreadSchedulingExecutor.execute(new Runnable() { // from class: X.0RP
                public static final String __redex_internal_original_name = "Execution$2";

                @Override // java.lang.Runnable
                public final void run() {
                    Execution.executeAfterWithPriorityInternal(C0SO.this, i, i2, j);
                }
            });
        }
    }

    public static void executeAsyncWithPriority(C0SO c0so, int i, int i2) {
        assertInitialized(c0so.toString());
        executeAfterWithPriority(c0so, i, i2, 0L);
    }

    public static void executePossiblySync(C0SO c0so, int i) {
        assertInitialized(c0so.toString());
        if (callingThreadMatchesExecutionContext(i)) {
            c0so.run();
        } else {
            executeAsyncWithPriority(c0so, i, 0);
        }
    }

    public static synchronized boolean initialize() {
        boolean initialize;
        synchronized (Execution.class) {
            initialize = initialize(null, null);
        }
        return initialize;
    }
}
