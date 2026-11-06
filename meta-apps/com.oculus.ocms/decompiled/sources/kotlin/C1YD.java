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
/* renamed from: X.1YD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YD implements Runnable {
    public Context A00;
    public C1Vg A01;
    public C1ZV A04;
    public WorkDatabase A05;
    public C1m1 A06;
    public InterfaceC07281jb A07;
    public C1Y4 A08;
    public C1Yw A09;
    public InterfaceC05221Tn A0B;
    public String A0D;
    public String A0E;
    public List<String> A0F;
    public C1jc A0G;
    public List<C1iU> A0H;
    public volatile boolean A0I;
    public static final String __redex_internal_original_name = "WorkerWrapper";
    public static final String A0J = C1WM.A01(__redex_internal_original_name);

    @NonNull
    public C1f9 A02 = new C05621Yv();

    @NonNull
    public C1ew<Boolean> A0A = new C1ew<>();

    @Nullable
    public ListenableFuture<C1f9> A0C = null;
    public AbstractC05521Yb A03 = null;

    public C1YD(Context context, C1Vg c1Vg, C1ZV c1zv, WorkDatabase workDatabase, C1m1 c1m1, InterfaceC05221Tn interfaceC05221Tn, String str, List list) {
        this.A00 = context;
        this.A0B = interfaceC05221Tn;
        this.A06 = c1m1;
        this.A0E = str;
        this.A0H = list;
        this.A04 = c1zv;
        this.A01 = c1Vg;
        this.A05 = workDatabase;
        this.A09 = workDatabase.A0J();
        this.A07 = this.A05.A0E();
        this.A0G = this.A05.A0K();
    }

    private void A00() {
        C1Yw c1Yw = this.A09;
        String str = this.A0E;
        C1ZI c1ziA3T = c1Yw.A3T(str);
        C1ZI c1zi = C1ZI.RUNNING;
        C1WM c1wmA00 = C1WM.A00();
        String str2 = A0J;
        if (c1ziA3T == c1zi) {
            C1WM.A02(c1wmA00, "Status for %s is RUNNING;not doing any work and rescheduling for later execution", str2, new Object[]{str});
            A02(true);
        } else {
            C1WM.A02(c1wmA00, "Status for %s is %s; not doing any work", str2, AnonymousClass000.A1P(str, c1ziA3T, 2));
            A02(false);
        }
    }

    @VisibleForTesting
    private final void A01() {
        WorkDatabase workDatabase = this.A05;
        workDatabase.A08();
        try {
            String str = this.A0E;
            LinkedList linkedList = new LinkedList();
            linkedList.add(str);
            while (!linkedList.isEmpty()) {
                String str2 = (String) linkedList.remove();
                C1Yw c1Yw = this.A09;
                if (c1Yw.A3T(str2) != C1ZI.CANCELLED) {
                    c1Yw.A6H(C1ZI.FAILED, str2);
                }
                linkedList.addAll(this.A07.A2p(str2));
            }
            this.A09.A6B(((C05621Yv) this.A02).A00, str);
            workDatabase.A0B();
        } finally {
            workDatabase.A0A();
            A02(false);
        }
    }

    private void A02(boolean z) {
        AbstractC05521Yb abstractC05521Yb;
        WorkDatabase workDatabase = this.A05;
        workDatabase.A08();
        try {
            C1Y2 c1y2 = (C1Y2) workDatabase.A0J();
            boolean z2 = false;
            C1UX c1uxA00 = C1UX.A00("SELECT COUNT(*) > 0 FROM workspec WHERE state NOT IN (2, 3, 5) LIMIT 1", 0);
            C1XZ c1xz = c1y2.A01;
            c1xz.A07();
            Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA00);
            try {
                if (cursorA00.moveToFirst()) {
                    if (cursorA00.getInt(0) != 0) {
                        z2 = true;
                    }
                }
                cursorA00.close();
                c1uxA00.A01();
                if (!z2) {
                    C1Vn.A00(this.A00, RescheduleReceiver.class, false);
                }
                if (z) {
                    C1Yw c1Yw = this.A09;
                    C1ZI c1zi = C1ZI.ENQUEUED;
                    String str = this.A0E;
                    c1Yw.A6H(c1zi, str);
                    c1Yw.A4I(str, -1L);
                }
                if (this.A08 != null && (abstractC05521Yb = this.A03) != null && abstractC05521Yb.A03()) {
                    C1m1 c1m1 = this.A06;
                    String str2 = this.A0E;
                    C1YE c1ye = (C1YE) c1m1;
                    synchronized (c1ye.A09) {
                        try {
                            c1ye.A03.remove(str2);
                            C1YE.A00(c1ye);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
                workDatabase.A0B();
                workDatabase.A0A();
                this.A0A.A07(Boolean.valueOf(z));
            } catch (Throwable th2) {
                cursorA00.close();
                c1uxA00.A01();
                throw th2;
            }
        } catch (Throwable th3) {
            workDatabase.A0A();
            throw th3;
        }
    }

    public static boolean A03(C1YD c1yd) {
        if (!c1yd.A0I) {
            return false;
        }
        C1WM.A02(C1WM.A00(), "Work interrupted for %s", A0J, new Object[]{c1yd.A0D});
        if (c1yd.A09.A3T(c1yd.A0E) == null) {
            c1yd.A02(false);
            return true;
        }
        c1yd.A02(!r0.isFinished());
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x013a A[PHI: r9
  0x013a: PHI (r9v13 X.1Yb) = (r9v12 X.1Yb), (r9v17 X.1Yb) binds: [B:37:0x010d, B:39:0x011b] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // java.lang.Runnable
    @androidx.annotation.WorkerThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() throws java.lang.ArrayIndexOutOfBoundsException, java.lang.IllegalArgumentException, java.lang.NegativeArraySizeException {
        /*
            Method dump skipped, instructions count: 837
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1YD.run():void");
    }

    public final void A04() {
        C1XZ c1xz;
        C1RH c1rh;
        InterfaceC05211Tm interfaceC05211TmA05;
        C1Y2 c1y2;
        C1XZ c1xz2;
        C1RH c1rh2;
        InterfaceC05211Tm interfaceC05211TmA052;
        C1RH c1rh3;
        InterfaceC05211Tm interfaceC05211TmA053;
        if (!A03(this)) {
            WorkDatabase workDatabase = this.A05;
            workDatabase.A08();
            try {
                C1Yw c1Yw = this.A09;
                String str = this.A0E;
                C1ZI c1ziA3T = c1Yw.A3T(str);
                C1hn c1hn = (C1hn) workDatabase.A0I();
                C1XZ c1xz3 = c1hn.A00;
                c1xz3.A07();
                C1RH c1rh4 = c1hn.A01;
                InterfaceC05211Tm interfaceC05211TmA054 = c1rh4.A05();
                boolean z = true;
                if (str == null) {
                    interfaceC05211TmA054.A1L(1);
                } else {
                    interfaceC05211TmA054.A1M(1, str);
                }
                c1xz3.A08();
                try {
                    C07271iv.A00(interfaceC05211TmA054);
                    c1xz3.A0B();
                    c1xz3.A0A();
                    c1rh4.A07(interfaceC05211TmA054);
                    if (c1ziA3T == null) {
                        z = false;
                    } else {
                        if (c1ziA3T == C1ZI.RUNNING) {
                            C1f9 c1f9 = this.A02;
                            try {
                                try {
                                    try {
                                        if (c1f9 instanceof C05611Yu) {
                                            C1WM c1wmA00 = C1WM.A00();
                                            String str2 = A0J;
                                            C1WM.A04(c1wmA00, "Worker result SUCCESS for %s", str2, new Object[]{this.A0D});
                                            if (this.A08.A04 == 0) {
                                                workDatabase.A08();
                                                c1Yw.A6H(C1ZI.SUCCEEDED, str);
                                                c1Yw.A6B(((C05611Yu) this.A02).A00, str);
                                                long jCurrentTimeMillis = System.currentTimeMillis();
                                                InterfaceC07281jb interfaceC07281jb = this.A07;
                                                Iterator<String> it = interfaceC07281jb.A2p(str).iterator();
                                                while (it.hasNext()) {
                                                    String strA0T = AnonymousClass000.A0T(it);
                                                    if (c1Yw.A3T(strA0T) == C1ZI.BLOCKED) {
                                                        C1UX c1uxA0H = C04780kz.A0H("SELECT COUNT(*)=0 FROM dependency WHERE work_spec_id=? AND prerequisite_id IN (SELECT id FROM workspec WHERE state!=2)", strA0T);
                                                        C1XZ c1xz4 = ((C05541Yf) interfaceC07281jb).A01;
                                                        c1xz4.A07();
                                                        boolean z2 = false;
                                                        Cursor cursorA00 = C1XZ.A00(c1xz4, c1uxA0H);
                                                        try {
                                                            if (cursorA00.moveToFirst() && cursorA00.getInt(0) != 0) {
                                                                z2 = true;
                                                            }
                                                            cursorA00.close();
                                                            c1uxA0H.A01();
                                                            if (z2) {
                                                                C1WM.A04(C1WM.A00(), "Setting status to enqueued for %s", str2, new Object[]{strA0T});
                                                                c1Yw.A6H(C1ZI.ENQUEUED, strA0T);
                                                                C1Y2 c1y22 = (C1Y2) c1Yw;
                                                                c1xz2 = c1y22.A01;
                                                                c1xz2.A07();
                                                                interfaceC05211TmA052 = c1y22.A06.A05();
                                                                interfaceC05211TmA052.A1K(1, jCurrentTimeMillis);
                                                                C04780kz.A1B(interfaceC05211TmA052, strA0T, 2);
                                                                c1xz2.A08();
                                                                try {
                                                                    C07271iv.A00(interfaceC05211TmA052);
                                                                    c1xz2.A0B();
                                                                } catch (Throwable th) {
                                                                    throw th;
                                                                }
                                                            } else {
                                                                continue;
                                                            }
                                                        } catch (Throwable th2) {
                                                            cursorA00.close();
                                                            c1uxA0H.A01();
                                                            throw th2;
                                                        }
                                                    }
                                                }
                                            }
                                            workDatabase.A0B();
                                            workDatabase.A0A();
                                            A02(false);
                                        } else {
                                            boolean z3 = c1f9 instanceof C06481eI;
                                            C1WM c1wmA002 = C1WM.A00();
                                            String str3 = A0J;
                                            Object[] objArr = {this.A0D};
                                            if (z3) {
                                                C1WM.A04(c1wmA002, "Worker result RETRY for %s", str3, objArr);
                                                workDatabase.A08();
                                                try {
                                                    c1Yw.A6H(C1ZI.ENQUEUED, str);
                                                    long jCurrentTimeMillis2 = System.currentTimeMillis();
                                                    C1Y2 c1y23 = (C1Y2) c1Yw;
                                                    c1xz = c1y23.A01;
                                                    c1xz.A07();
                                                    c1rh = c1y23.A06;
                                                    interfaceC05211TmA05 = c1rh.A05();
                                                    interfaceC05211TmA05.A1K(1, jCurrentTimeMillis2);
                                                    C04780kz.A1B(interfaceC05211TmA05, str, 2);
                                                    c1xz.A08();
                                                    try {
                                                        C07271iv.A00(interfaceC05211TmA05);
                                                        c1xz.A0B();
                                                        c1xz.A0A();
                                                        c1rh.A07(interfaceC05211TmA05);
                                                        c1Yw.A4I(str, -1L);
                                                        workDatabase.A0B();
                                                        workDatabase.A0A();
                                                    } finally {
                                                        c1xz.A0A();
                                                        c1rh.A07(interfaceC05211TmA05);
                                                    }
                                                } catch (Throwable th3) {
                                                    workDatabase.A0A();
                                                    A02(true);
                                                    throw th3;
                                                }
                                            } else {
                                                C1WM.A04(c1wmA002, "Worker result FAILURE for %s", str3, objArr);
                                                if (this.A08.A04 == 0) {
                                                    A01();
                                                }
                                            }
                                        }
                                        C07271iv.A00(interfaceC05211TmA053);
                                        c1xz2.A0B();
                                        c1xz2.A0A();
                                        c1rh3.A07(interfaceC05211TmA053);
                                        c1Yw.A4I(str, -1L);
                                        workDatabase.A0B();
                                        workDatabase.A0A();
                                        A02(false);
                                    } catch (Throwable th4) {
                                        c1xz2.A0A();
                                        c1rh3.A07(interfaceC05211TmA053);
                                        throw th4;
                                    }
                                    C07271iv.A00(interfaceC05211TmA052);
                                    c1xz2.A0B();
                                    c1xz2.A0A();
                                    c1rh2.A07(interfaceC05211TmA052);
                                    c1Yw.A6H(C1ZI.ENQUEUED, str);
                                    c1xz2.A07();
                                    c1rh3 = c1y2.A05;
                                    interfaceC05211TmA053 = c1rh3.A05();
                                    if (str == null) {
                                        interfaceC05211TmA053.A1L(1);
                                    } else {
                                        interfaceC05211TmA053.A1M(1, str);
                                    }
                                    c1xz2.A08();
                                } finally {
                                    c1xz2.A0A();
                                    c1rh2.A07(interfaceC05211TmA052);
                                }
                                workDatabase.A08();
                                long jCurrentTimeMillis3 = System.currentTimeMillis();
                                c1y2 = (C1Y2) c1Yw;
                                c1xz2 = c1y2.A01;
                                c1xz2.A07();
                                c1rh2 = c1y2.A06;
                                interfaceC05211TmA052 = c1rh2.A05();
                                interfaceC05211TmA052.A1K(1, jCurrentTimeMillis3);
                                C04780kz.A1B(interfaceC05211TmA052, str, 2);
                                c1xz2.A08();
                            } catch (Throwable th5) {
                                workDatabase.A0A();
                                A02(false);
                                throw th5;
                            }
                        } else if (!c1ziA3T.isFinished()) {
                            workDatabase.A08();
                            c1Yw.A6H(C1ZI.ENQUEUED, str);
                            long jCurrentTimeMillis22 = System.currentTimeMillis();
                            C1Y2 c1y232 = (C1Y2) c1Yw;
                            c1xz = c1y232.A01;
                            c1xz.A07();
                            c1rh = c1y232.A06;
                            interfaceC05211TmA05 = c1rh.A05();
                            interfaceC05211TmA05.A1K(1, jCurrentTimeMillis22);
                            C04780kz.A1B(interfaceC05211TmA05, str, 2);
                            c1xz.A08();
                            C07271iv.A00(interfaceC05211TmA05);
                            c1xz.A0B();
                            c1xz.A0A();
                            c1rh.A07(interfaceC05211TmA05);
                            c1Yw.A4I(str, -1L);
                            workDatabase.A0B();
                            workDatabase.A0A();
                        }
                        workDatabase.A0B();
                    }
                    A02(z);
                    workDatabase.A0B();
                } catch (Throwable th6) {
                    c1xz3.A0A();
                    c1rh4.A07(interfaceC05211TmA054);
                    throw th6;
                }
            } finally {
                workDatabase.A0A();
            }
        }
        List<C1iU> list = this.A0H;
        if (list != null) {
            Iterator<C1iU> it2 = list.iterator();
            while (it2.hasNext()) {
                it2.next().A1V(this.A0E);
            }
            C1Y0.A00(this.A01, this.A05, list);
        }
    }
}
