package kotlin;

import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12962tu {
    public final C2vP A05;
    public final Executor A07;
    public final Runnable A06 = new Runnable() { // from class: X.2ud
        public static final String __redex_internal_original_name = "JobScheduler$1";

        /* JADX WARN: Code restructure failed: missing block: B:12:0x0026, code lost:
        
            if (kotlin.C12342sa.A05(r5) != false) goto L12;
         */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r7 = this;
                X.2tu r6 = kotlin.C12962tu.this
                long r3 = android.os.SystemClock.uptimeMillis()
                monitor-enter(r6)
                X.2sa r5 = r6.A03     // Catch: java.lang.Throwable -> L40
                int r2 = r6.A00     // Catch: java.lang.Throwable -> L40
                r0 = 0
                r6.A03 = r0     // Catch: java.lang.Throwable -> L40
                r0 = 0
                r6.A00 = r0     // Catch: java.lang.Throwable -> L40
                java.lang.Integer r0 = kotlin.AnonymousClass004.A03     // Catch: java.lang.Throwable -> L40
                r6.A04 = r0     // Catch: java.lang.Throwable -> L40
                r6.A01 = r3     // Catch: java.lang.Throwable -> L40
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L40
                r1 = 1
                r0 = r2 & 1
                if (r0 == r1) goto L28
                r1 = 4
                r0 = r2 & 4
                if (r0 == r1) goto L28
                boolean r0 = kotlin.C12342sa.A05(r5)     // Catch: java.lang.Throwable -> L36
                if (r0 == 0) goto L2d
            L28:
                X.2vP r0 = r6.A05     // Catch: java.lang.Throwable -> L36
                r0.A8E(r5, r2)     // Catch: java.lang.Throwable -> L36
            L2d:
                if (r5 == 0) goto L32
                r5.close()
            L32:
                kotlin.C12962tu.A01(r6)
                return
            L36:
                r0 = move-exception
                if (r5 == 0) goto L3c
                r5.close()
            L3c:
                kotlin.C12962tu.A01(r6)
                throw r0
            L40:
                r0 = move-exception
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L40
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC13232ud.run():void");
        }
    };
    public final Runnable A08 = new Runnable() { // from class: X.2v2
        public static final String __redex_internal_original_name = "JobScheduler$2";

        @Override // java.lang.Runnable
        public final void run() {
            C12962tu c12962tu = C12962tu.this;
            c12962tu.A07.execute(c12962tu.A06);
        }
    };

    @GuardedBy("this")
    @Nullable
    @VisibleForTesting
    public C12342sa A03 = null;

    @GuardedBy("this")
    @VisibleForTesting
    public int A00 = 0;

    @GuardedBy("this")
    @VisibleForTesting
    public Integer A04 = AnonymousClass004.A00;

    @GuardedBy("this")
    @VisibleForTesting
    public long A02 = 0;

    @GuardedBy("this")
    @VisibleForTesting
    public long A01 = 0;

    public final void A02() {
        C12342sa c12342sa;
        synchronized (this) {
            c12342sa = this.A03;
            this.A03 = null;
            this.A00 = 0;
        }
        if (c12342sa != null) {
            c12342sa.close();
        }
    }

    public final boolean A04(@Nullable C12342sa c12342sa, int i) {
        C12342sa c12342sa2;
        if ((i & 1) != 1 && (i & 4) != 4 && !C12342sa.A05(c12342sa)) {
            return false;
        }
        synchronized (this) {
            c12342sa2 = this.A03;
            this.A03 = C12342sa.A03(c12342sa);
            this.A00 = i;
        }
        if (c12342sa2 == null) {
            return true;
        }
        c12342sa2.close();
        return true;
    }

    private void A00(long j) {
        Runnable runnable = this.A08;
        if (j <= 0) {
            runnable.run();
            return;
        }
        ScheduledExecutorService scheduledExecutorService = C2vO.A00;
        if (scheduledExecutorService == null) {
            scheduledExecutorService = Executors.newSingleThreadScheduledExecutor();
            C2vO.A00 = scheduledExecutorService;
        }
        scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
    }

    public C12962tu(C2vP c2vP, Executor executor) {
        this.A07 = executor;
        this.A05 = c2vP;
    }

    public static void A01(C12962tu c12962tu) {
        long j;
        boolean z;
        long uptimeMillis = SystemClock.uptimeMillis();
        synchronized (c12962tu) {
            if (c12962tu.A04 == AnonymousClass004.A04) {
                j = Math.max(c12962tu.A01 + 100, uptimeMillis);
                z = true;
                c12962tu.A02 = uptimeMillis;
                c12962tu.A04 = AnonymousClass004.A01;
            } else {
                c12962tu.A04 = AnonymousClass004.A00;
                j = 0;
                z = false;
            }
        }
        if (z) {
            c12962tu.A00(j - uptimeMillis);
        }
    }

    public final void A03() {
        long max;
        long uptimeMillis = SystemClock.uptimeMillis();
        synchronized (this) {
            C12342sa c12342sa = this.A03;
            int i = this.A00;
            if ((i & 1) == 1 || (i & 4) == 4 || C12342sa.A05(c12342sa)) {
                boolean z = false;
                switch (this.A04.intValue()) {
                    case 0:
                        max = Math.max(this.A01 + 100, uptimeMillis);
                        this.A02 = uptimeMillis;
                        this.A04 = AnonymousClass004.A01;
                        z = true;
                        break;
                    case 1:
                    default:
                        max = 0;
                        break;
                    case 2:
                        this.A04 = AnonymousClass004.A04;
                        max = 0;
                        break;
                }
                if (z) {
                    A00(max - uptimeMillis);
                }
            }
        }
    }
}
