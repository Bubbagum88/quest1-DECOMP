package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.foreground.SystemForegroundService;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BU implements C2E8, C2El {
    public static final String A0B = C20A.A01("Processor");
    public Context A00;
    public C1uy A05;
    public WorkDatabase A06;
    public C2Eo A07;
    public List<C2DQ> A08;
    public Map<String, C2BR> A02 = AnonymousClass000.A0l();
    public Map<String, C2BR> A03 = AnonymousClass000.A0l();
    public Set<String> A04 = AnonymousClass001.A03();
    public final List<C2E8> A0A = AnonymousClass000.A0j();

    @Nullable
    public PowerManager.WakeLock A01 = null;
    public final Object A09 = AnonymousClass001.A00();

    public static void A01(@NonNull C2BR c2br) {
        boolean zIsDone;
        if (c2br != null) {
            c2br.A0I = true;
            C2BR.A02(c2br);
            ListenableFuture<C1jx> listenableFuture = c2br.A0C;
            if (listenableFuture != null) {
                zIsDone = listenableFuture.isDone();
                c2br.A0C.cancel(true);
            } else {
                zIsDone = false;
            }
            AbstractC10472Br abstractC10472Br = c2br.A03;
            if (abstractC10472Br == null || zIsDone) {
                C20A.A00();
            } else {
                abstractC10472Br.mStopped = true;
                abstractC10472Br.A02();
            }
        }
        C20A.A00();
    }

    public final boolean A04(@NonNull C2CI c2ci, @Nullable final String str) {
        synchronized (this.A09) {
            if (A05(str)) {
                C20A.A00();
                return false;
            }
            Context context = this.A00;
            C1uy c1uy = this.A05;
            C2Eo c2Eo = this.A07;
            WorkDatabase workDatabase = this.A06;
            C2CI c2ci2 = new C2CI();
            Context applicationContext = context.getApplicationContext();
            List<C2DQ> list = this.A08;
            if (c2ci != null) {
                c2ci2 = c2ci;
            }
            C2BR c2br = new C2BR(applicationContext, c1uy, c2ci2, workDatabase, this, c2Eo, str, list);
            final C102828u<Boolean> c102828u = c2br.A0A;
            C2CR c2cr = (C2CR) c2Eo;
            c102828u.addListener(new Runnable(this, c102828u, str) { // from class: X.2CE
                public static final String __redex_internal_original_name = "Processor$FutureListener";

                @NonNull
                public C2E8 A00;

                @NonNull
                public ListenableFuture<Boolean> A01;

                @NonNull
                public String A02;

                @Override // java.lang.Runnable
                public final void run() {
                    boolean zA1X;
                    try {
                        zA1X = AnonymousClass000.A1X(this.A01.get());
                    } catch (InterruptedException | ExecutionException unused) {
                        zA1X = true;
                    }
                    this.A00.A5L(this.A02, zA1X);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/2E8;Ljava/lang/String;Lcom/google/common/util/concurrent/ListenableFuture<Ljava/lang/Boolean;>;)V */
                {
                    this.A00 = this;
                    this.A02 = str;
                    this.A01 = c102828u;
                }
            }, c2cr.A02);
            this.A02.put(str, c2br);
            c2cr.A01.execute(c2br);
            C20A.A00();
            return true;
        }
    }

    public static void A00(C2BU c2bu) {
        synchronized (c2bu.A09) {
            if (!(!c2bu.A03.isEmpty())) {
                Context context = c2bu.A00;
                Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                intent.setAction("ACTION_STOP_FOREGROUND");
                try {
                    context.startService(intent);
                } catch (Throwable th) {
                    C20A.A00().A03(A0B, "Unable to stop foreground service", th);
                }
                PowerManager.WakeLock wakeLock = c2bu.A01;
                if (wakeLock != null) {
                    wakeLock.release();
                    c2bu.A01 = null;
                }
            }
        }
    }

    public final void A02(@NonNull C2E8 c2e8) {
        synchronized (this.A09) {
            this.A0A.add(c2e8);
        }
    }

    public final void A03(@NonNull C2E8 c2e8) {
        synchronized (this.A09) {
            this.A0A.remove(c2e8);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0014  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A05(@androidx.annotation.NonNull java.lang.String r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A09
            monitor-enter(r2)
            java.util.Map<java.lang.String, X.2BR> r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            boolean r0 = r0.containsKey(r4)     // Catch: java.lang.Throwable -> L17
            if (r0 != 0) goto L14
            java.util.Map<java.lang.String, X.2BR> r0 = r3.A03     // Catch: java.lang.Throwable -> L17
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BU.A05(java.lang.String):boolean");
    }

    @Override // kotlin.C2E8
    public final void A5L(@NonNull String str, boolean z) {
        synchronized (this.A09) {
            this.A02.remove(str);
            C20A.A00();
            Iterator<C2E8> it = this.A0A.iterator();
            while (it.hasNext()) {
                it.next().A5L(str, z);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/1uy;LX/2Eo;Landroidx/work/impl/WorkDatabase;Ljava/util/List<LX/2DQ;>;)V */
    public C2BU(@NonNull Context context, @NonNull C1uy c1uy, @NonNull WorkDatabase workDatabase, @NonNull C2Eo c2Eo, @NonNull List list) {
        this.A00 = context;
        this.A05 = c1uy;
        this.A07 = c2Eo;
        this.A06 = workDatabase;
        this.A08 = list;
    }
}
