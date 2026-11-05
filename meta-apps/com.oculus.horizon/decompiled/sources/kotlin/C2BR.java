package kotlin;

import android.content.Context;
import android.database.Cursor;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemalarm.RescheduleReceiver;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BR implements Runnable {
    public Context A00;
    public C1uy A01;
    public C2CI A04;
    public WorkDatabase A05;
    public C2El A06;
    public C2DZ A07;
    public C2BQ A08;
    public C2C2 A09;
    public C2Eo A0B;
    public String A0D;
    public String A0E;
    public List<String> A0F;
    public C2Da A0G;
    public List<C2DQ> A0H;
    public volatile boolean A0I;
    public static final String __redex_internal_original_name = "WorkerWrapper";
    public static final String A0J = C20A.A01(__redex_internal_original_name);

    @NonNull
    public C1jx A02 = new C1uk();

    @NonNull
    public C102828u<Boolean> A0A = new C102828u<>();

    @Nullable
    public ListenableFuture<C1jx> A0C = null;
    public AbstractC10472Br A03 = null;

    public C2BR(Context context, C1uy c1uy, C2CI c2ci, WorkDatabase workDatabase, C2El c2El, C2Eo c2Eo, String str, List list) {
        this.A00 = context;
        this.A0B = c2Eo;
        this.A06 = c2El;
        this.A0E = str;
        this.A0H = list;
        this.A04 = c2ci;
        this.A01 = c1uy;
        this.A05 = workDatabase;
        this.A09 = workDatabase.A0H();
        this.A07 = this.A05.A0C();
        this.A0G = this.A05.A0I();
    }

    @VisibleForTesting
    private final void A00() {
        WorkDatabase workDatabase = this.A05;
        workDatabase.A07();
        try {
            String str = this.A0E;
            LinkedList linkedListA0s = C08540qd.A0s();
            linkedListA0s.add(str);
            while (!linkedListA0s.isEmpty()) {
                String str2 = (String) linkedListA0s.remove();
                C2C2 c2c2 = this.A09;
                if (c2c2.A3d(str2) != C2CC.CANCELLED) {
                    c2c2.A7n(C2CC.FAILED, str2);
                }
                linkedListA0s.addAll(this.A07.A2n(str2));
            }
            this.A09.A7h(((C1uk) this.A02).A00, str);
            workDatabase.A0A();
        } finally {
            workDatabase.A09();
            A01(false);
        }
    }

    private void A01(boolean z) {
        AbstractC10472Br abstractC10472Br;
        WorkDatabase workDatabase = this.A05;
        workDatabase.A07();
        try {
            C2BO c2bo = (C2BO) workDatabase.A0H();
            boolean z2 = false;
            C23n c23nA00 = C23n.A00("SELECT COUNT(*) > 0 FROM workspec WHERE state NOT IN (2, 3, 5) LIMIT 1", 0);
            AnonymousClass295 anonymousClass295 = c2bo.A01;
            anonymousClass295.A06();
            Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA00);
            try {
                if (cursorA00.moveToFirst()) {
                    if (cursorA00.getInt(0) != 0) {
                        z2 = true;
                    }
                }
                cursorA00.close();
                c23nA00.A01();
                if (!z2) {
                    C1jv.A00(this.A00, RescheduleReceiver.class, false);
                }
                if (z) {
                    C2C2 c2c2 = this.A09;
                    C2CC c2cc = C2CC.ENQUEUED;
                    String str = this.A0E;
                    c2c2.A7n(c2cc, str);
                    c2c2.A4n(str, -1L);
                }
                if (this.A08 != null && (abstractC10472Br = this.A03) != null && abstractC10472Br.A03()) {
                    C2El c2El = this.A06;
                    String str2 = this.A0E;
                    C2BU c2bu = (C2BU) c2El;
                    synchronized (c2bu.A09) {
                        try {
                            c2bu.A03.remove(str2);
                            C2BU.A00(c2bu);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
                workDatabase.A0A();
                workDatabase.A09();
                this.A0A.A06(Boolean.valueOf(z));
            } catch (Throwable th2) {
                cursorA00.close();
                c23nA00.A01();
                throw th2;
            }
        } catch (Throwable th3) {
            workDatabase.A09();
            throw th3;
        }
    }

    public static boolean A02(C2BR c2br) {
        if (!c2br.A0I) {
            return false;
        }
        C20A.A00();
        if (c2br.A09.A3d(c2br.A0E) == null) {
            c2br.A01(false);
            return true;
        }
        c2br.A01(!r0.isFinished());
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:47:0x0133 A[PHI: r10
      0x0133: PHI (r10v6 X.2Br) = (r10v5 X.2Br), (r10v10 X.2Br) binds: [B:41:0x0106, B:43:0x0114] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // java.lang.Runnable
    @androidx.annotation.WorkerThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() throws java.lang.ArrayIndexOutOfBoundsException, java.lang.IllegalArgumentException, java.lang.NegativeArraySizeException {
        /*
            Method dump skipped, instructions count: 849
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BR.run():void");
    }

    public final void A03() {
        AnonymousClass295 anonymousClass295;
        AnonymousClass253 anonymousClass253;
        C2Ej c2EjA07;
        C2BO c2bo;
        AnonymousClass295 anonymousClass2952;
        AnonymousClass253 anonymousClass2532;
        C2Ej c2EjA072;
        AnonymousClass253 anonymousClass2533;
        C2Ej c2EjA073;
        if (!A02(this)) {
            WorkDatabase workDatabase = this.A05;
            workDatabase.A07();
            try {
                C2C2 c2c2 = this.A09;
                String str = this.A0E;
                C2CC c2ccA3d = c2c2.A3d(str);
                C2Cl c2Cl = (C2Cl) workDatabase.A0G();
                AnonymousClass295 anonymousClass2953 = c2Cl.A00;
                anonymousClass2953.A06();
                AnonymousClass253 anonymousClass2534 = c2Cl.A01;
                C2Ej c2EjA074 = anonymousClass2534.A07();
                boolean z = true;
                if (str == null) {
                    c2EjA074.A1J(1);
                } else {
                    c2EjA074.A1K(1, str);
                }
                anonymousClass2953.A07();
                try {
                    C21U.A00(c2EjA074);
                    anonymousClass2953.A0A();
                    anonymousClass2953.A09();
                    anonymousClass2534.A09(c2EjA074);
                    if (c2ccA3d == null) {
                        z = false;
                    } else {
                        if (c2ccA3d == C2CC.RUNNING) {
                            C1jx c1jx = this.A02;
                            try {
                                try {
                                    try {
                                        if (c1jx instanceof C09331uj) {
                                            C20A c20aA00 = C20A.A00();
                                            String str2 = A0J;
                                            C20A.A02(c20aA00, "Worker result SUCCESS for %s", str2, new Object[]{this.A0D});
                                            if (this.A08.A04 == 0) {
                                                workDatabase.A07();
                                                c2c2.A7n(C2CC.SUCCEEDED, str);
                                                c2c2.A7h(((C09331uj) this.A02).A00, str);
                                                long jCurrentTimeMillis = System.currentTimeMillis();
                                                C2DZ c2dz = this.A07;
                                                Iterator<String> it = c2dz.A2n(str).iterator();
                                                while (it.hasNext()) {
                                                    String strA0Z = AnonymousClass000.A0Z(it);
                                                    if (c2c2.A3d(strA0Z) == C2CC.BLOCKED) {
                                                        C23n c23nA0M = C08520qb.A0M("SELECT COUNT(*)=0 FROM dependency WHERE work_spec_id=? AND prerequisite_id IN (SELECT id FROM workspec WHERE state!=2)", strA0Z);
                                                        AnonymousClass295 anonymousClass2954 = ((C10462Bq) c2dz).A01;
                                                        anonymousClass2954.A06();
                                                        boolean z2 = false;
                                                        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass2954, c23nA0M);
                                                        try {
                                                            if (cursorA00.moveToFirst() && cursorA00.getInt(0) != 0) {
                                                                z2 = true;
                                                            }
                                                            cursorA00.close();
                                                            c23nA0M.A01();
                                                            if (z2) {
                                                                C20A.A02(C20A.A00(), "Setting status to enqueued for %s", str2, new Object[]{strA0Z});
                                                                c2c2.A7n(C2CC.ENQUEUED, strA0Z);
                                                                C2BO c2bo2 = (C2BO) c2c2;
                                                                anonymousClass2952 = c2bo2.A01;
                                                                anonymousClass2952.A06();
                                                                c2EjA072 = c2bo2.A06.A07();
                                                                c2EjA072.A1I(1, jCurrentTimeMillis);
                                                                C08520qb.A12(c2EjA072, strA0Z, 2);
                                                                anonymousClass2952.A07();
                                                                try {
                                                                    C21U.A00(c2EjA072);
                                                                    anonymousClass2952.A0A();
                                                                } catch (Throwable th) {
                                                                    throw th;
                                                                }
                                                            } else {
                                                                continue;
                                                            }
                                                        } catch (Throwable th2) {
                                                            cursorA00.close();
                                                            c23nA0M.A01();
                                                            throw th2;
                                                        }
                                                    }
                                                }
                                            }
                                            workDatabase.A0A();
                                            workDatabase.A09();
                                            A01(false);
                                        } else {
                                            boolean z3 = c1jx instanceof C1jw;
                                            C20A c20aA002 = C20A.A00();
                                            String str3 = A0J;
                                            Object[] objArr = {this.A0D};
                                            if (z3) {
                                                C20A.A02(c20aA002, "Worker result RETRY for %s", str3, objArr);
                                                workDatabase.A07();
                                                try {
                                                    c2c2.A7n(C2CC.ENQUEUED, str);
                                                    long jCurrentTimeMillis2 = System.currentTimeMillis();
                                                    C2BO c2bo3 = (C2BO) c2c2;
                                                    anonymousClass295 = c2bo3.A01;
                                                    anonymousClass295.A06();
                                                    anonymousClass253 = c2bo3.A06;
                                                    c2EjA07 = anonymousClass253.A07();
                                                    c2EjA07.A1I(1, jCurrentTimeMillis2);
                                                    C08520qb.A12(c2EjA07, str, 2);
                                                    anonymousClass295.A07();
                                                    try {
                                                        C21U.A00(c2EjA07);
                                                        anonymousClass295.A0A();
                                                        anonymousClass295.A09();
                                                        anonymousClass253.A09(c2EjA07);
                                                        c2c2.A4n(str, -1L);
                                                        workDatabase.A0A();
                                                        workDatabase.A09();
                                                    } finally {
                                                        anonymousClass295.A09();
                                                        anonymousClass253.A09(c2EjA07);
                                                    }
                                                } catch (Throwable th3) {
                                                    workDatabase.A09();
                                                    A01(true);
                                                    throw th3;
                                                }
                                            } else {
                                                C20A.A02(c20aA002, "Worker result FAILURE for %s", str3, objArr);
                                                if (this.A08.A04 == 0) {
                                                    A00();
                                                }
                                            }
                                        }
                                        C21U.A00(c2EjA073);
                                        anonymousClass2952.A0A();
                                        anonymousClass2952.A09();
                                        anonymousClass2533.A09(c2EjA073);
                                        c2c2.A4n(str, -1L);
                                        workDatabase.A0A();
                                        workDatabase.A09();
                                        A01(false);
                                    } catch (Throwable th4) {
                                        anonymousClass2952.A09();
                                        anonymousClass2533.A09(c2EjA073);
                                        throw th4;
                                    }
                                    C21U.A00(c2EjA072);
                                    anonymousClass2952.A0A();
                                    anonymousClass2952.A09();
                                    anonymousClass2532.A09(c2EjA072);
                                    c2c2.A7n(C2CC.ENQUEUED, str);
                                    anonymousClass2952.A06();
                                    anonymousClass2533 = c2bo.A05;
                                    c2EjA073 = anonymousClass2533.A07();
                                    if (str == null) {
                                        c2EjA073.A1J(1);
                                    } else {
                                        c2EjA073.A1K(1, str);
                                    }
                                    anonymousClass2952.A07();
                                } finally {
                                    anonymousClass2952.A09();
                                    anonymousClass2532.A09(c2EjA072);
                                }
                                workDatabase.A07();
                                long jCurrentTimeMillis3 = System.currentTimeMillis();
                                c2bo = (C2BO) c2c2;
                                anonymousClass2952 = c2bo.A01;
                                anonymousClass2952.A06();
                                anonymousClass2532 = c2bo.A06;
                                c2EjA072 = anonymousClass2532.A07();
                                c2EjA072.A1I(1, jCurrentTimeMillis3);
                                C08520qb.A12(c2EjA072, str, 2);
                                anonymousClass2952.A07();
                            } catch (Throwable th5) {
                                workDatabase.A09();
                                A01(false);
                                throw th5;
                            }
                        } else if (!c2ccA3d.isFinished()) {
                            workDatabase.A07();
                            c2c2.A7n(C2CC.ENQUEUED, str);
                            long jCurrentTimeMillis22 = System.currentTimeMillis();
                            C2BO c2bo32 = (C2BO) c2c2;
                            anonymousClass295 = c2bo32.A01;
                            anonymousClass295.A06();
                            anonymousClass253 = c2bo32.A06;
                            c2EjA07 = anonymousClass253.A07();
                            c2EjA07.A1I(1, jCurrentTimeMillis22);
                            C08520qb.A12(c2EjA07, str, 2);
                            anonymousClass295.A07();
                            C21U.A00(c2EjA07);
                            anonymousClass295.A0A();
                            anonymousClass295.A09();
                            anonymousClass253.A09(c2EjA07);
                            c2c2.A4n(str, -1L);
                            workDatabase.A0A();
                            workDatabase.A09();
                        }
                        workDatabase.A0A();
                    }
                    A01(z);
                    workDatabase.A0A();
                } catch (Throwable th6) {
                    anonymousClass2953.A09();
                    anonymousClass2534.A09(c2EjA074);
                    throw th6;
                }
            } finally {
                workDatabase.A09();
            }
        }
        List<C2DQ> list = this.A0H;
        if (list != null) {
            Iterator<C2DQ> it2 = list.iterator();
            while (it2.hasNext()) {
                it2.next().A1X(this.A0E);
            }
            C2BP.A00(this.A01, this.A05, list);
        }
    }
}
