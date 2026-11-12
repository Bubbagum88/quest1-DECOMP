package X;

import android.os.SystemClock;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1vH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40311vH {
    public final int A05;
    public final InterfaceC40401vQ A06;
    public final Executor A08;
    public final Runnable A07 = new Runnable() { // from class: X.1vI
        public static final String __redex_internal_original_name = "JobScheduler$1";

        /* JADX WARN: Removed duplicated region for block: B:13:0x002a A[Catch: all -> 0x0038, TryCatch #1 {all -> 0x0038, blocks: (B:11:0x0024, B:13:0x002a), top: B:28:0x0024 }] */
        /* JADX WARN: Removed duplicated region for block: B:15:0x0031 A[DONT_GENERATE] */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r7 = this;
                X.1vH r6 = r7.A00
                long r3 = android.os.SystemClock.uptimeMillis()
                monitor-enter(r6)
                X.1tl r5 = r6.A03     // Catch: java.lang.Throwable -> L42
                int r2 = r6.A00     // Catch: java.lang.Throwable -> L42
                r0 = 0
                r6.A03 = r0     // Catch: java.lang.Throwable -> L42
                r0 = 0
                r6.A00 = r0     // Catch: java.lang.Throwable -> L42
                java.lang.Integer r0 = X.C1VU.A0C     // Catch: java.lang.Throwable -> L42
                r6.A04 = r0     // Catch: java.lang.Throwable -> L42
                r6.A01 = r3     // Catch: java.lang.Throwable -> L42
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L42
                r1 = 1
                r0 = r2 & 1
                if (r0 == r1) goto L2a
                r1 = 4
                r0 = r2 & 4
                if (r0 == r1) goto L2a
                if (r5 == 0) goto L34
                boolean r0 = r5.A08()     // Catch: java.lang.Throwable -> L38
                if (r0 == 0) goto L31
            L2a:
                X.1vQ r0 = r6.A06     // Catch: java.lang.Throwable -> L38
                r0.AKy(r5, r2)     // Catch: java.lang.Throwable -> L38
                if (r5 == 0) goto L34
            L31:
                r5.close()
            L34:
                X.C40311vH.A01(r6)
                return
            L38:
                r0 = move-exception
                if (r5 == 0) goto L3e
                r5.close()
            L3e:
                X.C40311vH.A01(r6)
                throw r0
            L42:
                r0 = move-exception
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L42
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: X.RunnableC40321vI.run():void");
        }
    };
    public final Runnable A09 = new Runnable() { // from class: X.1vL
        public static final String __redex_internal_original_name = "JobScheduler$2";

        @Override // java.lang.Runnable
        public final void run() {
            C40311vH c40311vH = this.A00;
            c40311vH.A08.execute(c40311vH.A07);
        }
    };
    public C39501tl A03 = null;
    public int A00 = 0;
    public Integer A04 = C1VU.A00;
    public long A02 = 0;
    public long A01 = 0;

    public C40311vH(InterfaceC40401vQ interfaceC40401vQ, Executor executor, int i) {
        this.A08 = executor;
        this.A06 = interfaceC40401vQ;
        this.A05 = i;
    }

    private void A00(long j) {
        Runnable runnable = this.A09;
        if (j <= 0) {
            runnable.run();
            return;
        }
        ScheduledExecutorService scheduledExecutorServiceNewSingleThreadScheduledExecutor = AbstractC40411vR.A00;
        if (scheduledExecutorServiceNewSingleThreadScheduledExecutor == null) {
            scheduledExecutorServiceNewSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor();
            AbstractC40411vR.A00 = scheduledExecutorServiceNewSingleThreadScheduledExecutor;
        }
        scheduledExecutorServiceNewSingleThreadScheduledExecutor.schedule(runnable, j, TimeUnit.MILLISECONDS);
    }

    public static void A01(C40311vH c40311vH) {
        long jMax;
        boolean z;
        long jUptimeMillis = SystemClock.uptimeMillis();
        synchronized (c40311vH) {
            if (c40311vH.A04 == C1VU.A0N) {
                jMax = jUptimeMillis;
                if ((c40311vH.A00 & 1) != 1) {
                    jMax = Math.max(c40311vH.A01 + c40311vH.A05, jUptimeMillis);
                }
                c40311vH.A02 = jUptimeMillis;
                c40311vH.A04 = C1VU.A01;
                z = true;
            } else {
                c40311vH.A04 = C1VU.A00;
                jMax = 0;
                z = false;
            }
        }
        if (z) {
            c40311vH.A00(jMax - jUptimeMillis);
        }
    }

    public static void A02(C40311vH c40311vH) {
        long jMax;
        long jUptimeMillis = SystemClock.uptimeMillis();
        synchronized (c40311vH) {
            C39501tl c39501tl = c40311vH.A03;
            int i = c40311vH.A00;
            if ((i & 1) == 1 || (i & 4) == 4 || (c39501tl != null && c39501tl.A08())) {
                boolean z = false;
                int iIntValue = c40311vH.A04.intValue();
                if (iIntValue != 0) {
                    if (iIntValue == 2) {
                        c40311vH.A04 = C1VU.A0N;
                    }
                    jMax = 0;
                } else {
                    jMax = jUptimeMillis;
                    if ((c40311vH.A00 & 1) != 1) {
                        jMax = Math.max(c40311vH.A01 + c40311vH.A05, jUptimeMillis);
                    }
                    c40311vH.A02 = jUptimeMillis;
                    c40311vH.A04 = C1VU.A01;
                    z = true;
                }
                if (z) {
                    c40311vH.A00(jMax - jUptimeMillis);
                }
            }
        }
    }

    public final void A03() {
        C39501tl c39501tl;
        synchronized (this) {
            c39501tl = this.A03;
            this.A03 = null;
            this.A00 = 0;
        }
        if (c39501tl != null) {
            c39501tl.close();
        }
    }

    public final boolean A04(C39501tl c39501tl, int i) {
        C39501tl c39501tl2;
        if ((i & 1) != 1 && (i & 4) != 4 && (c39501tl == null || !c39501tl.A08())) {
            return false;
        }
        synchronized (this) {
            c39501tl2 = this.A03;
            this.A03 = c39501tl != null ? C39501tl.A01(c39501tl) : null;
            this.A00 = i;
        }
        if (c39501tl2 == null) {
            return true;
        }
        c39501tl2.close();
        return true;
    }
}
