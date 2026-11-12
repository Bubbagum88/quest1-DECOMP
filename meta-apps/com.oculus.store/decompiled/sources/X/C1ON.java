package X;

import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Condition;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1ON, reason: invalid class name */
/* loaded from: classes.dex */
public class C1ON extends C1N0 {
    public static C1ON A03;
    public static final long A04;
    public static final long A05;
    public static final Condition A06;
    public static final ReentrantLock A07;
    public static final C1OP A08 = new C1OP();
    public int A00 = -1;
    public int A01;
    public long A02;

    static {
        ReentrantLock reentrantLock = new ReentrantLock();
        A07 = reentrantLock;
        Condition conditionNewCondition = reentrantLock.newCondition();
        C12060fs.A0L(conditionNewCondition);
        A06 = conditionNewCondition;
        long millis = TimeUnit.SECONDS.toMillis(60L);
        A04 = millis;
        A05 = TimeUnit.MILLISECONDS.toNanos(millis);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x006e A[Catch: all -> 0x0090, TryCatch #0 {all -> 0x0090, blocks: (B:7:0x0016, B:9:0x001a, B:11:0x0021, B:12:0x0030, B:15:0x0042, B:21:0x0059, B:23:0x005f, B:25:0x006e, B:26:0x0078, B:28:0x007f, B:22:0x005b, B:20:0x0053, B:32:0x008f, B:31:0x0088), top: B:36:0x0016 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007f A[Catch: all -> 0x0090, TRY_LEAVE, TryCatch #0 {all -> 0x0090, blocks: (B:7:0x0016, B:9:0x001a, B:11:0x0021, B:12:0x0030, B:15:0x0042, B:21:0x0059, B:23:0x005f, B:25:0x006e, B:26:0x0078, B:28:0x007f, B:22:0x005b, B:20:0x0053, B:32:0x008f, B:31:0x0088), top: B:36:0x0016 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08() {
        /*
            r10 = this;
            long r2 = r10.A01()
            boolean r1 = r10.A07()
            r8 = 0
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 != 0) goto L11
            if (r1 != 0) goto L11
            return
        L11:
            java.util.concurrent.locks.ReentrantLock r7 = X.C1ON.A07
            r7.lock()
            int r0 = r10.A01     // Catch: java.lang.Throwable -> L90
            if (r0 != 0) goto L88
            r6 = 1
            r10.A01 = r6     // Catch: java.lang.Throwable -> L90
            X.1ON r0 = X.C1ON.A03     // Catch: java.lang.Throwable -> L90
            if (r0 != 0) goto L30
            X.1ON r0 = new X.1ON     // Catch: java.lang.Throwable -> L90
            r0.<init>()     // Catch: java.lang.Throwable -> L90
            X.C1ON.A03 = r0     // Catch: java.lang.Throwable -> L90
            X.1OO r0 = new X.1OO     // Catch: java.lang.Throwable -> L90
            r0.<init>()     // Catch: java.lang.Throwable -> L90
            r0.start()     // Catch: java.lang.Throwable -> L90
        L30:
            long r4 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L90
            long r2 = r10.A01()     // Catch: java.lang.Throwable -> L90
            boolean r1 = r10.A07()     // Catch: java.lang.Throwable -> L90
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 == 0) goto L4c
            if (r1 == 0) goto L4c
            long r0 = r10.A00()     // Catch: java.lang.Throwable -> L90
            long r0 = r0 - r4
            long r2 = java.lang.Math.min(r2, r0)     // Catch: java.lang.Throwable -> L90
            goto L59
        L4c:
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 != 0) goto L59
            if (r1 == 0) goto L53
            goto L5b
        L53:
            java.lang.AssertionError r0 = new java.lang.AssertionError     // Catch: java.lang.Throwable -> L90
            r0.<init>()     // Catch: java.lang.Throwable -> L90
            goto L8f
        L59:
            long r4 = r4 + r2
            goto L5f
        L5b:
            long r4 = r10.A00()     // Catch: java.lang.Throwable -> L90
        L5f:
            r10.A02 = r4     // Catch: java.lang.Throwable -> L90
            X.1OP r5 = X.C1ON.A08     // Catch: java.lang.Throwable -> L90
            int r0 = r5.A00     // Catch: java.lang.Throwable -> L90
            int r4 = r0 + 1
            r5.A00 = r4     // Catch: java.lang.Throwable -> L90
            X.1ON[] r3 = r5.A01     // Catch: java.lang.Throwable -> L90
            int r2 = r3.length     // Catch: java.lang.Throwable -> L90
            if (r4 != r2) goto L78
            int r0 = r4 * 2
            X.1ON[] r1 = new X.C1ON[r0]     // Catch: java.lang.Throwable -> L90
            r0 = 0
            java.lang.System.arraycopy(r3, r0, r1, r0, r2)     // Catch: java.lang.Throwable -> L90
            r5.A01 = r1     // Catch: java.lang.Throwable -> L90
        L78:
            X.C1OP.A00(r10, r5, r4)     // Catch: java.lang.Throwable -> L90
            int r0 = r10.A00     // Catch: java.lang.Throwable -> L90
            if (r0 != r6) goto L84
            java.util.concurrent.locks.Condition r0 = X.C1ON.A06     // Catch: java.lang.Throwable -> L90
            r0.signal()     // Catch: java.lang.Throwable -> L90
        L84:
            r7.unlock()
            return
        L88:
            java.lang.String r1 = "Unbalanced enter/exit"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L90
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L90
        L8f:
            throw r0     // Catch: java.lang.Throwable -> L90
        L90:
            r0 = move-exception
            r7.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1ON.A08():void");
    }

    public final boolean A09() {
        ReentrantLock reentrantLock = A07;
        reentrantLock.lock();
        try {
            int i = this.A01;
            boolean z = false;
            this.A01 = 0;
            if (i == 1) {
                A08.A01(this);
            } else if (i == 2) {
                z = true;
            }
            return z;
        } finally {
            reentrantLock.unlock();
        }
    }
}
