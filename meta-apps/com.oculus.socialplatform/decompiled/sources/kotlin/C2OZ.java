package kotlin;

import android.annotation.SuppressLint;
import android.os.Process;
import android.util.Log;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2OZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2OZ implements Thread.UncaughtExceptionHandler {

    @Nullable
    public static C2OZ A03;
    public final Thread.UncaughtExceptionHandler A01;

    @DoNotStrip
    @Nullable
    public byte[] mOomReservation;
    public final Object A00 = C1Gd.A0e();
    public volatile List<C2Oa> A02 = Collections.unmodifiableList(AnonymousClass001.A0m());

    public static synchronized C2OZ A00() {
        C2OZ c2oz;
        synchronized (C2OZ.class) {
            c2oz = A03;
            if (c2oz == null) {
                C2OZ c2oz2 = new C2OZ(Thread.getDefaultUncaughtExceptionHandler());
                A03 = c2oz2;
                Thread.setDefaultUncaughtExceptionHandler(c2oz2);
                c2oz = A03;
            }
        }
        return c2oz;
    }

    public static synchronized void A02(C2OY c2oy, int i) {
        synchronized (C2OZ.class) {
            C2OZ A00 = A00();
            synchronized (A00) {
                ArrayList A07 = AnonymousClass002.A07(A00.A02);
                C2Oa c2Oa = new C2Oa();
                c2Oa.A01 = c2oy;
                c2Oa.A00 = i;
                A07.add(c2Oa);
                Collections.sort(A07);
                A00.A02 = Collections.unmodifiableList(A07);
            }
        }
    }

    @Override // java.lang.Thread.UncaughtExceptionHandler
    @SuppressLint({"CatchGeneralException"})
    public final void uncaughtException(Thread thread, Throwable th) {
        synchronized (this.A00) {
            try {
                Process.setThreadPriority(-10);
            } catch (Exception unused) {
            }
            try {
                this.mOomReservation = null;
                List<C2Oa> list = this.A02;
                try {
                    for (int A06 = C1Gf.A06(list, 1); A06 >= 0; A06--) {
                        try {
                            try {
                                list.get(A06).A01.handleUncaughtException(thread, th, null);
                            } catch (Throwable th2) {
                                if (th instanceof OutOfMemoryError) {
                                    Log.e("ExceptionHandlerManager", "Error during handling OOM");
                                } else {
                                    Log.e("ExceptionHandlerManager", "Error during exception handling", th2);
                                }
                            }
                        } catch (Throwable th3) {
                            Log.e("ExceptionHandlerManager", "Error during exception handling", th3);
                        }
                    }
                    try {
                        A03(th);
                        if (th instanceof C2Om) {
                            Log.w("ExceptionHandlerManager", C03K.A05("Exit: ", th.getMessage()));
                        } else {
                            this.A01.uncaughtException(thread, th);
                        }
                    } catch (Throwable th4) {
                        Log.e("ExceptionHandlerManager", "Error during exception handling", th4);
                    }
                } catch (Throwable unused2) {
                    A03(th);
                    if (th instanceof C2Om) {
                        Log.w("ExceptionHandlerManager", C03K.A05("Exit: ", th.getMessage()));
                    } else {
                        this.A01.uncaughtException(thread, th);
                    }
                }
                A01();
                throw null;
            } catch (Throwable unused3) {
                A01();
                throw null;
            }
        }
    }

    public C2OZ(Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
        this.mOomReservation = null;
        this.A01 = uncaughtExceptionHandler;
        this.mOomReservation = new byte[4096];
    }

    public static void A01() {
        try {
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

    public static void A03(Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = length + 1;
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[i];
        System.arraycopy(stackTrace, 0, stackTraceElementArr, 0, length);
        stackTraceElementArr[i - 1] = new StackTraceElement("Z", "init", "unknown", -1);
        th.setStackTrace(stackTraceElementArr);
    }
}
