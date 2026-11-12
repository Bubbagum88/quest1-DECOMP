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
/* renamed from: X.1VB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1VB implements Thread.UncaughtExceptionHandler {

    @Nullable
    public static C1VB A03;
    public final Thread.UncaughtExceptionHandler A01;

    @DoNotStrip
    @Nullable
    public byte[] mOomReservation;
    public final Object A00 = C04790l0.A0i();
    public volatile List<C05361Wf> A02 = Collections.unmodifiableList(AnonymousClass000.A0c());

    public static synchronized C1VB A00() {
        C1VB c1vb;
        c1vb = A03;
        if (c1vb == null) {
            Log.d("ExceptionHandlerManager", "ExceptionHandlerManager not explicitly initialized, using default mode");
            if (A03 != null) {
                throw AnonymousClass000.A0H("Already initialized!");
            }
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append("initializing exception handler manager, prioritized=");
            sbA0U.append(true);
            Log.d("ExceptionHandlerManager", sbA0U.toString());
            C1VB c1vb2 = new C1VB(Thread.getDefaultUncaughtExceptionHandler());
            A03 = c1vb2;
            Thread.setDefaultUncaughtExceptionHandler(c1vb2);
            c1vb = A03;
        }
        return c1vb;
    }

    public static synchronized void A02(C1Wv c1Wv, int i) {
        C1VB c1vbA00 = A00();
        synchronized (c1vbA00) {
            ArrayList arrayList = new ArrayList(c1vbA00.A02);
            C05361Wf c05361Wf = new C05361Wf();
            c05361Wf.A01 = c1Wv;
            c05361Wf.A00 = i;
            arrayList.add(c05361Wf);
            Collections.sort(arrayList);
            c1vbA00.A02 = Collections.unmodifiableList(arrayList);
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
                List<C05361Wf> list = this.A02;
                try {
                    for (int size = list.size() - 1; size >= 0; size--) {
                        try {
                            try {
                                list.get(size).A01.handleUncaughtException(thread, th, null);
                            } catch (Throwable th2) {
                                if (th instanceof OutOfMemoryError) {
                                    Log.e("ExceptionHandlerManager", "Error during handling OOM");
                                } else {
                                    Log.e("ExceptionHandlerManager", "Error during exception handling", th2);
                                }
                            }
                        } catch (Throwable th3) {
                            Log.e("ExceptionHandlerManager", "Error during exception handling", th3);
                            A01();
                            throw null;
                        }
                    }
                    try {
                        A03(th);
                        this.A01.uncaughtException(thread, th);
                    } catch (Throwable th4) {
                        Log.e("ExceptionHandlerManager", "Error during exception handling", th4);
                        A01();
                        throw null;
                    }
                } catch (Throwable unused2) {
                    A03(th);
                    this.A01.uncaughtException(thread, th);
                    A01();
                    throw null;
                }
                A01();
                throw null;
            } catch (Throwable unused3) {
                A01();
                throw null;
            }
        }
    }

    public C1VB(Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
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
