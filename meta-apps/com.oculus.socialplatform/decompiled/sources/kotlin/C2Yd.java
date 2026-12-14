package kotlin;

import android.os.Handler;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;

/* renamed from: X.2Yd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Yd {
    public long A02;
    public InterfaceC10152ai A03;
    public C2Zi A04;
    public C2a9 A05;

    @Nullable
    public Runnable A06;
    public Runnable A07;
    public Future<?> A08;
    public boolean A09;
    public final Handler A0A;
    public final InterfaceC09342Xb<Boolean> A0B;
    public final ExecutorService A0C;
    public final ScheduledExecutorService A0D;
    public final RealtimeSinceBootClock A0E;
    public final C09802Zj A0F;
    public int A01 = 0;
    public int A00 = 0;

    public final synchronized boolean A02() {
        boolean z;
        Future<?> future = this.A08;
        if (future == null || future.isDone()) {
            if (this.A05 == null) {
                this.A00++;
                A00(this);
                A03();
            } else {
                A03();
            }
            z = true;
        } else {
            z = false;
        }
        return z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x003e, code lost:
    
        if (r8.A09 != false) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0072, code lost:
    
        if (r3.A4q(r6) == false) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A03() {
        /*
            r8 = this;
            r7 = r8
            monitor-enter(r7)
            java.lang.String r5 = "ConnectionRetryManager"
            r4 = 0
            X.2a9 r0 = r8.A05     // Catch: java.lang.Throwable -> Lcb
            if (r0 != 0) goto L11
            java.lang.String r0 = "next is called before having a strategy."
            kotlin.C0P1.A02(r5, r0)     // Catch: java.lang.Throwable -> Lcb
            goto Lc8
        L11:
            X.2ai r0 = r8.A03     // Catch: java.lang.Throwable -> Lcb
            boolean r0 = r0.A1o()     // Catch: java.lang.Throwable -> Lcb
            if (r0 == 0) goto Lc8
            java.util.concurrent.Future<?> r0 = r8.A08     // Catch: java.lang.Throwable -> Lc6
            if (r0 == 0) goto L25
            boolean r0 = r0.isDone()     // Catch: java.lang.Throwable -> Lc6
            if (r0 != 0) goto L25
            goto Lc4
        L25:
            int r0 = r8.A01     // Catch: java.lang.Throwable -> Lcb
            if (r0 != 0) goto L2f
            long r0 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> Lcb
            r8.A02 = r0     // Catch: java.lang.Throwable -> Lcb
        L2f:
            X.2Xb<java.lang.Boolean> r0 = r8.A0B     // Catch: java.lang.Throwable -> Lcb
            java.lang.Object r0 = r0.get()     // Catch: java.lang.Throwable -> Lcb
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)     // Catch: java.lang.Throwable -> Lcb
            if (r0 == 0) goto L40
            boolean r0 = r8.A09     // Catch: java.lang.Throwable -> Lc6
            r6 = 1
            if (r0 == 0) goto L41
        L40:
            r6 = 0
        L41:
            X.2a9 r3 = r8.A05     // Catch: java.lang.Throwable -> Lcb
            boolean r2 = r3.A4q(r6)     // Catch: java.lang.Throwable -> Lcb
            X.2Zl r1 = r3.A4R()     // Catch: java.lang.Throwable -> Lcb
            X.2Zl r0 = kotlin.EnumC09822Zl.BACK_TO_BACK     // Catch: java.lang.Throwable -> Lcb
            if (r2 != 0) goto L7a
            if (r1 != r0) goto L74
            java.util.concurrent.Future<?> r0 = r8.A08     // Catch: java.lang.Throwable -> Lcb
            if (r0 == 0) goto L5b
            r0.cancel(r4)     // Catch: java.lang.Throwable -> Lcb
            r0 = 0
            r8.A08 = r0     // Catch: java.lang.Throwable -> Lcb
        L5b:
            X.2Zi r0 = r8.A04     // Catch: java.lang.Throwable -> Lcb
            X.2Yn r0 = (kotlin.AbstractC09622Yn) r0     // Catch: java.lang.Throwable -> Lcb
            X.2Ym r0 = r0.A00     // Catch: java.lang.Throwable -> Lcb
            int r2 = r0.A01     // Catch: java.lang.Throwable -> Lcb
            int r1 = r0.A05     // Catch: java.lang.Throwable -> Lcb
            int r0 = r0.A02     // Catch: java.lang.Throwable -> Lcb
            X.2ZJ r3 = new X.2ZJ     // Catch: java.lang.Throwable -> Lcb
            r3.<init>(r2, r1, r0)     // Catch: java.lang.Throwable -> Lcb
            r8.A05 = r3     // Catch: java.lang.Throwable -> Lcb
            boolean r0 = r3.A4q(r6)     // Catch: java.lang.Throwable -> Lcb
            if (r0 != 0) goto L7a
        L74:
            java.lang.String r0 = "No more retry!"
            kotlin.C0P1.A02(r5, r0)     // Catch: java.lang.Throwable -> Lcb
            goto Lc8
        L7a:
            int r1 = r3.A5g(r6)     // Catch: java.lang.Throwable -> Lcb
            java.util.concurrent.Future<?> r0 = r8.A08     // Catch: java.lang.Throwable -> Lcb
            if (r0 == 0) goto L88
            r0.cancel(r4)     // Catch: java.lang.Throwable -> Lcb
            r0 = 0
            r8.A08 = r0     // Catch: java.lang.Throwable -> Lcb
        L88:
            if (r1 > 0) goto L8b
            goto L99
        L8b:
            java.util.concurrent.ScheduledExecutorService r4 = r8.A0D     // Catch: java.lang.Throwable -> Lcb
            java.lang.Runnable r3 = r8.A07     // Catch: java.lang.Throwable -> Lcb
            long r1 = (long) r1     // Catch: java.lang.Throwable -> Lcb
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS     // Catch: java.lang.Throwable -> Lcb
            java.util.concurrent.ScheduledFuture r0 = r4.schedule(r3, r1, r0)     // Catch: java.lang.Throwable -> Lcb
            r8.A08 = r0     // Catch: java.lang.Throwable -> Lcb
            goto Lb4
        L99:
            android.os.Handler r0 = r8.A0A     // Catch: java.lang.Throwable -> Lcb
            if (r0 == 0) goto Lbb
            android.os.Looper r0 = r0.getLooper()     // Catch: java.lang.Throwable -> Lcb
            java.lang.Thread r1 = r0.getThread()     // Catch: java.lang.Throwable -> Lcb
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> Lcb
            if (r1 != r0) goto Lbb
            java.lang.Runnable r0 = r8.A07     // Catch: java.lang.Throwable -> Lcb
            r0.run()     // Catch: java.lang.Throwable -> Lcb
            X.2W6<java.lang.Void> r0 = kotlin.C2W6.A01     // Catch: java.lang.Throwable -> Lcb
        Lb2:
            r8.A08 = r0     // Catch: java.lang.Throwable -> Lcb
        Lb4:
            int r0 = r8.A01     // Catch: java.lang.Throwable -> Lcb
            int r0 = r0 + 1
            r8.A01 = r0     // Catch: java.lang.Throwable -> Lcb
            goto Lc4
        Lbb:
            java.util.concurrent.ExecutorService r1 = r8.A0C     // Catch: java.lang.Throwable -> Lcb
            java.lang.Runnable r0 = r8.A07     // Catch: java.lang.Throwable -> Lcb
            java.util.concurrent.Future r0 = r1.submit(r0)     // Catch: java.lang.Throwable -> Lcb
            goto Lb2
        Lc4:
            r0 = 1
            goto Lc9
        Lc6:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> Lcb
        Lc8:
            r0 = 0
        Lc9:
            monitor-exit(r7)
            return r0
        Lcb:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> Lcd
        Lcd:
            r0 = move-exception
            monitor-exit(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Yd.A03():boolean");
    }

    public static void A00(C2Yd c2Yd) {
        Future<?> future = c2Yd.A08;
        if (future != null) {
            future.cancel(false);
            c2Yd.A08 = null;
        }
        C09612Ym c09612Ym = ((AbstractC09622Yn) c2Yd.A04).A00;
        final int i = c09612Ym.A03;
        final int i2 = c09612Ym.A06;
        final int i3 = c09612Ym.A04;
        c2Yd.A05 = new C2a9(i, i2, i3) { // from class: X.2Zo
            public int A00 = 0;
            public final int A01;
            public final int A02;
            public final int A03;

            @Override // kotlin.C2a9
            public final boolean A4q(boolean z) {
                return this.A00 < (z ? this.A01 : this.A02);
            }

            @Override // kotlin.C2a9
            public final EnumC09822Zl A4R() {
                return EnumC09822Zl.BACK_TO_BACK;
            }

            public final String toString() {
                return C1Ge.A0m("BackToBackRetryStrategy: attempt:%d/%d/%d, delay:%d seconds", new Object[]{Integer.valueOf(this.A00), Integer.valueOf(this.A01), Integer.valueOf(this.A02), Integer.valueOf(this.A03)});
            }

            {
                this.A01 = i;
                this.A02 = i2;
                this.A03 = i3;
            }

            @Override // kotlin.C2a9
            public final int A5g(boolean z) {
                if (!A4q(z)) {
                    return -1;
                }
                this.A00++;
                return this.A03;
            }
        };
        C09802Zj c09802Zj = c2Yd.A0F;
        c09802Zj.A00 = c09802Zj.A01;
        c2Yd.A01 = 0;
    }

    public final String A01() {
        String str;
        C2a9 c2a9 = this.A05;
        if (c2a9 == null) {
            str = "Strategy is not initialized";
        } else {
            EnumC09822Zl A4R = c2a9.A4R();
            str = A4R == EnumC09822Zl.BACK_OFF ? "back_off" : A4R == EnumC09822Zl.BACK_TO_BACK ? "back_to_back" : "undefined";
        }
        return C03K.A08(str, "_", this.A01);
    }

    public C2Yd(Handler handler, RealtimeSinceBootClock realtimeSinceBootClock, InterfaceC09342Xb interfaceC09342Xb, InterfaceC10152ai interfaceC10152ai, C2Zi c2Zi, ExecutorService executorService, ScheduledExecutorService scheduledExecutorService) {
        this.A0E = realtimeSinceBootClock;
        this.A0B = interfaceC09342Xb;
        this.A0C = executorService;
        this.A0D = scheduledExecutorService;
        this.A0A = handler;
        this.A04 = c2Zi;
        this.A03 = interfaceC10152ai;
        C09612Ym c09612Ym = ((AbstractC09622Yn) c2Zi).A00;
        this.A0F = new C09802Zj(c09612Ym.A01, c09612Ym.A02);
    }
}
