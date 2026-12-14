package X;

import android.os.SystemClock;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.129, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass129 {
    public final AnonymousClass142 A05;
    public final Executor A07;
    public final Runnable A06 = new Runnable() { // from class: X.12A
        public static final String __redex_internal_original_name = "JobScheduler$1";

        /* JADX WARN: Code restructure failed: missing block: B:12:0x0026, code lost:
        
            if (X.C11Z.A05(r5) != false) goto L12;
         */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r7 = this;
                X.129 r6 = X.AnonymousClass129.this
                long r3 = android.os.SystemClock.uptimeMillis()
                monitor-enter(r6)
                X.11Z r5 = r6.A03     // Catch: java.lang.Throwable -> L40
                int r2 = r6.A00     // Catch: java.lang.Throwable -> L40
                r0 = 0
                r6.A03 = r0     // Catch: java.lang.Throwable -> L40
                r0 = 0
                r6.A00 = r0     // Catch: java.lang.Throwable -> L40
                java.lang.Integer r0 = X.AnonymousClass003.A0C     // Catch: java.lang.Throwable -> L40
                r6.A04 = r0     // Catch: java.lang.Throwable -> L40
                r6.A01 = r3     // Catch: java.lang.Throwable -> L40
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L40
                r1 = 1
                r0 = r2 & 1
                if (r0 == r1) goto L28
                r1 = 4
                r0 = r2 & 4
                if (r0 == r1) goto L28
                boolean r0 = X.C11Z.A05(r5)     // Catch: java.lang.Throwable -> L36
                if (r0 == 0) goto L2d
            L28:
                X.142 r0 = r6.A05     // Catch: java.lang.Throwable -> L36
                r0.A7D(r5, r2)     // Catch: java.lang.Throwable -> L36
            L2d:
                if (r5 == 0) goto L32
                r5.close()
            L32:
                X.AnonymousClass129.A01(r6)
                return
            L36:
                r0 = move-exception
                if (r5 == 0) goto L3c
                r5.close()
            L3c:
                X.AnonymousClass129.A01(r6)
                throw r0
            L40:
                r0 = move-exception
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L40
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C12A.run():void");
        }
    };
    public final Runnable A08 = new Runnable() { // from class: X.12C
        public static final String __redex_internal_original_name = "JobScheduler$2";

        @Override // java.lang.Runnable
        public final void run() {
            AnonymousClass129 anonymousClass129 = AnonymousClass129.this;
            anonymousClass129.A07.execute(anonymousClass129.A06);
        }
    };
    public C11Z A03 = null;
    public int A00 = 0;
    public Integer A04 = AnonymousClass003.A00;
    public long A02 = 0;
    public long A01 = 0;

    public final void A02() {
        C11Z c11z;
        synchronized (this) {
            c11z = this.A03;
            this.A03 = null;
            this.A00 = 0;
        }
        if (c11z != null) {
            c11z.close();
        }
    }

    public final boolean A04(C11Z c11z, int i) {
        C11Z c11z2;
        if ((i & 1) != 1 && (i & 4) != 4 && !C11Z.A05(c11z)) {
            return false;
        }
        synchronized (this) {
            c11z2 = this.A03;
            this.A03 = C11Z.A03(c11z);
            this.A00 = i;
        }
        if (c11z2 == null) {
            return true;
        }
        c11z2.close();
        return true;
    }

    private void A00(long j) {
        Runnable runnable = this.A08;
        if (j <= 0) {
            runnable.run();
            return;
        }
        ScheduledExecutorService scheduledExecutorService = AnonymousClass143.A00;
        if (scheduledExecutorService == null) {
            scheduledExecutorService = Executors.newSingleThreadScheduledExecutor();
            AnonymousClass143.A00 = scheduledExecutorService;
        }
        scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
    }

    public AnonymousClass129(AnonymousClass142 anonymousClass142, Executor executor) {
        this.A07 = executor;
        this.A05 = anonymousClass142;
    }

    public static void A01(AnonymousClass129 anonymousClass129) {
        long j;
        boolean z;
        long uptimeMillis = SystemClock.uptimeMillis();
        synchronized (anonymousClass129) {
            if (anonymousClass129.A04 == AnonymousClass003.A0M) {
                j = Math.max(anonymousClass129.A01 + 100, uptimeMillis);
                z = true;
                anonymousClass129.A02 = uptimeMillis;
                anonymousClass129.A04 = AnonymousClass003.A01;
            } else {
                anonymousClass129.A04 = AnonymousClass003.A00;
                j = 0;
                z = false;
            }
        }
        if (z) {
            anonymousClass129.A00(j - uptimeMillis);
        }
    }

    public final void A03() {
        long max;
        long uptimeMillis = SystemClock.uptimeMillis();
        synchronized (this) {
            C11Z c11z = this.A03;
            int i = this.A00;
            if ((i & 1) == 1 || (i & 4) == 4 || C11Z.A05(c11z)) {
                boolean z = false;
                switch (this.A04.intValue()) {
                    case 0:
                        max = Math.max(this.A01 + 100, uptimeMillis);
                        this.A02 = uptimeMillis;
                        this.A04 = AnonymousClass003.A01;
                        z = true;
                        break;
                    case 1:
                    default:
                        max = 0;
                        break;
                    case 2:
                        this.A04 = AnonymousClass003.A0M;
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
