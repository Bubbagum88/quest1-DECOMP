package kotlin;

import android.database.Cursor;
import android.os.CancellationSignal;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractRunnableC10862mP implements Runnable {
    public static final String __redex_internal_original_name = "CancelWorkRunnable";
    public final C11152nh A00 = new C11152nh();

    @Override // java.lang.Runnable
    public final void run() {
        try {
            if (!(this instanceof C10912ma)) {
                C2n6 c2n6 = (C2n6) this;
                C2mJ c2mJ = c2n6.A00;
                WorkDatabase workDatabase = c2mJ.A04;
                workDatabase.beginTransaction();
                try {
                    c2n6.A00(c2mJ, c2n6.A01.toString());
                    workDatabase.setTransactionSuccessful();
                    workDatabase.endTransaction();
                    C10692lZ.A00(c2mJ.A02, workDatabase, c2mJ.A07);
                    this.A00.A00(InterfaceC11422os.A01);
                } catch (Throwable th) {
                    workDatabase.endTransaction();
                    throw th;
                }
            }
            C10912ma c10912ma = (C10912ma) this;
            C2mJ c2mJ2 = c10912ma.A00;
            WorkDatabase workDatabase2 = c2mJ2.A04;
            workDatabase2.beginTransaction();
            try {
                C10682lY c10682lY = (C10682lY) workDatabase2.A05();
                C2lW A00 = C2lW.A00("SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM workname WHERE name=?)", 1);
                A00.A1N(1);
                AbstractC10882mR abstractC10882mR = c10682lY.A01;
                abstractC10882mR.assertNotSuspendingTransaction();
                Cursor query = abstractC10882mR.query(A00, (CancellationSignal) null);
                try {
                    ArrayList A0n = AnonymousClass001.A0n(query.getCount());
                    while (query.moveToNext()) {
                        A0n.add(query.getString(0));
                    }
                    query.close();
                    A00.A01();
                    Iterator it = A0n.iterator();
                    while (it.hasNext()) {
                        c10912ma.A00(c2mJ2, AnonymousClass001.A0d(it));
                    }
                    workDatabase2.setTransactionSuccessful();
                    workDatabase2.endTransaction();
                    this.A00.A00(InterfaceC11422os.A01);
                } catch (Throwable th2) {
                    query.close();
                    A00.A01();
                    throw th2;
                }
            } catch (Throwable th3) {
                workDatabase2.endTransaction();
                throw th3;
            }
        } catch (Throwable th4) {
            this.A00.A00(new C11292oa(th4));
        }
    }

    private final void A00(C2mJ workManagerImpl, String workSpecId) {
        WorkDatabase workDatabase = workManagerImpl.A04;
        C2m5 A05 = workDatabase.A05();
        C2p0 A00 = workDatabase.A00();
        LinkedList linkedList = new LinkedList();
        linkedList.add(workSpecId);
        while (!linkedList.isEmpty()) {
            String str = (String) linkedList.remove();
            C2lG A4Q = A05.A4Q(str);
            if (A4Q != C2lG.SUCCEEDED && A4Q != C2lG.FAILED) {
                C2m5.A00(C2lG.CANCELLED, A05, str);
            }
            linkedList.addAll(A00.A3C(str));
        }
        C2mN c2mN = workManagerImpl.A03;
        synchronized (c2mN.A09) {
            AbstractC11092nF.A00();
            boolean z = true;
            c2mN.A04.add(workSpecId);
            RunnableC10852mK remove = c2mN.A03.remove(workSpecId);
            if (remove == null) {
                z = false;
                remove = c2mN.A02.remove(workSpecId);
            }
            C2mN.A01(remove);
            if (z) {
                C2mN.A00(c2mN);
            }
        }
        Iterator<InterfaceC10742lf> it = workManagerImpl.A07.iterator();
        while (it.hasNext()) {
            it.next().A1f(workSpecId);
        }
    }
}
