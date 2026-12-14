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
/* loaded from: classes.dex */
public final class KF implements Thread.UncaughtExceptionHandler {

    @Nullable
    public static KF A03;
    public final Thread.UncaughtExceptionHandler A01;

    @DoNotStrip
    @Nullable
    public byte[] mOomReservation;
    public final Object A00 = new Object();
    public volatile List<KE> A02 = Collections.unmodifiableList(AnonymousClass00.A0P());

    public static synchronized KF A00() {
        KF kf;
        synchronized (KF.class) {
            kf = A03;
            if (kf == null) {
                KF kf2 = new KF(Thread.getDefaultUncaughtExceptionHandler());
                A03 = kf2;
                Thread.setDefaultUncaughtExceptionHandler(kf2);
                kf = A03;
            }
        }
        return kf;
    }

    public static synchronized void A02(KH kh, int i) {
        synchronized (KF.class) {
            KF A00 = A00();
            synchronized (A00) {
                ArrayList arrayList = new ArrayList(A00.A02);
                KE ke = new KE();
                ke.A01 = kh;
                ke.A00 = i;
                arrayList.add(ke);
                Collections.sort(arrayList);
                A00.A02 = Collections.unmodifiableList(arrayList);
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
                List<KE> list = this.A02;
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

    public KF(Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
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
