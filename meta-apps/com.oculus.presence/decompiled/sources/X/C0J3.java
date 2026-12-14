package X;

import android.os.Process;
import android.util.Log;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0J3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J3 implements Thread.UncaughtExceptionHandler {
    public static C0J3 A03;
    public static Runnable A04;
    public final Thread.UncaughtExceptionHandler A01;
    public byte[] mOomReservation;
    public final Object A00 = AnonymousClass002.A0j();
    public volatile List A02 = Collections.unmodifiableList(AnonymousClass000.A0v());

    public static synchronized C0J3 A00() {
        C0J3 c0j3;
        synchronized (C0J3.class) {
            c0j3 = A03;
            if (c0j3 == null) {
                C0J3 c0j32 = new C0J3(Thread.getDefaultUncaughtExceptionHandler());
                A03 = c0j32;
                Thread.setDefaultUncaughtExceptionHandler(c0j32);
                c0j3 = A03;
            }
        }
        return c0j3;
    }

    public static synchronized C0J3 A01() {
        C0J3 c0j3;
        synchronized (C0J3.class) {
            c0j3 = A03;
        }
        return c0j3;
    }

    public static void A02() {
        try {
            Runnable runnable = A04;
            if (runnable != null) {
                runnable.run();
            }
            Process.killProcess(Process.myPid());
        } catch (Throwable th) {
            Log.e("ExceptionHandlerManager", "Error during exception handling", th);
        }
        try {
            System.exit(10);
        } catch (Throwable th2) {
            Log.e("ExceptionHandlerManager", "Error during exception handling", th2);
        }
        while (true) {
        }
    }

    public static synchronized void A03(C0J5 c0j5) {
        synchronized (C0J3.class) {
            C0J3 A00 = A00();
            synchronized (A00) {
                ArrayList A0X = AnonymousClass003.A0X(A00.A02);
                C0J2 c0j2 = new C0J2();
                c0j2.A01 = c0j5;
                c0j2.A00 = 100;
                A0X.add(c0j2);
                Collections.sort(A0X);
                A00.A02 = Collections.unmodifiableList(A0X);
            }
        }
    }

    @Override // java.lang.Thread.UncaughtExceptionHandler
    public final void uncaughtException(Thread thread, Throwable th) {
        synchronized (this.A00) {
            try {
                Process.setThreadPriority(-10);
            } catch (Exception unused) {
            }
            try {
                this.mOomReservation = null;
                List list = this.A02;
                try {
                    for (int size = list.size() - 1; size >= 0; size--) {
                        try {
                            try {
                                ((C0J2) list.get(size)).A01.handleUncaughtException(thread, th, null);
                            } catch (Throwable th2) {
                                if (th instanceof OutOfMemoryError) {
                                    Log.e("ExceptionHandlerManager", "Error during handling OOM");
                                } else {
                                    Log.e("ExceptionHandlerManager", "Error during exception handling", th2);
                                }
                            }
                        } catch (Throwable th3) {
                            Log.e("ExceptionHandlerManager", "Error during exception handling", th3);
                            A02();
                            throw null;
                        }
                    }
                    try {
                        A04(th);
                        if (th instanceof C0J4) {
                            Log.w("ExceptionHandlerManager", C00170Hu.A0G("Exit: ", th));
                        } else {
                            this.A01.uncaughtException(thread, th);
                        }
                    } catch (Throwable th4) {
                        Log.e("ExceptionHandlerManager", "Error during exception handling", th4);
                        A02();
                        throw null;
                    }
                } catch (Throwable unused2) {
                    A04(th);
                    if (th instanceof C0J4) {
                        Log.w("ExceptionHandlerManager", C00170Hu.A0G("Exit: ", th));
                    } else {
                        this.A01.uncaughtException(thread, th);
                    }
                    A02();
                    throw null;
                }
                A02();
                throw null;
            } catch (Throwable unused3) {
                A02();
                throw null;
            }
        }
    }

    public C0J3(Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
        this.mOomReservation = null;
        this.A01 = uncaughtExceptionHandler;
        this.mOomReservation = new byte[4096];
    }

    public static void A04(Throwable th) {
        String str;
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = length + 1;
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[i];
        System.arraycopy(stackTrace, 0, stackTraceElementArr, 0, length);
        int i2 = i - 1;
        if (C0LL.A04 == null || (str = ((StartupConfig.AppStateImpl) C0LL.A04).mSessionId) == null) {
            str = "unknown";
        }
        stackTraceElementArr[i2] = new StackTraceElement("Z", "init", str, -1);
        th.setStackTrace(stackTraceElementArr);
    }
}
