package X;

import androidx.work.impl.WorkDatabase;
import java.util.Map;

/* renamed from: X.1O5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O5 implements Runnable {
    public static final String __redex_internal_original_name = "StopWorkRunnable";
    public final C1N6 A00;
    public final String A01;
    public final boolean A02;

    static {
        C16v.A01(__redex_internal_original_name);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Map map;
        boolean containsKey;
        C1N6 c1n6 = this.A00;
        WorkDatabase workDatabase = c1n6.A04;
        C16661Nt c16661Nt = c1n6.A03;
        C1Os A0A = workDatabase.A0A();
        workDatabase.A02();
        try {
            String str = this.A01;
            Object obj = c16661Nt.A09;
            synchronized (obj) {
                try {
                    map = c16661Nt.A03;
                    containsKey = map.containsKey(str);
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (this.A02) {
                synchronized (obj) {
                    try {
                        C16v.A00();
                        C16661Nt.A01((RunnableC16611No) map.remove(str));
                    } finally {
                    }
                }
            } else {
                if (!containsKey && A0A.A3i(str) == C1PJ.RUNNING) {
                    C1Os.A00(C1PJ.ENQUEUED, A0A, str);
                }
                synchronized (obj) {
                    try {
                        C16v.A00();
                        C16661Nt.A01((RunnableC16611No) c16661Nt.A02.remove(str));
                    } finally {
                    }
                }
            }
            C16v.A00();
            workDatabase.A04();
        } finally {
            workDatabase.A03();
        }
    }

    public C1O5(C1N6 workManagerImpl, String workSpecId, boolean stopInForeground) {
        this.A00 = workManagerImpl;
        this.A01 = workSpecId;
        this.A02 = stopInForeground;
    }
}
