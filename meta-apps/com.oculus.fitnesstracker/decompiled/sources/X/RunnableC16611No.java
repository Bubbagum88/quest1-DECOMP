package X;

import android.content.Context;
import android.database.Cursor;
import androidx.work.OverwritingInputMerger;
import androidx.work.WorkerParameters;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemalarm.RescheduleReceiver;
import com.google.common.util.concurrent.ListenableFuture;
import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;

/* renamed from: X.1No, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC16611No implements Runnable {
    public Context A00;
    public C16q A01;
    public C1T1 A04;
    public WorkDatabase A05;
    public C1ZP A06;
    public C1VJ A07;
    public C16691Ny A08;
    public C1Os A09;
    public C0yM A0B;
    public String A0D;
    public String A0E;
    public List A0F;
    public C1VK A0G;
    public List A0H;
    public volatile boolean A0I;
    public static final String __redex_internal_original_name = "WorkerWrapper";
    public static final String A0J = C16v.A01(__redex_internal_original_name);
    public C1Ve A02 = new C1PB();
    public C1AH A0A = new C1AH();
    public ListenableFuture A0C = null;
    public C1OF A03 = null;

    public RunnableC16611No(Context context, C16q c16q, C1T1 c1t1, WorkDatabase workDatabase, C1ZP c1zp, C0yM c0yM, String str, List list) {
        this.A00 = context;
        this.A0B = c0yM;
        this.A06 = c1zp;
        this.A0E = str;
        this.A0H = list;
        this.A04 = c1t1;
        this.A01 = c16q;
        this.A05 = workDatabase;
        this.A09 = workDatabase.A0A();
        this.A07 = this.A05.A05();
        this.A0G = this.A05.A0B();
    }

    private final void A00() {
        WorkDatabase workDatabase = this.A05;
        workDatabase.A02();
        try {
            String str = this.A0E;
            LinkedList linkedList = new LinkedList();
            linkedList.add(str);
            while (!linkedList.isEmpty()) {
                String str2 = (String) linkedList.remove();
                C1Os c1Os = this.A09;
                if (c1Os.A3i(str2) != C1PJ.CANCELLED) {
                    C1Os.A00(C1PJ.FAILED, c1Os, str2);
                }
                linkedList.addAll(this.A07.A2q(str2));
            }
            this.A09.A7g(((C1PB) this.A02).A00, str);
            workDatabase.A04();
        } finally {
            workDatabase.A03();
            A01(false);
        }
    }

    private void A01(final boolean needsReschedule) {
        C1OF c1of;
        WorkDatabase workDatabase = this.A05;
        workDatabase.A02();
        try {
            C16601Nm c16601Nm = (C16601Nm) workDatabase.A0A();
            boolean z = false;
            C1LR A00 = C1LR.A00("SELECT COUNT(*) > 0 FROM workspec WHERE state NOT IN (2, 3, 5) LIMIT 1", 0);
            C1Me c1Me = c16601Nm.A01;
            c1Me.A01();
            Cursor A002 = C1Ms.A00(c1Me, A00, false);
            try {
                if (A002.moveToFirst()) {
                    if (A002.getInt(0) != 0) {
                        z = true;
                    }
                }
                A002.close();
                A00.A01();
                if (!z) {
                    C16k.A00(this.A00, RescheduleReceiver.class, false);
                }
                if (needsReschedule) {
                    C1Os c1Os = this.A09;
                    C1PJ c1pj = C1PJ.ENQUEUED;
                    String str = this.A0E;
                    C1Os.A00(c1pj, c1Os, str);
                    c1Os.A4u(str, -1L);
                }
                if (this.A08 != null && (c1of = this.A03) != null && c1of.isRunInForeground()) {
                    C1ZP c1zp = this.A06;
                    String str2 = this.A0E;
                    C16661Nt c16661Nt = (C16661Nt) c1zp;
                    synchronized (c16661Nt.A09) {
                        try {
                            c16661Nt.A03.remove(str2);
                            C16661Nt.A00(c16661Nt);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
                workDatabase.A04();
                workDatabase.A03();
                this.A0A.A06(Boolean.valueOf(needsReschedule));
            } catch (Throwable th2) {
                A002.close();
                A00.A01();
                throw th2;
            }
        } catch (Throwable th3) {
            workDatabase.A03();
            throw th3;
        }
    }

    public static boolean A02(RunnableC16611No runnableC16611No) {
        if (!runnableC16611No.A0I) {
            return false;
        }
        C16v.A00();
        if (runnableC16611No.A09.A3i(runnableC16611No.A0E) == null) {
            runnableC16611No.A01(false);
            return true;
        }
        runnableC16611No.A01(!r0.isFinished());
        return true;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C16v A00;
        String str;
        Object[] objArr;
        String str2;
        Object newInstance;
        int length;
        C148715a c148715a;
        C1VK c1vk = this.A0G;
        String str3 = this.A0E;
        List A3q = c1vk.A3q(str3);
        this.A0F = A3q;
        StringBuilder A0h = AnonymousClass000.A0h("Work [ id=");
        A0h.append(str3);
        A0h.append(", tags={ ");
        Iterator it = A3q.iterator();
        boolean z = true;
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (z) {
                z = false;
            } else {
                A0h.append(", ");
            }
            A0h.append(A0T);
        }
        this.A0D = AnonymousClass000.A0P(" } ]", A0h);
        if (A02(this)) {
            return;
        }
        WorkDatabase workDatabase = this.A05;
        workDatabase.A02();
        try {
            C1Os c1Os = this.A09;
            C16691Ny A49 = c1Os.A49(str3);
            this.A08 = A49;
            if (A49 != null) {
                C1PJ c1pj = A49.A0B;
                C1PJ c1pj2 = C1PJ.ENQUEUED;
                if (c1pj != c1pj2) {
                    if (c1Os.A3i(str3) == C1PJ.RUNNING) {
                        C16v.A00();
                        A01(true);
                    } else {
                        C16v.A00();
                        A01(false);
                    }
                    workDatabase.A04();
                    C16v.A00();
                }
                if (A49.A04 != 0 || (c1pj == c1pj2 && A49.A00 > 0)) {
                    long currentTimeMillis = System.currentTimeMillis();
                    if (A49.A06 != 0 && currentTimeMillis < A49.A04()) {
                        C16v.A00();
                        A01(true);
                    }
                }
                workDatabase.A04();
                workDatabase.A03();
                C16691Ny c16691Ny = this.A08;
                if (c16691Ny.A04 == 0) {
                    String str4 = c16691Ny.A0F;
                    try {
                        AbstractC13190yt abstractC13190yt = (AbstractC13190yt) Class.forName(str4).newInstance();
                        if (abstractC13190yt != null) {
                            ArrayList A0i = AnonymousClass000.A0i();
                            A0i.add(this.A08.A09);
                            C1LR A0L = C06920gn.A0L("SELECT output FROM workspec WHERE id IN (SELECT prerequisite_id FROM dependency WHERE work_spec_id=?)", str3);
                            C1Me c1Me = ((C16601Nm) c1Os).A01;
                            c1Me.A01();
                            Cursor A002 = C1Ms.A00(c1Me, A0L, false);
                            try {
                                ArrayList A0x = C06910gm.A0x(A002);
                                while (A002.moveToNext()) {
                                    A0x.add(C148715a.A00(A002.getBlob(0)));
                                }
                                A002.close();
                                A0L.A01();
                                A0i.addAll(A0x);
                                boolean z2 = abstractC13190yt instanceof OverwritingInputMerger;
                                C15Y c15y = new C15Y();
                                HashMap A0j = AnonymousClass000.A0j();
                                Iterator it2 = A0i.iterator();
                                if (z2) {
                                    while (it2.hasNext()) {
                                        A0j.putAll(Collections.unmodifiableMap(((C148715a) it2.next()).A00));
                                    }
                                } else {
                                    while (it2.hasNext()) {
                                        Iterator A0o = AnonymousClass000.A0o(Collections.unmodifiableMap(((C148715a) it2.next()).A00));
                                        while (A0o.hasNext()) {
                                            Map.Entry A0p = AnonymousClass000.A0p(A0o);
                                            Object key = A0p.getKey();
                                            Object value = A0p.getValue();
                                            Class<?> cls = value.getClass();
                                            Object obj = A0j.get(key);
                                            if (obj != null) {
                                                Class<?> cls2 = obj.getClass();
                                                boolean equals = cls2.equals(cls);
                                                boolean isArray = cls2.isArray();
                                                if (equals) {
                                                    if (isArray) {
                                                        int length2 = Array.getLength(obj);
                                                        int length3 = Array.getLength(value);
                                                        newInstance = Array.newInstance(cls2.getComponentType(), length2 + length3);
                                                        System.arraycopy(obj, 0, newInstance, 0, length2);
                                                        System.arraycopy(value, 0, newInstance, length2, length3);
                                                        value = newInstance;
                                                    } else {
                                                        newInstance = Array.newInstance(cls2, 2);
                                                        Array.set(newInstance, 0, obj);
                                                        length = 1;
                                                    }
                                                } else if (isArray && cls2.getComponentType().equals(cls)) {
                                                    length = Array.getLength(obj);
                                                    newInstance = Array.newInstance(cls, length + 1);
                                                    System.arraycopy(obj, 0, newInstance, 0, length);
                                                } else {
                                                    if (!cls.isArray() || !cls.getComponentType().equals(cls2)) {
                                                        throw C06910gm.A0a();
                                                    }
                                                    int length4 = Array.getLength(value);
                                                    newInstance = Array.newInstance(cls2, length4 + 1);
                                                    System.arraycopy(value, 0, newInstance, 0, length4);
                                                    Array.set(newInstance, length4, obj);
                                                    value = newInstance;
                                                }
                                                A0j.put(key, value);
                                            } else if (cls.isArray()) {
                                                A0j.put(key, value);
                                            } else {
                                                newInstance = Array.newInstance(cls, 1);
                                                length = 0;
                                            }
                                            Array.set(newInstance, length, value);
                                            value = newInstance;
                                            A0j.put(key, value);
                                        }
                                    }
                                }
                                c15y.A00(A0j);
                                c148715a = new C148715a(c15y.A00);
                                C148715a.A01(c148715a);
                            } catch (Throwable th) {
                                A002.close();
                                A0L.A01();
                                throw th;
                            }
                        }
                    } catch (Exception e) {
                        C16v.A02(C16v.A00(), AbstractC13190yt.A00, C000200j.A0E("Trouble instantiating + ", str4), e);
                    }
                    A00 = C16v.A00();
                    str = A0J;
                    objArr = new Object[]{this.A08.A0F};
                    str2 = "Could not create Input Merger %s";
                    A00.A03(str, String.format(str2, objArr), new Throwable[0]);
                    A00();
                    return;
                }
                c148715a = c16691Ny.A09;
                UUID fromString = UUID.fromString(str3);
                List list = this.A0F;
                C1T1 c1t1 = this.A04;
                int i = this.A08.A00;
                C16q c16q = this.A01;
                Executor executor = c16q.A05;
                C0yM c0yM = this.A0B;
                C16u c16u = c16q.A04;
                WorkerParameters workerParameters = new WorkerParameters(c148715a, new C1O8(workDatabase, this.A06, c0yM), new C1RF(workDatabase, c0yM), c16u, c1t1, c0yM, list, fromString, executor, i);
                C1OF c1of = this.A03;
                if (c1of == null) {
                    c1of = c16u.A00(this.A00, workerParameters, this.A08.A0G);
                    this.A03 = c1of;
                    if (c1of == null) {
                        A00 = C16v.A00();
                        str = A0J;
                        objArr = new Object[]{this.A08.A0G};
                        str2 = "Could not create Worker %s";
                        A00.A03(str, String.format(str2, objArr), new Throwable[0]);
                        A00();
                        return;
                    }
                }
                if (c1of.mUsed) {
                    A00 = C16v.A00();
                    str = A0J;
                    objArr = new Object[]{this.A08.A0G};
                    str2 = "Received an already-used Worker %s; WorkerFactory should return new instances";
                    A00.A03(str, String.format(str2, objArr), new Throwable[0]);
                    A00();
                    return;
                }
                c1of.mUsed = true;
                workDatabase.A02();
                boolean z3 = true;
                if (c1Os.A3i(str3) == c1pj2) {
                    C1Os.A00(C1PJ.RUNNING, c1Os, str3);
                    C16601Nm c16601Nm = (C16601Nm) c1Os;
                    C1Me c1Me2 = c16601Nm.A01;
                    c1Me2.A01();
                    C1N9 c1n9 = c16601Nm.A03;
                    C1NU A003 = c1n9.A00();
                    if (str3 == null) {
                        A003.A1P(1);
                    } else {
                        A003.A1Q(1, str3);
                    }
                    c1Me2.A02();
                    try {
                        C1MX.A00(c1Me2, A003);
                    } finally {
                        c1Me2.A03();
                        c1n9.A02(A003);
                    }
                } else {
                    z3 = false;
                }
                workDatabase.A04();
                if (!z3) {
                    if (c1Os.A3i(str3) == C1PJ.RUNNING) {
                        C16v.A00();
                        A01(true);
                        return;
                    } else {
                        C16v.A00();
                        A01(false);
                        return;
                    }
                }
                if (A02(this)) {
                    return;
                }
                final C1AH c1ah = new C1AH();
                Context context = this.A00;
                C16691Ny c16691Ny2 = this.A08;
                C1OD c1od = new C1OD(context, workerParameters.A02, this.A03, c16691Ny2, c0yM);
                C18v c18v = (C18v) c0yM;
                Executor executor2 = c18v.A02;
                executor2.execute(c1od);
                final C1AH c1ah2 = c1od.A05;
                c1ah2.addListener(new Runnable() { // from class: X.1PC
                    public static final String __redex_internal_original_name = "WorkerWrapper$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            c1ah2.get();
                            C16v.A00();
                            RunnableC16611No runnableC16611No = RunnableC16611No.this;
                            ListenableFuture startWork = runnableC16611No.A03.startWork();
                            runnableC16611No.A0C = startWork;
                            c1ah.A05(startWork);
                        } catch (Throwable th2) {
                            c1ah.A07(th2);
                        }
                    }
                }, executor2);
                final String str5 = this.A0D;
                c1ah.addListener(new Runnable() { // from class: X.1OQ
                    public static final String __redex_internal_original_name = "WorkerWrapper$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            try {
                                try {
                                    C1Ve c1Ve = (C1Ve) c1ah.get();
                                    if (c1Ve == null) {
                                        C16v.A00().A03(RunnableC16611No.A0J, C06920gn.A0U(RunnableC16611No.this.A08.A0G, "%s returned a null result. Treating it as a failure."), new Throwable[0]);
                                    } else {
                                        C16v.A00();
                                        RunnableC16611No.this.A02 = c1Ve;
                                    }
                                } catch (CancellationException unused) {
                                    C16v.A00();
                                }
                            } catch (InterruptedException | ExecutionException e2) {
                                C16v.A02(C16v.A00(), RunnableC16611No.A0J, C06920gn.A0U(str5, "%s failed because it threw an exception/error"), e2);
                            }
                        } finally {
                            RunnableC16611No.this.A03();
                        }
                    }
                }, c18v.A01);
                return;
            }
            C16v.A00().A03(A0J, C06920gn.A0U(str3, "Didn't find WorkSpec for id %s"), new Throwable[0]);
            A01(false);
            workDatabase.A04();
        } finally {
            workDatabase.A03();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x0173, code lost:
    
        if (r4.isFinished() == false) goto L67;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03() {
        /*
            Method dump skipped, instructions count: 511
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC16611No.A03():void");
    }
}
