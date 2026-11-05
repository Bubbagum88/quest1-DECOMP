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
/* renamed from: X.0On, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02250On implements Thread.UncaughtExceptionHandler {

    @Nullable
    public static C02250On A03;
    public final Thread.UncaughtExceptionHandler A01;

    @DoNotStrip
    @Nullable
    public byte[] mOomReservation;
    public final Object A00 = AnonymousClass001.A00();
    public volatile List<C0Om> A02 = Collections.unmodifiableList(AnonymousClass000.A0j());

    public static synchronized C02250On A00() {
        C02250On c02250On;
        c02250On = A03;
        if (c02250On == null) {
            C02250On c02250On2 = new C02250On(Thread.getDefaultUncaughtExceptionHandler());
            A03 = c02250On2;
            Thread.setDefaultUncaughtExceptionHandler(c02250On2);
            c02250On = A03;
        }
        return c02250On;
    }

    public static synchronized void A02(C0Op c0Op, int i) {
        C02250On c02250OnA00 = A00();
        synchronized (c02250OnA00) {
            ArrayList arrayList = new ArrayList(c02250OnA00.A02);
            C0Om c0Om = new C0Om();
            c0Om.A01 = c0Op;
            c0Om.A00 = i;
            arrayList.add(c0Om);
            Collections.sort(arrayList);
            c02250OnA00.A02 = Collections.unmodifiableList(arrayList);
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
                List<C0Om> list = this.A02;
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

    public C02250On(Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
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
