package X;

import android.database.Cursor;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.1Nx, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Nx implements Runnable {
    public static final String __redex_internal_original_name = "CancelWorkRunnable";
    public final C1PP A00 = new C1PP();

    /* JADX WARN: Not initialized variable reg: 2, insn: 0x0121: INVOKE (r2 I:android.database.Cursor) INTERFACE call: android.database.Cursor.close():void A[Catch: all -> 0x0128, MD:():void (c)] (LINE:289), block:B:74:0x0121 */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x0124: INVOKE (r3 I:X.1LR) VIRTUAL call: X.1LR.A01():void A[Catch: all -> 0x0128, MD:():void (m)] (LINE:292), block:B:74:0x0121 */
    /* JADX WARN: Not initialized variable reg: 5, insn: 0x0129: INVOKE (r5 I:X.1Me) VIRTUAL call: X.1Me.A03():void A[Catch: all -> 0x0162, MD:():void (m)] (LINE:297), block:B:77:0x0129 */
    @Override // java.lang.Runnable
    public final void run() {
        try {
            try {
                try {
                    if (this instanceof C1NP) {
                        C1NP c1np = (C1NP) this;
                        C1N6 c1n6 = c1np.A00;
                        WorkDatabase workDatabase = c1n6.A04;
                        workDatabase.A02();
                        C16601Nm c16601Nm = (C16601Nm) workDatabase.A0A();
                        C1LR A00 = C1LR.A00("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5)", 0);
                        C1Me c1Me = c16601Nm.A01;
                        c1Me.A01();
                        Cursor A002 = C1Ms.A00(c1Me, A00, false);
                        ArrayList A0x = C06910gm.A0x(A002);
                        while (A002.moveToNext()) {
                            C06920gn.A0i(A002, A0x);
                        }
                        A002.close();
                        A00.A01();
                        Iterator it = A0x.iterator();
                        while (it.hasNext()) {
                            c1np.A00(c1n6, AnonymousClass000.A0T(it));
                        }
                        workDatabase.A06().A4W(new C1NO("last_cancel_all_time_ms", System.currentTimeMillis()));
                        workDatabase.A04();
                        workDatabase.A03();
                    } else if (this instanceof C1NQ) {
                        C1NQ c1nq = (C1NQ) this;
                        C1N6 c1n62 = c1nq.A00;
                        WorkDatabase workDatabase2 = c1n62.A04;
                        workDatabase2.A02();
                        try {
                            C1Os A0A = workDatabase2.A0A();
                            C1LR A01 = C06910gm.A0R("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM workname WHERE name=?)", c1nq.A01);
                            C1Me c1Me2 = ((C16601Nm) A0A).A01;
                            c1Me2.A01();
                            Cursor close = C1Ms.A00(c1Me2, A01, false);
                            try {
                                ArrayList A0x2 = C06910gm.A0x(close);
                                while (close.moveToNext()) {
                                    C06920gn.A0i(close, A0x2);
                                }
                                close.close();
                                A01.A01();
                                Iterator it2 = A0x2.iterator();
                                while (it2.hasNext()) {
                                    c1nq.A00(c1n62, AnonymousClass000.A0T(it2));
                                }
                                workDatabase2.A04();
                                workDatabase2.A03();
                                if (c1nq.A02) {
                                    C16621Np.A00(c1n62.A02, workDatabase2, c1n62.A07);
                                }
                            } finally {
                                close.close();
                                A01.A01();
                            }
                        } catch (Throwable th) {
                            workDatabase2.A03();
                            throw th;
                        }
                    } else if (this instanceof C1NR) {
                        C1NR c1nr = (C1NR) this;
                        C1N6 c1n63 = c1nr.A00;
                        WorkDatabase workDatabase3 = c1n63.A04;
                        workDatabase3.A02();
                        C1Os A0A2 = workDatabase3.A0A();
                        C1LR A0R = C06910gm.A0R("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM worktag WHERE tag=?)", c1nr.A01);
                        C1Me c1Me3 = ((C16601Nm) A0A2).A01;
                        c1Me3.A01();
                        Cursor A003 = C1Ms.A00(c1Me3, A0R, false);
                        ArrayList A0x3 = C06910gm.A0x(A003);
                        while (A003.moveToNext()) {
                            C06920gn.A0i(A003, A0x3);
                        }
                        A003.close();
                        A0R.A01();
                        Iterator it3 = A0x3.iterator();
                        while (it3.hasNext()) {
                            c1nr.A00(c1n63, AnonymousClass000.A0T(it3));
                        }
                        workDatabase3.A04();
                        workDatabase3.A03();
                        C16621Np.A00(c1n63.A02, workDatabase3, c1n63.A07);
                    } else {
                        C1NS c1ns = (C1NS) this;
                        C1N6 c1n64 = c1ns.A00;
                        WorkDatabase A03 = c1n64.A04;
                        A03.A02();
                        try {
                            c1ns.A00(c1n64, c1ns.A01.toString());
                            A03.A04();
                            A03.A03();
                            C16621Np.A00(c1n64.A02, A03, c1n64.A07);
                        } finally {
                        }
                    }
                    this.A00.A00(C1VU.A01);
                } catch (Throwable th2) {
                    throw th2;
                }
            } finally {
            }
        } catch (Throwable th3) {
            this.A00.A00(new C1SB(th3));
        }
    }

    private final void A00(C1N6 workManagerImpl, String workSpecId) {
        WorkDatabase workDatabase = workManagerImpl.A04;
        C1Os A0A = workDatabase.A0A();
        C1VJ A05 = workDatabase.A05();
        LinkedList linkedList = new LinkedList();
        linkedList.add(workSpecId);
        while (!linkedList.isEmpty()) {
            String str = (String) linkedList.remove();
            C1PJ A3i = A0A.A3i(str);
            if (A3i != C1PJ.SUCCEEDED && A3i != C1PJ.FAILED) {
                C1Os.A00(C1PJ.CANCELLED, A0A, str);
            }
            linkedList.addAll(A05.A2q(str));
        }
        C16661Nt c16661Nt = workManagerImpl.A03;
        synchronized (c16661Nt.A09) {
            C16v.A00();
            boolean z = true;
            c16661Nt.A04.add(workSpecId);
            RunnableC16611No runnableC16611No = (RunnableC16611No) c16661Nt.A03.remove(workSpecId);
            if (runnableC16611No == null) {
                z = false;
                runnableC16611No = (RunnableC16611No) c16661Nt.A02.remove(workSpecId);
            }
            C16661Nt.A01(runnableC16611No);
            if (z) {
                C16661Nt.A00(c16661Nt);
            }
        }
        Iterator it = workManagerImpl.A07.iterator();
        while (it.hasNext()) {
            ((C1SC) it.next()).A1a(workSpecId);
        }
    }
}
