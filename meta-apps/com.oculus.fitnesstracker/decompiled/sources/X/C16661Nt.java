package X;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.foreground.SystemForegroundService;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;

/* renamed from: X.1Nt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16661Nt implements C1Ub, C1ZP {
    public static final String A0B = C16v.A01("Processor");
    public Context A00;
    public C16q A05;
    public WorkDatabase A06;
    public C0yM A07;
    public List A08;
    public Map A02 = AnonymousClass000.A0j();
    public Map A03 = AnonymousClass000.A0j();
    public Set A04 = AnonymousClass001.A0R();
    public final List A0A = AnonymousClass000.A0i();
    public PowerManager.WakeLock A01 = null;
    public final Object A09 = AnonymousClass001.A0F();

    public static void A01(RunnableC16611No runnableC16611No) {
        boolean z;
        if (runnableC16611No != null) {
            runnableC16611No.A0I = true;
            RunnableC16611No.A02(runnableC16611No);
            ListenableFuture listenableFuture = runnableC16611No.A0C;
            if (listenableFuture != null) {
                z = listenableFuture.isDone();
                runnableC16611No.A0C.cancel(true);
            } else {
                z = false;
            }
            C1OF c1of = runnableC16611No.A03;
            if (c1of == null || z) {
                C16v.A00();
            } else {
                c1of.stop();
            }
        }
        C16v.A00();
    }

    public final boolean A04(C1T1 id, final String runtimeExtras) {
        synchronized (this.A09) {
            if (A05(runtimeExtras)) {
                C16v.A00();
                return false;
            }
            Context context = this.A00;
            C16q c16q = this.A05;
            C0yM c0yM = this.A07;
            WorkDatabase workDatabase = this.A06;
            C1T1 c1t1 = new C1T1();
            Context applicationContext = context.getApplicationContext();
            List list = this.A08;
            if (id != null) {
                c1t1 = id;
            }
            RunnableC16611No runnableC16611No = new RunnableC16611No(applicationContext, c16q, c1t1, workDatabase, this, c0yM, runtimeExtras, list);
            final C1AH c1ah = runnableC16611No.A0A;
            C18v c18v = (C18v) c0yM;
            c1ah.addListener(new Runnable(this, c1ah, runtimeExtras) { // from class: X.1R4
                public static final String __redex_internal_original_name = "Processor$FutureListener";
                public C1Ub A00;
                public ListenableFuture A01;
                public String A02;

                @Override // java.lang.Runnable
                public final void run() {
                    boolean z;
                    try {
                        z = AnonymousClass000.A1V(this.A01.get());
                    } catch (InterruptedException | ExecutionException unused) {
                        z = true;
                    }
                    this.A00.A5U(this.A02, z);
                }

                {
                    this.A00 = this;
                    this.A02 = runtimeExtras;
                    this.A01 = c1ah;
                }
            }, c18v.A02);
            this.A02.put(runtimeExtras, runnableC16611No);
            c18v.A01.execute(runnableC16611No);
            C16v.A00();
            return true;
        }
    }

    public static void A00(C16661Nt c16661Nt) {
        synchronized (c16661Nt.A09) {
            if (!(!c16661Nt.A03.isEmpty())) {
                Context context = c16661Nt.A00;
                Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                intent.setAction("ACTION_STOP_FOREGROUND");
                try {
                    context.startService(intent);
                } catch (Throwable th) {
                    C16v.A02(C16v.A00(), A0B, "Unable to stop foreground service", th);
                }
                PowerManager.WakeLock wakeLock = c16661Nt.A01;
                if (wakeLock != null) {
                    wakeLock.release();
                    c16661Nt.A01 = null;
                }
            }
        }
    }

    public final void A02(C1Ub executionListener) {
        synchronized (this.A09) {
            this.A0A.add(executionListener);
        }
    }

    public final void A03(C1Ub executionListener) {
        synchronized (this.A09) {
            this.A0A.remove(executionListener);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0012, code lost:
    
        if (r3.A03.containsKey(r4) != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A05(java.lang.String r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A09
            monitor-enter(r2)
            java.util.Map r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            boolean r0 = r0.containsKey(r4)     // Catch: java.lang.Throwable -> L17
            if (r0 != 0) goto L14
            java.util.Map r0 = r3.A03     // Catch: java.lang.Throwable -> L17
            boolean r1 = r0.containsKey(r4)     // Catch: java.lang.Throwable -> L17
            r0 = 0
            if (r1 == 0) goto L15
        L14:
            r0 = 1
        L15:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return r0
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16661Nt.A05(java.lang.String):boolean");
    }

    @Override // X.C1Ub
    public final void A5U(final String workSpecId, boolean needsReschedule) {
        synchronized (this.A09) {
            this.A02.remove(workSpecId);
            C16v.A00();
            Iterator it = this.A0A.iterator();
            while (it.hasNext()) {
                ((C1Ub) it.next()).A5U(workSpecId, needsReschedule);
            }
        }
    }

    public C16661Nt(Context appContext, C16q configuration, WorkDatabase workTaskExecutor, C0yM workDatabase, List schedulers) {
        this.A00 = appContext;
        this.A05 = configuration;
        this.A07 = workDatabase;
        this.A06 = workTaskExecutor;
        this.A08 = schedulers;
    }
}
