package kotlin;

import android.database.Cursor;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import com.oculus.ocms.cloudbackup.CloudBackupManager;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YG, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1YG implements Runnable {
    public static final String __redex_internal_original_name = "CancelWorkRunnable";
    public final C1Z3 A00 = new C1Z3();

    @Override // java.lang.Runnable
    public final void run() {
        WorkDatabase workDatabase;
        try {
            if (this instanceof C1YL) {
                C1YL c1yl = (C1YL) this;
                C05481Xx c05481Xx = c1yl.A00;
                workDatabase = c05481Xx.A04;
                workDatabase.A08();
                try {
                    C1Yw c1YwA0J = workDatabase.A0J();
                    C1UX c1uxA0H = C04780kz.A0H("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM workname WHERE name=?)", c1yl.A01);
                    C1XZ c1xz = ((C1Y2) c1YwA0J).A01;
                    c1xz.A07();
                    Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA0H);
                    try {
                        ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
                        while (cursorA00.moveToNext()) {
                            arrayListA0w.add(cursorA00.getString(0));
                        }
                        cursorA00.close();
                        c1uxA0H.A01();
                        Iterator it = arrayListA0w.iterator();
                        while (it.hasNext()) {
                            c1yl.A00(c05481Xx, AnonymousClass000.A0T(it));
                        }
                        workDatabase.A0B();
                        workDatabase.A0A();
                    } catch (Throwable th) {
                        cursorA00.close();
                        c1uxA0H.A01();
                        throw th;
                    }
                } finally {
                }
            } else if (this instanceof C1YH) {
                C1YH c1yh = (C1YH) this;
                C05481Xx c05481Xx2 = c1yh.A00;
                WorkDatabase workDatabase2 = c05481Xx2.A04;
                workDatabase2.A08();
                try {
                    C1Y2 c1y2 = (C1Y2) workDatabase2.A0J();
                    C1UX c1uxA00 = C1UX.A00("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM worktag WHERE tag=?)", 1);
                    c1uxA00.A1M(1, CloudBackupManager.NIGHT_OWL_TAG);
                    C1XZ c1xz2 = c1y2.A01;
                    c1xz2.A07();
                    Cursor cursorA002 = C1XZ.A00(c1xz2, c1uxA00);
                    try {
                        ArrayList arrayListA0w2 = C04780kz.A0w(cursorA002);
                        while (cursorA002.moveToNext()) {
                            arrayListA0w2.add(cursorA002.getString(0));
                        }
                        cursorA002.close();
                        c1uxA00.A01();
                        Iterator it2 = arrayListA0w2.iterator();
                        while (it2.hasNext()) {
                            c1yh.A00(c05481Xx2, AnonymousClass000.A0T(it2));
                        }
                        workDatabase2.A0B();
                        workDatabase2.A0A();
                        C1Y0.A00(c05481Xx2.A02, workDatabase2, c05481Xx2.A07);
                    } catch (Throwable th2) {
                        cursorA002.close();
                        c1uxA00.A01();
                        throw th2;
                    }
                } catch (Throwable th3) {
                    workDatabase2.A0A();
                    throw th3;
                }
            } else {
                C1Z5 c1z5 = (C1Z5) this;
                C05481Xx c05481Xx3 = c1z5.A00;
                workDatabase = c05481Xx3.A04;
                workDatabase.A08();
                try {
                    c1z5.A00(c05481Xx3, c1z5.A01.toString());
                    workDatabase.A0B();
                    workDatabase.A0A();
                    C1Y0.A00(c05481Xx3.A02, workDatabase, c05481Xx3.A07);
                } finally {
                }
            }
            this.A00.A00(InterfaceC06501ek.A01);
        } catch (Throwable th4) {
            this.A00.A00(new C1ia(th4));
        }
    }

    private final void A00(C05481Xx c05481Xx, String str) {
        WorkDatabase workDatabase = c05481Xx.A04;
        C1Yw c1YwA0J = workDatabase.A0J();
        InterfaceC07281jb interfaceC07281jbA0E = workDatabase.A0E();
        LinkedList linkedList = new LinkedList();
        linkedList.add(str);
        while (!linkedList.isEmpty()) {
            String str2 = (String) linkedList.remove();
            C1ZI c1ziA3T = c1YwA0J.A3T(str2);
            if (c1ziA3T != C1ZI.SUCCEEDED && c1ziA3T != C1ZI.FAILED) {
                c1YwA0J.A6H(C1ZI.CANCELLED, str2);
            }
            linkedList.addAll(interfaceC07281jbA0E.A2p(str2));
        }
        C1YE c1ye = c05481Xx.A03;
        synchronized (c1ye.A09) {
            boolean z = true;
            C1WM.A02(C1WM.A00(), "Processor cancelling %s", C1YE.A0B, new Object[]{str});
            c1ye.A04.add(str);
            C1YD c1ydRemove = c1ye.A03.remove(str);
            if (c1ydRemove == null) {
                z = false;
                c1ydRemove = c1ye.A02.remove(str);
            }
            C1YE.A01(c1ydRemove, str);
            if (z) {
                C1YE.A00(c1ye);
            }
        }
        Iterator<C1iU> it = c05481Xx.A07.iterator();
        while (it.hasNext()) {
            it.next().A1V(str);
        }
    }
}
