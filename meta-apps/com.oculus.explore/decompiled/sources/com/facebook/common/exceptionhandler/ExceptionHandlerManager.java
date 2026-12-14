package com.facebook.common.exceptionhandler;

import android.os.Process;
import android.util.Log;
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
    boolean mWouldHaveShutDownIfNotInAUnitTest = false;

    static class PrioritizedExceptionHandler implements Comparable<PrioritizedExceptionHandler> {
        ManagedExceptionHandler handler;
        int priority;

        private PrioritizedExceptionHandler() {
        }

        /* synthetic */ PrioritizedExceptionHandler(byte b) {
            this();
        }

        @Override // java.lang.Comparable
        public final /* bridge */ /* synthetic */ int compareTo(PrioritizedExceptionHandler prioritizedExceptionHandler) {
            int i = this.priority;
            int i2 = prioritizedExceptionHandler.priority;
            if (i == i2) {
                return 0;
            }
            return i > i2 ? 1 : -1;
        }
    }

    private static synchronized ExceptionHandlerManager getInitializedInstance() {
        synchronized (ExceptionHandlerManager.class) {
            ExceptionHandlerManager exceptionHandlerManager = sInstance;
            if (exceptionHandlerManager != null) {
                return exceptionHandlerManager;
            }
            Log.d(TAG, "ExceptionHandlerManager not explicitly initialized, using default mode");
            return init(true);
        }
    }

    private static synchronized ExceptionHandlerManager init(boolean z) {
        ExceptionHandlerManager exceptionHandlerManager;
        synchronized (ExceptionHandlerManager.class) {
            if (sInstance != null) {
                throw new IllegalStateException("Already initialized!");
            }
            Log.d(TAG, "initializing exception handler manager, prioritized=true");
            ExceptionHandlerManager exceptionHandlerManager2 = new ExceptionHandlerManager(Thread.getDefaultUncaughtExceptionHandler(), true);
            sInstance = exceptionHandlerManager2;
            Thread.setDefaultUncaughtExceptionHandler(exceptionHandlerManager2);
            exceptionHandlerManager = sInstance;
        }
        return exceptionHandlerManager;
    }

    public static synchronized void addExceptionHandler(ManagedExceptionHandler managedExceptionHandler, int i) {
        synchronized (ExceptionHandlerManager.class) {
            getInitializedInstance().addHandler(managedExceptionHandler, i);
        }
    }

    public static synchronized void handleThrowableAndTerminate(Thread thread, Throwable th) {
        synchronized (ExceptionHandlerManager.class) {
            getInitializedInstance().uncaughtException(thread, th);
        }
    }

    private ExceptionHandlerManager(Thread.UncaughtExceptionHandler uncaughtExceptionHandler, boolean z) {
        this.mOomReservation = null;
        this.mPrioritized = z;
        this.mPreviousHandler = uncaughtExceptionHandler;
        this.mOomReservation = new byte[4096];
    }

    private synchronized void addHandler(ManagedExceptionHandler managedExceptionHandler, int i) {
        ArrayList arrayList = new ArrayList(this.mHandlerList);
        PrioritizedExceptionHandler prioritizedExceptionHandler = new PrioritizedExceptionHandler((byte) 0);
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

    /* JADX WARN: Removed duplicated region for block: B:35:0x0065 A[Catch: all -> 0x0009, TryCatch #3 {, blocks: (B:5:0x0005, B:7:0x000d, B:33:0x0061, B:35:0x0065, B:36:0x0067, B:39:0x0069, B:40:0x0079, B:46:0x0071, B:48:0x0075, B:49:0x0077, B:53:0x007c, B:55:0x0080, B:56:0x0082, B:58:0x0084, B:59:0x0087, B:68:0x00b2, B:70:0x00b6, B:71:0x00b8, B:73:0x00ba, B:74:0x00ca, B:79:0x00c2, B:81:0x00c6, B:82:0x00c8, B:86:0x00cc, B:88:0x00d0, B:89:0x00d2, B:91:0x00d4, B:92:0x00d7, B:10:0x0012, B:12:0x0019, B:19:0x0026, B:21:0x002a, B:23:0x0032, B:14:0x0021, B:78:0x00bf, B:45:0x006e, B:27:0x0038, B:29:0x003f, B:32:0x0044, B:42:0x004a, B:62:0x0089, B:64:0x0090, B:67:0x0095, B:75:0x009b), top: B:4:0x0005, inners: #2, #4, #5, #6, #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00b6 A[Catch: all -> 0x0009, TryCatch #3 {, blocks: (B:5:0x0005, B:7:0x000d, B:33:0x0061, B:35:0x0065, B:36:0x0067, B:39:0x0069, B:40:0x0079, B:46:0x0071, B:48:0x0075, B:49:0x0077, B:53:0x007c, B:55:0x0080, B:56:0x0082, B:58:0x0084, B:59:0x0087, B:68:0x00b2, B:70:0x00b6, B:71:0x00b8, B:73:0x00ba, B:74:0x00ca, B:79:0x00c2, B:81:0x00c6, B:82:0x00c8, B:86:0x00cc, B:88:0x00d0, B:89:0x00d2, B:91:0x00d4, B:92:0x00d7, B:10:0x0012, B:12:0x0019, B:19:0x0026, B:21:0x002a, B:23:0x0032, B:14:0x0021, B:78:0x00bf, B:45:0x006e, B:27:0x0038, B:29:0x003f, B:32:0x0044, B:42:0x004a, B:62:0x0089, B:64:0x0090, B:67:0x0095, B:75:0x009b), top: B:4:0x0005, inners: #2, #4, #5, #6, #7 }] */
    @Override // java.lang.Thread.UncaughtExceptionHandler
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void uncaughtException(java.lang.Thread r7, java.lang.Throwable r8) {
        /*
            Method dump skipped, instructions count: 220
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
        int length = stackTrace.length + 1;
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[length];
        System.arraycopy(stackTrace, 0, stackTraceElementArr, 0, stackTrace.length);
        stackTraceElementArr[length - 1] = new StackTraceElement("Z", "init", GlobalAppState.getSessionId(), -1);
        th.setStackTrace(stackTraceElementArr);
    }
}
