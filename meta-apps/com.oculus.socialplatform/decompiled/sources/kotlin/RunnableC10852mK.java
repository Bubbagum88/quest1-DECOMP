package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.database.Cursor;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.annotation.WorkerThread;
import androidx.work.ListenableWorker;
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

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC10852mK implements Runnable {
    public Context A00;
    public C10432jd A01;
    public C2nt A04;
    public WorkDatabase A05;
    public InterfaceC11542pW A06;
    public C2p0 A07;
    public C10612lN A08;
    public C2m5 A09;
    public InterfaceC11562pY A0B;
    public String A0D;
    public String A0E;
    public List<String> A0F;
    public C2p1 A0G;
    public List<InterfaceC10742lf> A0H;
    public volatile boolean A0I;
    public static final String __redex_internal_original_name = "WorkerWrapper";
    public static final String A0J = AbstractC11092nF.A01(__redex_internal_original_name);

    @NonNull
    public C2cd A02 = new C2ca();

    @NonNull
    public C2p2<Boolean> A0A = new C2p2<>();

    @Nullable
    public ListenableFuture<C2cd> A0C = null;
    public ListenableWorker A03 = null;

    public RunnableC10852mK(Context context, C10432jd c10432jd, C2nt c2nt, WorkDatabase workDatabase, InterfaceC11542pW interfaceC11542pW, InterfaceC11562pY interfaceC11562pY, String str, List list) {
        this.A00 = context;
        this.A0B = interfaceC11562pY;
        this.A06 = interfaceC11542pW;
        this.A0E = str;
        this.A0H = list;
        this.A04 = c2nt;
        this.A01 = c10432jd;
        this.A05 = workDatabase;
        this.A09 = workDatabase.A05();
        this.A07 = this.A05.A00();
        this.A0G = this.A05.A06();
    }

    @VisibleForTesting
    private final void A00() {
        WorkDatabase workDatabase = this.A05;
        workDatabase.beginTransaction();
        try {
            String str = this.A0E;
            LinkedList linkedList = new LinkedList();
            linkedList.add(str);
            while (!linkedList.isEmpty()) {
                String str2 = (String) linkedList.remove();
                C2m5 c2m5 = this.A09;
                if (c2m5.A4Q(str2) != C2lG.CANCELLED) {
                    C2m5.A00(C2lG.FAILED, c2m5, str2);
                }
                linkedList.addAll(this.A07.A3C(str2));
            }
            this.A09.A8n(((C2ca) this.A02).A00, str);
            workDatabase.setTransactionSuccessful();
        } finally {
            workDatabase.endTransaction();
            A01(false);
        }
    }

    private void A01(final boolean needsReschedule) {
        ListenableWorker listenableWorker;
        WorkDatabase workDatabase = this.A05;
        workDatabase.beginTransaction();
        try {
            C10682lY c10682lY = (C10682lY) workDatabase.A05();
            boolean z = false;
            C2lW A00 = C2lW.A00("SELECT COUNT(*) > 0 FROM workspec WHERE state NOT IN (2, 3, 5) LIMIT 1", 0);
            AbstractC10882mR abstractC10882mR = c10682lY.A01;
            abstractC10882mR.assertNotSuspendingTransaction();
            Cursor A002 = AbstractC10882mR.A00(abstractC10882mR, A00);
            try {
                if (A002.moveToFirst()) {
                    if (A002.getInt(0) != 0) {
                        z = true;
                    }
                }
                A002.close();
                A00.A01();
                if (!z) {
                    C2Vl.A00(this.A00, RescheduleReceiver.class, false);
                }
                if (needsReschedule) {
                    C2m5 c2m5 = this.A09;
                    C2lG c2lG = C2lG.ENQUEUED;
                    String str = this.A0E;
                    C2m5.A00(c2lG, c2m5, str);
                    c2m5.A5Y(str, -1L);
                }
                if (this.A08 != null && (listenableWorker = this.A03) != null && listenableWorker.isRunInForeground()) {
                    InterfaceC11542pW interfaceC11542pW = this.A06;
                    String str2 = this.A0E;
                    C2mN c2mN = (C2mN) interfaceC11542pW;
                    synchronized (c2mN.A09) {
                        try {
                            c2mN.A03.remove(str2);
                            C2mN.A00(c2mN);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
                workDatabase.setTransactionSuccessful();
                workDatabase.endTransaction();
                this.A0A.A06(Boolean.valueOf(needsReschedule));
            } catch (Throwable th2) {
                A002.close();
                A00.A01();
                throw th2;
            }
        } catch (Throwable th3) {
            workDatabase.endTransaction();
            throw th3;
        }
    }

    public static boolean A02(RunnableC10852mK runnableC10852mK) {
        if (!runnableC10852mK.A0I) {
            return false;
        }
        AbstractC11092nF.A00();
        if (runnableC10852mK.A09.A4Q(runnableC10852mK.A0E) == null) {
            runnableC10852mK.A01(false);
            return true;
        }
        runnableC10852mK.A01(!r0.isFinished());
        return true;
    }

    @Override // java.lang.Runnable
    @WorkerThread
    public final void run() {
        AbstractC11092nF A00;
        String str;
        Object[] objArr;
        String str2;
        Object newInstance;
        int length;
        C08842Pw c08842Pw;
        C2p1 c2p1 = this.A0G;
        String str3 = this.A0E;
        List<String> A4W = c2p1.A4W(str3);
        this.A0F = A4W;
        StringBuilder A0j = AnonymousClass001.A0j("Work [ id=");
        A0j.append(str3);
        A0j.append(", tags={ ");
        Iterator<String> it = A4W.iterator();
        boolean z = true;
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (z) {
                z = false;
            } else {
                C1Gf.A0e(A0j);
            }
            A0j.append(A0d);
        }
        this.A0D = AnonymousClass001.A0Z(" } ]", A0j);
        if (A02(this)) {
            return;
        }
        WorkDatabase workDatabase = this.A05;
        workDatabase.beginTransaction();
        try {
            C2m5 c2m5 = this.A09;
            C10612lN A4l = c2m5.A4l(str3);
            this.A08 = A4l;
            if (A4l != null) {
                C2lG c2lG = A4l.A0B;
                C2lG c2lG2 = C2lG.ENQUEUED;
                if (c2lG != c2lG2) {
                    if (c2m5.A4Q(str3) == C2lG.RUNNING) {
                        AbstractC11092nF.A00();
                        A01(true);
                    } else {
                        AbstractC11092nF.A00();
                        A01(false);
                    }
                    workDatabase.setTransactionSuccessful();
                    AbstractC11092nF.A00();
                }
                if (A4l.A04 != 0 || (c2lG == c2lG2 && A4l.A00 > 0)) {
                    long currentTimeMillis = System.currentTimeMillis();
                    if (A4l.A06 != 0 && currentTimeMillis < A4l.A04()) {
                        AbstractC11092nF.A00();
                        A01(true);
                    }
                }
                workDatabase.setTransactionSuccessful();
                workDatabase.endTransaction();
                C10612lN c10612lN = this.A08;
                if (c10612lN.A04 == 0) {
                    String str4 = c10612lN.A0F;
                    try {
                        C2Q0 c2q0 = (C2Q0) C1Gf.A0G(str4);
                        if (c2q0 != null) {
                            ArrayList A0m = AnonymousClass001.A0m();
                            A0m.add(this.A08.A09);
                            C10682lY c10682lY = (C10682lY) c2m5;
                            C2lW A002 = C2lW.A00("SELECT output FROM workspec WHERE id IN (SELECT prerequisite_id FROM dependency WHERE work_spec_id=?)", 1);
                            if (str3 == null) {
                                A002.A1N(1);
                            } else {
                                A002.A1O(1, str3);
                            }
                            AbstractC10882mR abstractC10882mR = c10682lY.A01;
                            abstractC10882mR.assertNotSuspendingTransaction();
                            Cursor A003 = AbstractC10882mR.A00(abstractC10882mR, A002);
                            try {
                                ArrayList A0n = AnonymousClass001.A0n(A003.getCount());
                                while (A003.moveToNext()) {
                                    A0n.add(C08842Pw.A00(A003.getBlob(0)));
                                }
                                A003.close();
                                A002.A01();
                                A0m.addAll(A0n);
                                boolean z2 = c2q0 instanceof OverwritingInputMerger;
                                C08852Px c08852Px = new C08852Px();
                                HashMap A0p = AnonymousClass001.A0p();
                                Iterator it2 = A0m.iterator();
                                if (z2) {
                                    while (it2.hasNext()) {
                                        A0p.putAll(Collections.unmodifiableMap(((C08842Pw) it2.next()).A00));
                                    }
                                } else {
                                    while (it2.hasNext()) {
                                        Iterator A0t = AnonymousClass001.A0t(Collections.unmodifiableMap(((C08842Pw) it2.next()).A00));
                                        while (A0t.hasNext()) {
                                            Map.Entry A0w = AnonymousClass001.A0w(A0t);
                                            Object key = A0w.getKey();
                                            Object value = A0w.getValue();
                                            Class<?> cls = value.getClass();
                                            Object obj = A0p.get(key);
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
                                                        throw AnonymousClass002.A02();
                                                    }
                                                    int length4 = Array.getLength(value);
                                                    newInstance = Array.newInstance(cls2, length4 + 1);
                                                    System.arraycopy(value, 0, newInstance, 0, length4);
                                                    Array.set(newInstance, length4, obj);
                                                    value = newInstance;
                                                }
                                                A0p.put(key, value);
                                            } else if (cls.isArray()) {
                                                A0p.put(key, value);
                                            } else {
                                                newInstance = Array.newInstance(cls, 1);
                                                length = 0;
                                            }
                                            Array.set(newInstance, length, value);
                                            value = newInstance;
                                            A0p.put(key, value);
                                        }
                                    }
                                }
                                c08852Px.A00(A0p);
                                c08842Pw = new C08842Pw((Map<String, ?>) c08852Px.A00);
                                C08842Pw.A01(c08842Pw);
                            } catch (Throwable th) {
                                A003.close();
                                A002.A01();
                                throw th;
                            }
                        }
                    } catch (Exception e) {
                        AbstractC11092nF.A02(AbstractC11092nF.A00(), C2Q0.A00, C03K.A05("Trouble instantiating + ", str4), e);
                    }
                    A00 = AbstractC11092nF.A00();
                    str = A0J;
                    objArr = new Object[]{this.A08.A0F};
                    str2 = "Could not create Input Merger %s";
                    A00.A03(str, String.format(str2, objArr), new Throwable[0]);
                    A00();
                    return;
                }
                c08842Pw = c10612lN.A09;
                UUID fromString = UUID.fromString(str3);
                List<String> list = this.A0F;
                C2nt c2nt = this.A04;
                int i = this.A08.A00;
                C10432jd c10432jd = this.A01;
                Executor executor = c10432jd.A04;
                InterfaceC11562pY interfaceC11562pY = this.A0B;
                AbstractC10472jh abstractC10472jh = c10432jd.A03;
                WorkerParameters workerParameters = new WorkerParameters(c08842Pw, new C11002mp(workDatabase, this.A06, interfaceC11562pY), new C2nl(workDatabase, interfaceC11562pY), abstractC10472jh, c2nt, interfaceC11562pY, list, fromString, executor, i);
                ListenableWorker listenableWorker = this.A03;
                if (listenableWorker == null) {
                    listenableWorker = abstractC10472jh.A00(this.A00, workerParameters, this.A08.A0G);
                    this.A03 = listenableWorker;
                    if (listenableWorker == null) {
                        A00 = AbstractC11092nF.A00();
                        str = A0J;
                        objArr = new Object[]{this.A08.A0G};
                        str2 = "Could not create Worker %s";
                        A00.A03(str, String.format(str2, objArr), new Throwable[0]);
                        A00();
                        return;
                    }
                }
                if (listenableWorker.mUsed) {
                    A00 = AbstractC11092nF.A00();
                    str = A0J;
                    objArr = new Object[]{this.A08.A0G};
                    str2 = "Received an already-used Worker %s; WorkerFactory should return new instances";
                    A00.A03(str, String.format(str2, objArr), new Throwable[0]);
                    A00();
                    return;
                }
                listenableWorker.mUsed = true;
                workDatabase.beginTransaction();
                boolean z3 = true;
                if (c2m5.A4Q(str3) == c2lG2) {
                    C2m5.A00(C2lG.RUNNING, c2m5, str3);
                    C10682lY c10682lY2 = (C10682lY) c2m5;
                    AbstractC10882mR abstractC10882mR2 = c10682lY2.A01;
                    abstractC10882mR2.assertNotSuspendingTransaction();
                    AbstractC11132nV abstractC11132nV = c10682lY2.A03;
                    C2pV acquire = abstractC11132nV.acquire();
                    if (str3 == null) {
                        acquire.A1N(1);
                    } else {
                        acquire.A1O(1, str3);
                    }
                    abstractC10882mR2.beginTransaction();
                    try {
                        AbstractC10882mR.A02(abstractC10882mR2, acquire);
                    } finally {
                        abstractC10882mR2.endTransaction();
                        abstractC11132nV.release(acquire);
                    }
                } else {
                    z3 = false;
                }
                workDatabase.setTransactionSuccessful();
                if (!z3) {
                    if (c2m5.A4Q(str3) == C2lG.RUNNING) {
                        AbstractC11092nF.A00();
                        A01(true);
                        return;
                    } else {
                        AbstractC11092nF.A00();
                        A01(false);
                        return;
                    }
                }
                if (A02(this)) {
                    return;
                }
                final C2p2 c2p2 = new C2p2();
                Context context = this.A00;
                C10612lN c10612lN2 = this.A08;
                RunnableC11022mt runnableC11022mt = new RunnableC11022mt(context, workerParameters.A02, this.A03, c10612lN2, interfaceC11562pY);
                C11172nj c11172nj = (C11172nj) interfaceC11562pY;
                Executor executor2 = c11172nj.A02;
                executor2.execute(runnableC11022mt);
                final C2p2<Void> c2p22 = runnableC11022mt.A05;
                c2p22.addListener(new Runnable() { // from class: X.2nJ
                    public static final String __redex_internal_original_name = "WorkerWrapper$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            c2p22.get();
                            AbstractC11092nF.A00();
                            RunnableC10852mK runnableC10852mK = RunnableC10852mK.this;
                            ListenableFuture<C2cd> startWork = runnableC10852mK.A03.startWork();
                            runnableC10852mK.A0C = startWork;
                            c2p2.A05(startWork);
                        } catch (Throwable th2) {
                            c2p2.A07(th2);
                        }
                    }
                }, executor2);
                final String str5 = this.A0D;
                c2p2.addListener(new Runnable() { // from class: X.2n0
                    public static final String __redex_internal_original_name = "WorkerWrapper$2";

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // java.lang.Runnable
                    @SuppressLint({"SyntheticAccessor"})
                    public final void run() {
                        try {
                            try {
                                try {
                                    C2cd c2cd = (C2cd) c2p2.get();
                                    if (c2cd == null) {
                                        AbstractC11092nF.A00().A03(RunnableC10852mK.A0J, C1Ge.A0k(RunnableC10852mK.this.A08.A0G, "%s returned a null result. Treating it as a failure."), new Throwable[0]);
                                    } else {
                                        AbstractC11092nF.A00();
                                        RunnableC10852mK.this.A02 = c2cd;
                                    }
                                } catch (CancellationException unused) {
                                    AbstractC11092nF.A00();
                                }
                            } catch (InterruptedException | ExecutionException e2) {
                                AbstractC11092nF.A02(AbstractC11092nF.A00(), RunnableC10852mK.A0J, C1Ge.A0k(str5, "%s failed because it threw an exception/error"), e2);
                            }
                        } finally {
                            RunnableC10852mK.this.A03();
                        }
                    }
                }, c11172nj.A01);
                return;
            }
            AbstractC11092nF.A00().A03(A0J, C1Ge.A0k(str3, "Didn't find WorkSpec for id %s"), new Throwable[0]);
            A01(false);
            workDatabase.setTransactionSuccessful();
        } finally {
            workDatabase.endTransaction();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:104:0x016e, code lost:
    
        if (r8.isFinished() == false) goto L69;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03() {
        /*
            Method dump skipped, instructions count: 503
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC10852mK.A03():void");
    }
}
