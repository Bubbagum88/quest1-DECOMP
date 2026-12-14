package com.facebook.common.exceptionhandler;

import android.annotation.SuppressLint;
import android.os.Process;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.errorreporting.appstate.GlobalAppState;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ExceptionHandlerManager implements Thread.UncaughtExceptionHandler {
    public static final String TAG = "ExceptionHandlerManager";
    public static boolean sDontShutDownBecauseWeAreInAUnitTest;

    @Nullable
    public static ExceptionHandlerManager sInstance;

    @Nullable
    public static Runnable sKillProcessSilentlyRunnable;

    @DoNotStrip
    @Nullable
    public byte[] mOomReservation;
    public final Thread.UncaughtExceptionHandler mPreviousHandler;
    public final boolean mPrioritized;

    @Nullable
    public CustomStackTracerInterface mStackTracer = null;
    public final Object mThereCanOnlyBeOneCrash = new Object();
    public volatile List<PrioritizedExceptionHandler> mHandlerList = Collections.unmodifiableList(new ArrayList());

    @VisibleForTesting
    public boolean mWouldHaveShutDownIfNotInAUnitTest = false;

    public static class PrioritizedExceptionHandler implements Comparable<PrioritizedExceptionHandler> {
        public ManagedExceptionHandler handler;
        public int priority;

        @Override // java.lang.Comparable
        public /* bridge */ /* synthetic */ int compareTo(PrioritizedExceptionHandler prioritizedExceptionHandler) {
            int i = this.priority;
            int i2 = prioritizedExceptionHandler.priority;
            if (i == i2) {
                return 0;
            }
            return i > i2 ? 1 : -1;
        }
    }

    public ExceptionHandlerManager(Thread.UncaughtExceptionHandler uncaughtExceptionHandler, boolean z) {
        this.mOomReservation = null;
        this.mPrioritized = z;
        this.mPreviousHandler = uncaughtExceptionHandler;
        this.mOomReservation = new byte[4096];
    }

    public static synchronized void addExceptionHandler(ManagedExceptionHandler managedExceptionHandler, int i) {
        synchronized (ExceptionHandlerManager.class) {
            getInitializedInstance().addHandler(managedExceptionHandler, i);
        }
    }

    @VisibleForTesting
    public synchronized void addHandler(ManagedExceptionHandler managedExceptionHandler, int i) {
        ArrayList arrayList = new ArrayList(this.mHandlerList);
        PrioritizedExceptionHandler prioritizedExceptionHandler = new PrioritizedExceptionHandler();
        prioritizedExceptionHandler.handler = managedExceptionHandler;
        prioritizedExceptionHandler.priority = i;
        arrayList.add(prioritizedExceptionHandler);
        if (this.mPrioritized) {
            Collections.sort(arrayList);
        }
        this.mHandlerList = Collections.unmodifiableList(arrayList);
    }

    public static synchronized ExceptionHandlerManager getInitializedInstance() {
        synchronized (ExceptionHandlerManager.class) {
            ExceptionHandlerManager exceptionHandlerManager = sInstance;
            if (exceptionHandlerManager != null) {
                return exceptionHandlerManager;
            }
            Log.d(TAG, "ExceptionHandlerManager not explicitly initialized, using default mode");
            return init(true);
        }
    }

    public static synchronized void handleThrowableAndTerminate(Thread thread, Throwable th) {
        synchronized (ExceptionHandlerManager.class) {
            getInitializedInstance().uncaughtException(thread, th);
        }
    }

    public static synchronized ExceptionHandlerManager init(boolean z) {
        ExceptionHandlerManager exceptionHandlerManager;
        synchronized (ExceptionHandlerManager.class) {
            if (sInstance == null) {
                Log.d(TAG, "initializing exception handler manager, prioritized=" + z);
                ExceptionHandlerManager exceptionHandlerManager2 = new ExceptionHandlerManager(Thread.getDefaultUncaughtExceptionHandler(), z);
                sInstance = exceptionHandlerManager2;
                Thread.setDefaultUncaughtExceptionHandler(exceptionHandlerManager2);
                exceptionHandlerManager = sInstance;
            } else {
                throw new IllegalStateException("Already initialized!");
            }
        }
        return exceptionHandlerManager;
    }

    public static void killThisProcess() {
        try {
            Runnable runnable = sKillProcessSilentlyRunnable;
            if (runnable != null) {
                runnable.run();
            }
            Process.killProcess(Process.myPid());
        } catch (Throwable th) {
            logErrorDuringHandling(th);
        }
        try {
            System.exit(10);
        } catch (Throwable th2) {
            logErrorDuringHandling(th2);
        }
        while (true) {
        }
    }

    public static void logErrorDuringHandling(Throwable th) {
        Log.e(TAG, "Error during exception handling", th);
    }

    public static void modifyStackTrace(Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = length + 1;
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[i];
        System.arraycopy(stackTrace, 0, stackTraceElementArr, 0, length);
        stackTraceElementArr[i - 1] = new StackTraceElement("Z", "init", GlobalAppState.getSessionId(), -1);
        th.setStackTrace(stackTraceElementArr);
    }

    @Override // java.lang.Thread.UncaughtExceptionHandler
    @SuppressLint({"CatchGeneralException"})
    public void uncaughtException(Thread thread, Throwable th) {
        synchronized (this.mThereCanOnlyBeOneCrash) {
            try {
                Process.setThreadPriority(-10);
            } catch (Exception unused) {
            }
            this.mOomReservation = null;
            if (0 != 0) {
                try {
                    throw new NullPointerException("collectStackTraceForException");
                } catch (Throwable th2) {
                    Log.e(TAG, "Error during stack tracing!", th2);
                }
            }
            List<PrioritizedExceptionHandler> list = this.mHandlerList;
            try {
                for (int size = list.size() - 1; size >= 0; size--) {
                    try {
                        list.get(size).handler.handleUncaughtException(thread, th, null);
                    } catch (Throwable th3) {
                        if (th instanceof OutOfMemoryError) {
                            Log.e(TAG, "Error during handling OOM");
                        } else {
                            logErrorDuringHandling(th3);
                        }
                    }
                }
                try {
                    modifyStackTrace(th);
                    if (0 == 0 && 0 == 0) {
                        this.mPreviousHandler.uncaughtException(thread, th);
                    } else {
                        Log.w(TAG, "Exit: " + th.getMessage());
                    }
                    if (sDontShutDownBecauseWeAreInAUnitTest) {
                        this.mWouldHaveShutDownIfNotInAUnitTest = true;
                    }
                } catch (Throwable th4) {
                    try {
                        logErrorDuringHandling(th4);
                        if (sDontShutDownBecauseWeAreInAUnitTest) {
                            this.mWouldHaveShutDownIfNotInAUnitTest = true;
                            return;
                        }
                    } catch (Throwable th5) {
                        if (sDontShutDownBecauseWeAreInAUnitTest) {
                            this.mWouldHaveShutDownIfNotInAUnitTest = true;
                            return;
                        } else {
                            killThisProcess();
                            throw th5;
                        }
                    }
                }
                killThisProcess();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            } catch (Throwable th6) {
                try {
                    modifyStackTrace(th);
                    if (0 == 0 && 0 == 0) {
                        this.mPreviousHandler.uncaughtException(thread, th);
                    } else {
                        Log.w(TAG, "Exit: " + th.getMessage());
                    }
                    if (sDontShutDownBecauseWeAreInAUnitTest) {
                        this.mWouldHaveShutDownIfNotInAUnitTest = true;
                        return;
                    }
                } catch (Throwable th7) {
                    try {
                        logErrorDuringHandling(th7);
                        if (sDontShutDownBecauseWeAreInAUnitTest) {
                            this.mWouldHaveShutDownIfNotInAUnitTest = true;
                            return;
                        }
                    } catch (Throwable th8) {
                        if (sDontShutDownBecauseWeAreInAUnitTest) {
                            this.mWouldHaveShutDownIfNotInAUnitTest = true;
                            return;
                        } else {
                            killThisProcess();
                            throw th8;
                        }
                    }
                }
                killThisProcess();
                throw th6;
            }
        }
    }
}
