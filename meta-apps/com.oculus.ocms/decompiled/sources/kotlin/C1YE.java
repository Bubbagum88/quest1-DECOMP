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
/* renamed from: X.1YE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YE implements InterfaceC07361ks, C1m1 {
    public static final String A0B = C1WM.A01("Processor");
    public Context A00;
    public C1Vg A05;
    public WorkDatabase A06;
    public InterfaceC05221Tn A07;
    public List<C1iU> A08;
    public Map<String, C1YD> A02 = AnonymousClass000.A0e();
    public Map<String, C1YD> A03 = AnonymousClass000.A0e();
    public Set<String> A04 = C04780kz.A11();
    public final List<InterfaceC07361ks> A0A = AnonymousClass000.A0c();

    @Nullable
    public PowerManager.WakeLock A01 = null;
    public final Object A09 = C04790l0.A0i();

    public static boolean A01(@NonNull C1YD c1yd, @Nullable String str) {
        boolean zIsDone;
        if (c1yd == null) {
            C1WM.A02(C1WM.A00(), "WorkerWrapper could not be found for %s", A0B, new Object[]{str});
            return false;
        }
        c1yd.A0I = true;
        C1YD.A03(c1yd);
        ListenableFuture<C1f9> listenableFuture = c1yd.A0C;
        if (listenableFuture != null) {
            zIsDone = listenableFuture.isDone();
            c1yd.A0C.cancel(true);
        } else {
            zIsDone = false;
        }
        AbstractC05521Yb abstractC05521Yb = c1yd.A03;
        if (abstractC05521Yb == null || zIsDone) {
            C1WM.A00().A05(C1YD.A0J, String.format("WorkSpec %s is already done. Not interrupting.", c1yd.A08), new Throwable[0]);
        } else {
            abstractC05521Yb.mStopped = true;
            abstractC05521Yb.A02();
        }
        C1WM.A02(C1WM.A00(), "WorkerWrapper interrupted for %s", A0B, new Object[]{str});
        return true;
    }

    public static void A00(C1YE c1ye) {
        synchronized (c1ye.A09) {
            if (!(!c1ye.A03.isEmpty())) {
                Context context = c1ye.A00;
                Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                intent.setAction("ACTION_STOP_FOREGROUND");
                try {
                    context.startService(intent);
                } catch (Throwable th) {
                    C1WM.A00().A06(A0B, "Unable to stop foreground service", th);
                }
                PowerManager.WakeLock wakeLock = c1ye.A01;
                if (wakeLock != null) {
                    wakeLock.release();
                    c1ye.A01 = null;
                }
            }
        }
    }

    public final void A02(@NonNull InterfaceC07361ks interfaceC07361ks) {
        synchronized (this.A09) {
            this.A0A.add(interfaceC07361ks);
        }
    }

    public final void A03(@NonNull InterfaceC07361ks interfaceC07361ks) {
        synchronized (this.A09) {
            this.A0A.remove(interfaceC07361ks);
        }
    }

    public final boolean A04(@NonNull C1ZV c1zv, @Nullable final String str) {
        synchronized (this.A09) {
            if (A05(str)) {
                C1WM.A02(C1WM.A00(), "Work %s is already enqueued for processing", A0B, new Object[]{str});
                return false;
            }
            Context context = this.A00;
            C1Vg c1Vg = this.A05;
            InterfaceC05221Tn interfaceC05221Tn = this.A07;
            WorkDatabase workDatabase = this.A06;
            C1ZV c1zv2 = new C1ZV();
            Context applicationContext = context.getApplicationContext();
            List<C1iU> list = this.A08;
            if (c1zv != null) {
                c1zv2 = c1zv;
            }
            C1YD c1yd = new C1YD(applicationContext, c1Vg, c1zv2, workDatabase, this, interfaceC05221Tn, str, list);
            final C1ew<Boolean> c1ew = c1yd.A0A;
            C05781Zq c05781Zq = (C05781Zq) interfaceC05221Tn;
            c1ew.addListener(new Runnable(this, c1ew, str) { // from class: X.1Z8
                public static final String __redex_internal_original_name = "Processor$FutureListener";

                @NonNull
                public InterfaceC07361ks A00;

                @NonNull
                public ListenableFuture<Boolean> A01;

                @NonNull
                public String A02;

                @Override // java.lang.Runnable
                public final void run() {
                    boolean zA1Z;
                    try {
                        zA1Z = C04780kz.A1Z(this.A01.get());
                    } catch (InterruptedException | ExecutionException unused) {
                        zA1Z = true;
                    }
                    this.A00.A4Z(this.A02, zA1Z);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/1ks;Ljava/lang/String;Lcom/google/common/util/concurrent/ListenableFuture<Ljava/lang/Boolean;>;)V */
                {
                    this.A00 = this;
                    this.A02 = str;
                    this.A01 = c1ew;
                }
            }, c05781Zq.A02);
            this.A02.put(str, c1yd);
            c05781Zq.A01.execute(c1yd);
            C1WM c1wmA00 = C1WM.A00();
            String str2 = A0B;
            Object[] objArrA1S = C04790l0.A1S();
            objArrA1S[0] = AnonymousClass000.A0L(this);
            objArrA1S[1] = str;
            C1WM.A02(c1wmA00, "%s: processing %s", str2, objArrA1S);
            return true;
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
            java.util.Map<java.lang.String, X.1YD> r0 = r3.A02     // Catch: java.lang.Throwable -> L17
            boolean r0 = r0.containsKey(r4)     // Catch: java.lang.Throwable -> L17
            if (r0 != 0) goto L14
            java.util.Map<java.lang.String, X.1YD> r0 = r3.A03     // Catch: java.lang.Throwable -> L17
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1YE.A05(java.lang.String):boolean");
    }

    @Override // kotlin.InterfaceC07361ks
    public final void A4Z(@NonNull String str, boolean z) {
        synchronized (this.A09) {
            this.A02.remove(str);
            C1WM c1wmA00 = C1WM.A00();
            String str2 = A0B;
            Object[] objArr = new Object[3];
            objArr[0] = AnonymousClass000.A0L(this);
            objArr[1] = str;
            C04790l0.A1L(objArr, 2, z);
            C1WM.A02(c1wmA00, "%s %s executed; reschedule = %s", str2, objArr);
            Iterator<InterfaceC07361ks> it = this.A0A.iterator();
            while (it.hasNext()) {
                it.next().A4Z(str, z);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/1Vg;LX/1Tn;Landroidx/work/impl/WorkDatabase;Ljava/util/List<LX/1iU;>;)V */
    public C1YE(@NonNull Context context, @NonNull C1Vg c1Vg, @NonNull WorkDatabase workDatabase, @NonNull InterfaceC05221Tn interfaceC05221Tn, @NonNull List list) {
        this.A00 = context;
        this.A05 = c1Vg;
        this.A07 = interfaceC05221Tn;
        this.A06 = workDatabase;
        this.A08 = list;
    }
}
