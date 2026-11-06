package X;

import android.os.Looper;
import android.os.SystemClock;
import java.util.Map;

/* renamed from: X.2Tk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48332Tk implements C2U3 {
    public static final Map<Looper, C48332Tk> A07 = AnonymousClass000.A0w();
    public Thread A00;
    public C48352Tm A02;
    public final C48312Th A04;
    public final C2UA[] A05;
    public final boolean A06;
    public long A01 = 0;
    public final C48432Tx A03 = new C48432Tx();

    public C48332Tk(Looper looper, C2UA[] c2uaArr) {
        this.A06 = AnonymousClass000.A1X(looper, Looper.getMainLooper());
        this.A05 = c2uaArr;
        this.A04 = new C48312Th(c2uaArr);
    }

    @Override // X.C2U3
    public final void A4z() {
        C48352Tm c48352Tm = this.A02;
        if (c48352Tm != null) {
            this.A02 = null;
            ((AbstractC48392Tr) c48352Tm).A04 = SystemClock.uptimeMillis();
            ((AbstractC48392Tr) c48352Tm).A03 = SystemClock.currentThreadTimeMillis();
            if (this.A06) {
                C48352Tm.A09 = null;
            }
            c48352Tm.A05 = true;
            this.A04.A01(c48352Tm);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0096  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00cc  */
    /* JADX WARN: Removed duplicated region for block: B:55:? A[RETURN, SYNTHETIC] */
    @Override // X.C2U3
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AN0(android.os.Message r7) {
        /*
            r6 = this;
            X.2Tx r4 = r6.A03
            java.util.ArrayDeque<X.2Tm> r3 = r4.A00
            boolean r0 = r3.isEmpty()
            if (r0 != 0) goto L1e
            java.lang.Object r5 = r3.pollLast()
            X.2Tm r5 = (X.C48352Tm) r5
            if (r5 != 0) goto L43
        L12:
            java.util.concurrent.atomic.AtomicInteger r2 = r4.A02
            int r0 = r2.get()
            if (r0 <= 0) goto Lcc
            java.util.ArrayDeque<X.2Tm> r1 = r4.A01
            monitor-enter(r1)
            goto L20
        L1e:
            r5 = 0
            goto L12
        L20:
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L3e
            if (r0 != 0) goto L3c
            java.lang.Object r5 = r1.pollLast()     // Catch: java.lang.Throwable -> L3e
            X.2Tm r5 = (X.C48352Tm) r5     // Catch: java.lang.Throwable -> L3e
        L2c:
            java.lang.Object r0 = r1.pollFirst()     // Catch: java.lang.Throwable -> L3e
            X.2Tm r0 = (X.C48352Tm) r0     // Catch: java.lang.Throwable -> L3e
            if (r0 == 0) goto L38
            r3.addLast(r0)     // Catch: java.lang.Throwable -> L3e
            goto L2c
        L38:
            r0 = 0
            r2.set(r0)     // Catch: java.lang.Throwable -> L3e
        L3c:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L3e
            goto L41
        L3e:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L3e
            throw r0
        L41:
            if (r5 == 0) goto Lcc
        L43:
            java.lang.Thread r4 = r6.A00
            long r2 = r6.A01
            r0 = 1
            long r0 = r0 + r2
            r6.A01 = r0
            r5.A03 = r4
            r5.A00 = r2
            if (r7 != 0) goto L96
            r0 = 1
            r5.A09 = r0
        L55:
            long r0 = android.os.SystemClock.uptimeMillis()
            r5.A02 = r0
            long r0 = android.os.SystemClock.currentThreadTimeMillis()
            r5.A01 = r0
            java.lang.System.currentTimeMillis()
            java.util.concurrent.atomic.AtomicInteger r1 = r5.A08
            r0 = 0
            r1.set(r0)
            X.2Tu r0 = X.C2Tu.A02
            java.util.concurrent.atomic.AtomicBoolean r0 = r0.A00
            boolean r0 = r0.get()
            if (r0 == 0) goto L93
            java.lang.Integer r0 = X.C1VU.A0C
        L76:
            r5.A02 = r0
            r0 = 1
            r5.A06 = r0
            boolean r0 = r6.A06
            if (r0 == 0) goto L81
            X.C48352Tm.A09 = r5
        L81:
            X.2Th r0 = r6.A04
            r0.A01(r5)
            r6.A02 = r5
            long r3 = r6.A01
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L92
            r6.A01 = r1
        L92:
            return
        L93:
            java.lang.Integer r0 = X.C1VU.A01
            goto L76
        L96:
            r0 = 0
            r5.A09 = r0
            int r0 = r7.what
            r5.A00 = r0
            android.os.Handler r0 = r7.getTarget()
            if (r0 == 0) goto La9
            java.lang.Class r0 = r0.getClass()
            r5.A08 = r0
        La9:
            java.lang.Runnable r0 = r7.getCallback()
            if (r0 == 0) goto Lb5
            java.lang.Class r0 = r0.getClass()
            r5.A06 = r0
        Lb5:
            java.lang.Object r0 = r7.obj
            if (r0 == 0) goto Lbf
            java.lang.Class r0 = r0.getClass()
            r5.A07 = r0
        Lbf:
            long r3 = r7.getWhen()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L55
            r5.A05 = r3
            goto L55
        Lcc:
            X.2Tm r5 = new X.2Tm
            r5.<init>(r4)
            goto L43
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48332Tk.AN0(android.os.Message):void");
    }
}
