package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.ListenableWorker;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.foreground.SystemForegroundService;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mN implements InterfaceC11472oz, InterfaceC11542pW {
    public static final String A0B = AbstractC11092nF.A01("Processor");
    public Context A00;
    public C10432jd A05;
    public WorkDatabase A06;
    public InterfaceC11562pY A07;
    public List<InterfaceC10742lf> A08;
    public Map<String, RunnableC10852mK> A02 = AnonymousClass001.A0p();
    public Map<String, RunnableC10852mK> A03 = AnonymousClass001.A0p();
    public Set<String> A04 = AnonymousClass001.A0q();
    public final List<InterfaceC11472oz> A0A = AnonymousClass001.A0m();

    @Nullable
    public PowerManager.WakeLock A01 = null;
    public final Object A09 = C1Gd.A0e();

    public static void A01(@NonNull RunnableC10852mK runnableC10852mK) {
        boolean z;
        if (runnableC10852mK != null) {
            runnableC10852mK.A0I = true;
            RunnableC10852mK.A02(runnableC10852mK);
            ListenableFuture<C2cd> listenableFuture = runnableC10852mK.A0C;
            if (listenableFuture != null) {
                z = listenableFuture.isDone();
                runnableC10852mK.A0C.cancel(true);
            } else {
                z = false;
            }
            ListenableWorker listenableWorker = runnableC10852mK.A03;
            if (listenableWorker == null || z) {
                AbstractC11092nF.A00();
            } else {
                listenableWorker.stop();
            }
        }
        AbstractC11092nF.A00();
    }

    public final boolean A04(@NonNull C2nt id, @Nullable final String runtimeExtras) {
        synchronized (this.A09) {
            if (A05(runtimeExtras)) {
                AbstractC11092nF.A00();
                return false;
            }
            Context context = this.A00;
            C10432jd c10432jd = this.A05;
            InterfaceC11562pY interfaceC11562pY = this.A07;
            WorkDatabase workDatabase = this.A06;
            C2nt c2nt = new C2nt();
            Context applicationContext = context.getApplicationContext();
            List<InterfaceC10742lf> list = this.A08;
            if (id != null) {
                c2nt = id;
            }
            RunnableC10852mK runnableC10852mK = new RunnableC10852mK(applicationContext, c10432jd, c2nt, workDatabase, this, interfaceC11562pY, runtimeExtras, list);
            final C2p2<Boolean> c2p2 = runnableC10852mK.A0A;
            C11172nj c11172nj = (C11172nj) interfaceC11562pY;
            c2p2.addListener(new Runnable(this, c2p2, runtimeExtras) { // from class: X.2nM
                public static final String __redex_internal_original_name = "Processor$FutureListener";

                @NonNull
                public InterfaceC11472oz A00;

                @NonNull
                public ListenableFuture<Boolean> A01;

                @NonNull
                public String A02;

                @Override // java.lang.Runnable
                public final void run() {
                    boolean z;
                    try {
                        z = AnonymousClass001.A1Y(this.A01.get());
                    } catch (InterruptedException | ExecutionException unused) {
                        z = true;
                    }
                    this.A00.A6D(this.A02, z);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/2oz;Ljava/lang/String;Lcom/google/common/util/concurrent/ListenableFuture<Ljava/lang/Boolean;>;)V */
                {
                    this.A00 = this;
                    this.A02 = runtimeExtras;
                    this.A01 = c2p2;
                }
            }, c11172nj.A02);
            this.A02.put(runtimeExtras, runnableC10852mK);
            c11172nj.A01.execute(runnableC10852mK);
            AbstractC11092nF.A00();
            return true;
        }
    }

    public static void A00(C2mN c2mN) {
        synchronized (c2mN.A09) {
            if (!(!c2mN.A03.isEmpty())) {
                Context context = c2mN.A00;
                Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                intent.setAction("ACTION_STOP_FOREGROUND");
                try {
                    context.startService(intent);
                } catch (Throwable th) {
                    AbstractC11092nF.A02(AbstractC11092nF.A00(), A0B, "Unable to stop foreground service", th);
                }
                PowerManager.WakeLock wakeLock = c2mN.A01;
                if (wakeLock != null) {
                    wakeLock.release();
                    c2mN.A01 = null;
                }
            }
        }
    }

    public final void A02(@NonNull InterfaceC11472oz executionListener) {
        synchronized (this.A09) {
            this.A0A.add(executionListener);
        }
    }

    public final void A03(@NonNull InterfaceC11472oz executionListener) {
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
    public final boolean A05(@androidx.annotation.NonNull java.lang.String r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A09
            monitor-enter(r2)
            java.util.Map<java.lang.String, X.2mK> r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            boolean r0 = r0.containsKey(r4)     // Catch: java.lang.Throwable -> L17
            if (r0 != 0) goto L14
            java.util.Map<java.lang.String, X.2mK> r0 = r3.A03     // Catch: java.lang.Throwable -> L17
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2mN.A05(java.lang.String):boolean");
    }

    @Override // kotlin.InterfaceC11472oz
    public final void A6D(@NonNull final String workSpecId, boolean needsReschedule) {
        synchronized (this.A09) {
            this.A02.remove(workSpecId);
            AbstractC11092nF.A00();
            Iterator<InterfaceC11472oz> it = this.A0A.iterator();
            while (it.hasNext()) {
                it.next().A6D(workSpecId, needsReschedule);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/2jd;LX/2pY;Landroidx/work/impl/WorkDatabase;Ljava/util/List<LX/2lf;>;)V */
    public C2mN(@NonNull Context appContext, @NonNull C10432jd configuration, @NonNull WorkDatabase workTaskExecutor, @NonNull InterfaceC11562pY workDatabase, @NonNull List schedulers) {
        this.A00 = appContext;
        this.A05 = configuration;
        this.A07 = workDatabase;
        this.A06 = workTaskExecutor;
        this.A08 = schedulers;
    }
}
