package X;

import android.os.Handler;
import android.os.SystemClock;
import android.util.Log;
import java.lang.Thread;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2Tl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC48342Tl implements Runnable, C2U8 {
    public static final String __redex_internal_original_name = "MessageExecutionMonitor";
    public long A00;
    public final List<C2U4> A01;
    public final Handler A02;
    public final C2U9 A03;
    public final C2U7 A04;

    public RunnableC48342Tl(C2U9 c2u9, C2U7 c2u7, List list) {
        this.A03 = c2u9;
        this.A01 = list;
        this.A04 = c2u7;
        C433625w c433625w = C433625w.A02;
        if (c433625w == null) {
            c433625w = new C433625w();
            C433625w.A02 = c433625w;
        }
        this.A02 = c433625w.A00;
        C2Tu.A02.A00(this);
    }

    public final void A00(long j, boolean z) {
        if (C2Tu.A02.A00.get()) {
            this.A00 = SystemClock.uptimeMillis() + j;
            this.A02.postDelayed(this, j);
            if (z) {
                Iterator<C2U4> it = this.A01.iterator();
                while (it.hasNext()) {
                    it.next().ANm();
                }
            }
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        C48352Tm c48352Tm;
        long j;
        C48372To c48372To = (C48372To) this.A03;
        synchronized (c48372To) {
            c48352Tm = c48372To.A02;
        }
        if (c48352Tm == null || ((AbstractC48392Tr) c48352Tm).A04 != -1) {
            j = 5000;
        } else {
            List<C48422Tw> list = c48352Tm.A04;
            if ((list == null ? 0 : list.size()) >= 5) {
                A00(5000L, false);
                return;
            }
            long j2 = (r1 + 1) * 5000;
            long jUptimeMillis = ((AbstractC48392Tr) c48352Tm).A04;
            if (jUptimeMillis == -1) {
                jUptimeMillis = SystemClock.uptimeMillis();
            }
            long j3 = jUptimeMillis - ((AbstractC48392Tr) c48352Tm).A02;
            if (j3 >= j2) {
                long j4 = this.A00;
                long j5 = j3 - j2;
                while (j5 > 5000) {
                    j5 -= 5000;
                }
                A00(5000 - j5, false);
                C48422Tw c48422Tw = new C48422Tw();
                long jUptimeMillis2 = SystemClock.uptimeMillis();
                c48422Tw.A02 = jUptimeMillis2;
                c48422Tw.A00 = jUptimeMillis2 - j4;
                Thread thread = c48352Tm.A03;
                if (thread == null || !thread.isAlive()) {
                    return;
                }
                try {
                    Thread.State state = thread.getState();
                    c48422Tw.A04 = state.name();
                    c48422Tw.A06 = C2Tu.A02.A00.get();
                    if (state == Thread.State.RUNNABLE || c48422Tw.A00 > 5000) {
                        if (!c48352Tm.A09 || c48422Tw.A00 > 5000) {
                            StringBuilder sbA0n = AnonymousClass000.A0n(state, "Skipping getStackTrace: target thread state ");
                            sbA0n.append(", MQD callback delayed by ");
                            sbA0n.append(c48422Tw.A00);
                            Log.w(__redex_internal_original_name, AnonymousClass000.A0i(" ms; risk of ART nterp stack-walk SIGSEGV / suspension timeout", sbA0n));
                        }
                        c48422Tw.A08 = new StackTraceElement[0];
                        c48422Tw.A05 = true;
                        c48422Tw.A07 = true;
                    } else {
                        c48422Tw.A08 = thread.getStackTrace();
                        if (((AbstractC48392Tr) c48352Tm).A04 == -1) {
                            C2Tt c2Tt = new C2Tt();
                            Iterator<C2U4> it = this.A01.iterator();
                            while (true) {
                                if (!it.hasNext()) {
                                    break;
                                }
                                C2U4 next = it.next();
                                if (((AbstractC48392Tr) c48352Tm).A04 != -1) {
                                    c48422Tw.A05 = true;
                                    break;
                                } else {
                                    SystemClock.uptimeMillis();
                                    next.A2T(c2Tt);
                                    SystemClock.uptimeMillis();
                                }
                            }
                            c48422Tw.A03 = c2Tt;
                        } else {
                            c48422Tw.A05 = true;
                        }
                    }
                } catch (Throwable unused) {
                }
                c48422Tw.A01 = SystemClock.uptimeMillis();
                List listA0t = c48352Tm.A04;
                if (listA0t == null) {
                    listA0t = AnonymousClass000.A0t();
                    c48352Tm.A04 = listA0t;
                }
                listA0t.add(c48422Tw);
                return;
            }
            j = j2 - j3;
        }
        A00(j, true);
    }
}
