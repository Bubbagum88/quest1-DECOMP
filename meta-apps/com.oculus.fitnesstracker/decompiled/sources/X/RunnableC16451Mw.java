package X;

import android.database.Cursor;
import androidx.work.impl.WorkDatabase_Impl;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.UUID;

/* renamed from: X.1Mw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC16451Mw implements Runnable {
    public static final String __redex_internal_original_name = "StatusRunnable$5";
    public final C1AH A00;
    public final /* synthetic */ C1N0 A01;
    public final /* synthetic */ C1N6 A02;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public RunnableC16451Mw(final C1N0 val$workManager, final C1N6 val$querySpec) {
        this();
        this.A02 = val$querySpec;
        this.A01 = val$workManager;
    }

    public static void A00(StringBuilder builder, int count) {
        if (count > 0) {
            builder.append("?");
            for (int i = 1; i < count; i++) {
                builder.append(",");
                builder.append("?");
            }
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1Mu c1Mu;
        ArrayList A0i;
        ArrayList A0i2;
        try {
            WorkDatabase_Impl workDatabase_Impl = (WorkDatabase_Impl) this.A02.A04;
            if (workDatabase_Impl.A02 != null) {
                c1Mu = workDatabase_Impl.A02;
            } else {
                synchronized (workDatabase_Impl) {
                    try {
                        if (workDatabase_Impl.A02 == null) {
                            workDatabase_Impl.A02 = new C1Mt(workDatabase_Impl);
                        }
                        c1Mu = workDatabase_Impl.A02;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
            C1N0 c1n0 = this.A01;
            ArrayList A0i3 = AnonymousClass000.A0i();
            StringBuilder A0h = AnonymousClass000.A0h("SELECT * FROM workspec");
            List list = c1n0.A01;
            String str = " AND";
            String str2 = " WHERE";
            if (!list.isEmpty()) {
                ArrayList A0Q = AnonymousClass001.A0Q(list.size());
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    C06920gn.A0v(A0Q, C16591Nl.A01((C1PJ) it.next()));
                }
                A0h.append(" WHERE");
                A0h.append(" state IN (");
                A00(A0h, A0Q.size());
                A0h.append(")");
                A0i3.addAll(A0Q);
                str2 = " AND";
            }
            List list2 = c1n0.A00;
            if (!list2.isEmpty()) {
                ArrayList A0Q2 = AnonymousClass001.A0Q(list2.size());
                Iterator it2 = list2.iterator();
                while (it2.hasNext()) {
                    C06920gn.A0n((UUID) it2.next(), A0Q2);
                }
                A0h.append(str2);
                A0h.append(" id IN (");
                A00(A0h, list2.size());
                A0h.append(")");
                A0i3.addAll(A0Q2);
                str2 = " AND";
            }
            List list3 = c1n0.A02;
            if (list3.isEmpty()) {
                str = str2;
            } else {
                A0h.append(str2);
                A0h.append(" id IN (SELECT work_spec_id FROM worktag WHERE tag IN (");
                A00(A0h, list3.size());
                A0h.append("))");
                A0i3.addAll(list3);
            }
            List list4 = c1n0.A03;
            if (!list4.isEmpty()) {
                A0h.append(str);
                A0h.append(" id IN (SELECT work_spec_id FROM workname WHERE name IN (");
                A00(A0h, list4.size());
                A0h.append("))");
                A0i3.addAll(list4);
            }
            C1LQ c1lq = new C1LQ(AnonymousClass000.A0P(";", A0h), A0i3.toArray());
            C1Mt c1Mt = (C1Mt) c1Mu;
            C1Me c1Me = c1Mt.A00;
            c1Me.A01();
            Cursor A00 = C1Ms.A00(c1Me, c1lq, true);
            try {
                int A002 = AnonymousClass172.A00(A00, "id");
                int A003 = AnonymousClass172.A00(A00, ApkUpdateInfoContract.EXTRA_STATE);
                int A004 = AnonymousClass172.A00(A00, "output");
                int A005 = AnonymousClass172.A00(A00, "run_attempt_count");
                C0TT c0tt = new C0TT();
                C0TT c0tt2 = new C0TT();
                while (A00.moveToNext()) {
                    if (!A00.isNull(A002)) {
                        String string = A00.getString(A002);
                        if (((ArrayList) c0tt.get(string)) == null) {
                            c0tt.put(string, AnonymousClass000.A0i());
                        }
                    }
                    if (!A00.isNull(A002)) {
                        String string2 = A00.getString(A002);
                        if (((ArrayList) c0tt2.get(string2)) == null) {
                            c0tt2.put(string2, AnonymousClass000.A0i());
                        }
                    }
                }
                A00.moveToPosition(-1);
                C1Mt.A01(c0tt, c1Mt);
                C1Mt.A00(c0tt2, c1Mt);
                ArrayList A0x = C06910gm.A0x(A00);
                while (A00.moveToNext()) {
                    if (A00.isNull(A002) || (A0i = (ArrayList) c0tt.get(A00.getString(A002))) == null) {
                        A0i = AnonymousClass000.A0i();
                    }
                    if (A00.isNull(A002) || (A0i2 = (ArrayList) c0tt2.get(A00.getString(A002))) == null) {
                        A0i2 = AnonymousClass000.A0i();
                    }
                    C16461Mx c16461Mx = new C16461Mx();
                    if (A002 != -1) {
                        c16461Mx.A03 = A00.getString(A002);
                    }
                    if (A003 != -1) {
                        c16461Mx.A02 = C16591Nl.A07(A00.getInt(A003));
                    }
                    if (A004 != -1) {
                        c16461Mx.A01 = C148715a.A00(A00.getBlob(A004));
                    }
                    if (A005 != -1) {
                        c16461Mx.A00 = A00.getInt(A005);
                    }
                    c16461Mx.A05 = A0i;
                    c16461Mx.A04 = A0i2;
                    A0x.add(c16461Mx);
                }
                A00.close();
                this.A00.A06((List) C16691Ny.A0I.apply(A0x));
            } catch (Throwable th2) {
                A00.close();
                throw th2;
            }
        } catch (Throwable th3) {
            this.A00.A07(th3);
        }
    }

    public RunnableC16451Mw() {
        this.A00 = new C1AH();
    }
}
