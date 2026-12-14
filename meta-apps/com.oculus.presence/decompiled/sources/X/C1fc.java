package X;

import android.os.Handler;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.sender.post.networkutil.NetworkUtil;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1fc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fc implements Runnable, InterfaceC04551ib {
    public static final String __redex_internal_original_name = "MessageExecutionMonitor";
    public final List A00;
    public final Handler A01;
    public final InterfaceC04561ic A02;
    public final C04531iZ A03;

    public final void A00(long j, boolean z) {
        if (C03871gs.A02.A00.get()) {
            this.A01.postDelayed(this, j);
            if (z) {
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    ((InterfaceC04231hp) it.next()).A6u();
                }
            }
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        C03501fd c03501fd;
        long j;
        C03541fq c03541fq = (C03541fq) this.A02;
        synchronized (c03541fq) {
            c03501fd = c03541fq.A00;
        }
        if (c03501fd == null || c03501fd.A05 != -1) {
            j = NetworkUtil.MIN_ELAPSED_TIME_MS;
        } else {
            List list = c03501fd.A0D;
            if ((list == null ? 0 : list.size()) >= 5) {
                A00(NetworkUtil.MIN_ELAPSED_TIME_MS, false);
                return;
            }
            long j2 = (r1 + 1) * NetworkUtil.MIN_ELAPSED_TIME_MS;
            long j3 = c03501fd.A05;
            if (j3 == -1) {
                j3 = SystemClock.uptimeMillis();
            }
            long j4 = j3 - c03501fd.A03;
            if (j4 >= j2) {
                long j5 = j4 - j2;
                while (j5 > NetworkUtil.MIN_ELAPSED_TIME_MS) {
                    j5 -= NetworkUtil.MIN_ELAPSED_TIME_MS;
                }
                A00(NetworkUtil.MIN_ELAPSED_TIME_MS - j5, false);
                C1h1 c1h1 = new C1h1();
                c1h1.A01 = SystemClock.uptimeMillis();
                Thread thread = c03501fd.A0C;
                if (thread != null) {
                    try {
                        c1h1.A03 = thread.getState().name();
                        StackTraceElement[] stackTrace = thread.getStackTrace();
                        c1h1.A05 = stackTrace;
                        c1h1.A04 = C03871gs.A02.A00.get();
                        C03851go c03851go = new C03851go();
                        for (InterfaceC04231hp interfaceC04231hp : this.A00) {
                            SystemClock.uptimeMillis();
                            interfaceC04231hp.A1R(c03851go, stackTrace);
                            SystemClock.uptimeMillis();
                        }
                        c1h1.A02 = c03851go;
                    } catch (Throwable unused) {
                    }
                    c1h1.A00 = SystemClock.uptimeMillis();
                    List list2 = c03501fd.A0D;
                    if (list2 == null) {
                        list2 = AnonymousClass000.A0v();
                        c03501fd.A0D = list2;
                    }
                    list2.add(c1h1);
                    return;
                }
                return;
            }
            j = j2 - j4;
        }
        A00(j, true);
    }

    public C1fc(InterfaceC04561ic interfaceC04561ic, C04531iZ c04531iZ, List list) {
        this.A02 = interfaceC04561ic;
        this.A00 = list;
        this.A03 = c04531iZ;
        C1Yd c1Yd = C1Yd.A02;
        if (c1Yd == null) {
            c1Yd = new C1Yd();
            C1Yd.A02 = c1Yd;
        }
        this.A01 = c1Yd.A00;
        C03871gs.A02.A00(this);
    }
}
