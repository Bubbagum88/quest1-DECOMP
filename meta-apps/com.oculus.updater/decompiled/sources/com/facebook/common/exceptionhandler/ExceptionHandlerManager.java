package com.facebook.common.exceptionhandler;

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
    private static final String TAG = "ExceptionHandlerManager";
    private static boolean sDontShutDownBecauseWeAreInAUnitTest = false;

    @Nullable
    private static ExceptionHandlerManager sInstance;

    @Nullable
    private static Runnable sKillProcessSilentlyRunnable;

    @DoNotStrip
    @Nullable
    private byte[] mOomReservation;
    private final Thread.UncaughtExceptionHandler mPreviousHandler;
    private final boolean mPrioritized;

    @Nullable
    private CustomStackTracerInterface mStackTracer = null;
    private final Object mThereCanOnlyBeOneCrash = new Object();
    private volatile List<PrioritizedExceptionHandler> mHandlerList = Collections.unmodifiableList(new ArrayList());

    @VisibleForTesting
    boolean mWouldHaveShutDownIfNotInAUnitTest = false;

    private static class PrioritizedExceptionHandler implements Comparable<PrioritizedExceptionHandler> {
        ManagedExceptionHandler handler;
        int priority;

        private PrioritizedExceptionHandler() {
        }

        @Override // java.lang.Comparable
        public int compareTo(PrioritizedExceptionHandler prioritizedExceptionHandler) {
            int i = this.priority;
            int i2 = prioritizedExceptionHandler.priority;
            if (i == i2) {
                return 0;
            }
            return i > i2 ? 1 : -1;
        }
    }

    public static synchronized ExceptionHandlerManager getInitializedInstance() {
        if (sInstance == null) {
            Log.d(TAG, "ExceptionHandlerManager not explicitly initialized, using default mode");
            return init(true);
        }
        return sInstance;
    }

    public static synchronized ExceptionHandlerManager init(boolean z) {
        if (sInstance != null) {
            throw new IllegalStateException("Already initialized!");
        }
        Log.d(TAG, "initializing exception handler manager, prioritized=" + z);
        sInstance = new ExceptionHandlerManager(Thread.getDefaultUncaughtExceptionHandler(), z);
        Thread.setDefaultUncaughtExceptionHandler(sInstance);
        return sInstance;
    }

    public static synchronized void addExceptionHandler(ManagedExceptionHandler managedExceptionHandler, int i) {
        getInitializedInstance().addHandler(managedExceptionHandler, i);
    }

    public static synchronized void handleThrowableAndTerminate(Thread thread, Throwable th) {
        getInitializedInstance().uncaughtException(thread, th);
    }

    public ExceptionHandlerManager(Thread.UncaughtExceptionHandler uncaughtExceptionHandler, boolean z) {
        this.mOomReservation = null;
        this.mPrioritized = z;
        this.mPreviousHandler = uncaughtExceptionHandler;
        this.mOomReservation = new byte[4096];
    }

    @VisibleForTesting
    synchronized void addHandler(ManagedExceptionHandler managedExceptionHandler, int i) {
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

    private static void logErrorDuringHandling(Throwable th) {
        Log.e(TAG, "Error during exception handling", th);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x002c A[Catch: all -> 0x009e, TRY_LEAVE, TryCatch #8 {all -> 0x009e, blocks: (B:18:0x0025, B:20:0x002c, B:24:0x0039, B:26:0x003d, B:27:0x0045, B:21:0x0034), top: B:108:0x0025, outer: #6, inners: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x005d A[Catch: all -> 0x0083, TRY_LEAVE, TryCatch #1 {all -> 0x0083, blocks: (B:29:0x004b, B:31:0x0052, B:34:0x0057, B:35:0x005d), top: B:98:0x004b, outer: #6 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x007b A[Catch: all -> 0x0009, TryCatch #6 {, blocks: (B:5:0x0005, B:10:0x000d, B:16:0x0022, B:36:0x0077, B:38:0x007b, B:39:0x007d, B:41:0x007f, B:50:0x008f, B:45:0x0087, B:47:0x008b, B:48:0x008d, B:53:0x0092, B:55:0x0096, B:56:0x0098, B:58:0x009a, B:59:0x009d, B:68:0x00cb, B:70:0x00cf, B:71:0x00d1, B:73:0x00d3, B:82:0x00e3, B:77:0x00db, B:79:0x00df, B:80:0x00e1, B:84:0x00e5, B:86:0x00e9, B:87:0x00eb, B:89:0x00ed, B:90:0x00f0, B:15:0x001b, B:44:0x0084, B:29:0x004b, B:31:0x0052, B:34:0x0057, B:35:0x005d, B:76:0x00d8, B:61:0x009f, B:63:0x00a6, B:66:0x00ab, B:67:0x00b1, B:12:0x0013, B:18:0x0025, B:20:0x002c, B:24:0x0039, B:26:0x003d, B:27:0x0045), top: B:101:0x0005, inners: #0, #1, #2, #4, #7, #8 }] */
    @Override // java.lang.Thread.UncaughtExceptionHandler
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void uncaughtException(java.lang.Thread r8, java.lang.Throwable r9) {
        /*
            Method dump skipped, instructions count: 245
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.exceptionhandler.ExceptionHandlerManager.uncaughtException(java.lang.Thread, java.lang.Throwable):void");
    }

    private static void killThisProcess() {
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

    private static void modifyStackTrace(Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[stackTrace.length + 1];
        System.arraycopy(stackTrace, 0, stackTraceElementArr, 0, stackTrace.length);
        stackTraceElementArr[stackTraceElementArr.length - 1] = new StackTraceElement("Z", "init", GlobalAppState.getSessionId(), -1);
        th.setStackTrace(stackTraceElementArr);
    }
}
