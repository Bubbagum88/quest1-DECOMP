package kotlin;

import android.database.Cursor;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BX, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2BX implements Runnable {
    public static final String __redex_internal_original_name = "CancelWorkRunnable";
    public final C2C9 A00 = new C2C9();

    @Override // java.lang.Runnable
    public final void run() {
        try {
            if (this instanceof C2Bd) {
                C2Bd c2Bd = (C2Bd) this;
                C2BI c2bi = c2Bd.A00;
                WorkDatabase workDatabase = c2bi.A04;
                workDatabase.A07();
                try {
                    C2C2 c2c2A0H = workDatabase.A0H();
                    C23n c23nA0M = C08520qb.A0M("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM workname WHERE name=?)", c2Bd.A01);
                    AnonymousClass295 anonymousClass295 = ((C2BO) c2c2A0H).A01;
                    anonymousClass295.A06();
                    Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA0M);
                    try {
                        ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
                        while (cursorA00.moveToNext()) {
                            arrayListA0p.add(cursorA00.getString(0));
                        }
                        cursorA00.close();
                        c23nA0M.A01();
                        Iterator it = arrayListA0p.iterator();
                        while (it.hasNext()) {
                            c2Bd.A00(c2bi, AnonymousClass000.A0Z(it));
                        }
                        workDatabase.A0A();
                        workDatabase.A09();
                    } catch (Throwable th) {
                        cursorA00.close();
                        c23nA0M.A01();
                        throw th;
                    }
                } catch (Throwable th2) {
                    workDatabase.A09();
                    throw th2;
                }
            } else {
                C2C6 c2c6 = (C2C6) this;
                C2BI c2bi2 = c2c6.A00;
                WorkDatabase workDatabase2 = c2bi2.A04;
                workDatabase2.A07();
                try {
                    c2c6.A00(c2bi2, c2c6.A01.toString());
                    workDatabase2.A0A();
                    workDatabase2.A09();
                    C2BP.A00(c2bi2.A02, workDatabase2, c2bi2.A07);
                } catch (Throwable th3) {
                    workDatabase2.A09();
                    throw th3;
                }
            }
            this.A00.A00(InterfaceC10602Ci.A01);
        } catch (Throwable th4) {
            this.A00.A00(new C2DV(th4));
        }
    }

    private final void A00(C2BI c2bi, String str) {
        WorkDatabase workDatabase = c2bi.A04;
        C2C2 c2c2A0H = workDatabase.A0H();
        C2DZ c2dzA0C = workDatabase.A0C();
        LinkedList linkedListA0s = C08540qd.A0s();
        linkedListA0s.add(str);
        while (!linkedListA0s.isEmpty()) {
            String str2 = (String) linkedListA0s.remove();
            C2CC c2ccA3d = c2c2A0H.A3d(str2);
            if (c2ccA3d != C2CC.SUCCEEDED && c2ccA3d != C2CC.FAILED) {
                c2c2A0H.A7n(C2CC.CANCELLED, str2);
            }
            linkedListA0s.addAll(c2dzA0C.A2n(str2));
        }
        C2BU c2bu = c2bi.A03;
        synchronized (c2bu.A09) {
            C20A.A00();
            boolean z = true;
            c2bu.A04.add(str);
            C2BR c2brRemove = c2bu.A03.remove(str);
            if (c2brRemove == null) {
                z = false;
                c2brRemove = c2bu.A02.remove(str);
            }
            C2BU.A01(c2brRemove);
            if (z) {
                C2BU.A00(c2bu);
            }
        }
        Iterator<C2DQ> it = c2bi.A07.iterator();
        while (it.hasNext()) {
            it.next().A1X(str);
        }
    }
}
