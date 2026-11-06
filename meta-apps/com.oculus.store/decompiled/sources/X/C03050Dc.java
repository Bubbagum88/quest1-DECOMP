package X;

import android.os.Handler;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;

/* renamed from: X.0Dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03050Dc implements C0CC {
    public static final C0CD A0A = C0CD.A00();
    public static final C03V A0B = C03V.A02;
    public int A00;
    public int A01;
    public C03120Dk A02;
    public String A03;
    public final double A04;
    public final C0CC A05;
    public final C03120Dk A06;
    public final C03060Dd A07;
    public final AbrContextAwareConfiguration A08;
    public final InterfaceC51782e1 A09;

    public C03050Dc(C0CC c0cc, AbrContextAwareConfiguration abrContextAwareConfiguration, InterfaceC51782e1 interfaceC51782e1, String str, String str2, String str3, String str4, double d, int i, int i2, boolean z) {
        C03120Dk c03120Dk;
        C12060fs.A0X(str2, str3, str4, 6);
        C0W8 c0w8 = C0W8.A00;
        this.A01 = 50;
        this.A00 = 50;
        this.A09 = interfaceC51782e1;
        this.A07 = new C03060Dd(c0w8, this, this, str, str2, str3, str4);
        this.A08 = abrContextAwareConfiguration;
        this.A06 = new C03120Dk(10000);
        if (z) {
            synchronized (C03120Dk.A03) {
                c03120Dk = C03120Dk.A02;
                if (c03120Dk == null) {
                    c03120Dk = new C03120Dk(30000);
                    C03120Dk.A02 = c03120Dk;
                }
            }
        } else {
            c03120Dk = null;
        }
        this.A02 = c03120Dk;
        this.A01 = i;
        this.A00 = i2;
        this.A05 = c0cc;
        this.A04 = d;
    }

    @Override // X.InterfaceC03180Dq
    public final void A1e(Handler handler, InterfaceC10270ck interfaceC10270ck) {
        throw new C03200Ds();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0CC
    public final synchronized int A5f() {
        int iContainsKey;
        C03120Dk c03120Dk = this.A02;
        if (c03120Dk != null) {
            C03V c03v = A0B;
            synchronized (c03120Dk) {
                try {
                    iContainsKey = c03120Dk.A01.containsKey(c03v);
                } catch (Throwable th) {
                    throw th;
                }
            }
        } else {
            c03120Dk = this.A06;
            C03V c03v2 = A0B;
            synchronized (c03120Dk) {
                try {
                    iContainsKey = c03120Dk.A01.containsKey(c03v2);
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        }
        return iContainsKey;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0056, code lost:
    
        if (r3 >= (java.lang.System.currentTimeMillis() + r5)) goto L19;
     */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0036  */
    @Override // X.C0CC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC02940Cr A5k() {
        /*
            r12 = this;
            X.0Dk r1 = r12.A06
            X.03V r8 = X.C03050Dc.A0B
            java.util.Map<X.03V, X.0Dr> r0 = r1.A01
            java.lang.Object r7 = r0.get(r8)
            X.0Dr r7 = (X.C03190Dr) r7
            if (r7 == 0) goto L36
            long r3 = r7.A00
            int r0 = r1.A00
            long r5 = (long) r0
            r1 = 0
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L22
            long r1 = java.lang.System.currentTimeMillis()
            long r1 = r1 + r5
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L36
        L22:
            X.0Dl r0 = r7.A01
            long r6 = r0.A06
            long r8 = r0.A08
            long r10 = r0.A07
            int r4 = r12.A01
            int r5 = r12.A00
            double r2 = r12.A04
            X.0C8 r1 = new X.0C8
            r1.<init>(r2, r4, r5, r6, r8, r10)
            return r1
        L36:
            X.0Dk r1 = r12.A02
            if (r1 == 0) goto L59
            java.util.Map<X.03V, X.0Dr> r0 = r1.A01
            java.lang.Object r7 = r0.get(r8)
            X.0Dr r7 = (X.C03190Dr) r7
            if (r7 == 0) goto L59
            long r3 = r7.A00
            int r0 = r1.A00
            long r5 = (long) r0
            r1 = 0
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L22
            long r1 = java.lang.System.currentTimeMillis()
            long r1 = r1 + r5
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L59
            goto L22
        L59:
            X.0CC r0 = r12.A05
            X.0Cr r1 = r0.A5k()
            java.lang.String r0 = "null cannot be cast to non-null type com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate"
            X.C12060fs.A0Y(r1, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03050Dc.A5k():X.0Cr");
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0047 A[Catch: all -> 0x0052, TRY_LEAVE, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0005, B:6:0x0007, B:11:0x0016, B:26:0x0035, B:28:0x003b, B:30:0x0041, B:33:0x0047, B:38:0x0051, B:17:0x001d, B:18:0x0021, B:23:0x0030), top: B:42:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0022 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.InterfaceC03180Dq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized long A5o() {
        /*
            r6 = this;
            monitor-enter(r6)
            X.0Dk r2 = r6.A02     // Catch: java.lang.Throwable -> L52
            if (r2 == 0) goto L1d
            X.03V r1 = X.C03050Dc.A0B     // Catch: java.lang.Throwable -> L52
            monitor-enter(r2)     // Catch: java.lang.Throwable -> L52
            java.util.Map<X.03V, X.0Dr> r0 = r2.A01     // Catch: java.lang.Throwable -> L1a
            java.lang.Object r0 = r0.get(r1)     // Catch: java.lang.Throwable -> L1a
            X.0Dr r0 = (X.C03190Dr) r0     // Catch: java.lang.Throwable -> L1a
            if (r0 == 0) goto L15
            X.0Dl r5 = r0.A01     // Catch: java.lang.Throwable -> L1a
            goto L16
        L15:
            r5 = 0
        L16:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L52
            if (r5 != 0) goto L31
            goto L1d
        L1a:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L1a
            goto L51
        L1d:
            X.0Dk r2 = r6.A06     // Catch: java.lang.Throwable -> L52
            X.03V r1 = X.C03050Dc.A0B     // Catch: java.lang.Throwable -> L52
            monitor-enter(r2)     // Catch: java.lang.Throwable -> L52
            java.util.Map<X.03V, X.0Dr> r0 = r2.A01     // Catch: java.lang.Throwable -> L4f
            java.lang.Object r0 = r0.get(r1)     // Catch: java.lang.Throwable -> L4f
            X.0Dr r0 = (X.C03190Dr) r0     // Catch: java.lang.Throwable -> L4f
            if (r0 == 0) goto L2f
            X.0Dl r5 = r0.A01     // Catch: java.lang.Throwable -> L4f
            goto L30
        L2f:
            r5 = 0
        L30:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L52
        L31:
            r3 = 0
            if (r5 == 0) goto L47
            long r1 = r5.A08     // Catch: java.lang.Throwable -> L52
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 > 0) goto L43
            long r1 = r5.A06     // Catch: java.lang.Throwable -> L52
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 > 0) goto L43
            long r1 = r5.A07     // Catch: java.lang.Throwable -> L52
        L43:
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 != 0) goto L4d
        L47:
            X.0CC r0 = r6.A05     // Catch: java.lang.Throwable -> L52
            long r1 = r0.A5o()     // Catch: java.lang.Throwable -> L52
        L4d:
            monitor-exit(r6)
            return r1
        L4f:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4f
        L51:
            throw r0     // Catch: java.lang.Throwable -> L52
        L52:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L52
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03050Dc.A5o():long");
    }

    @Override // X.C0CC
    public final /* bridge */ /* synthetic */ C0CD A7Z(String str) {
        C12060fs.A0P(str, 1);
        return this.A09 == null ? A0A : C0CD.A00();
    }

    @Override // X.InterfaceC03180Dq
    public final /* bridge */ /* synthetic */ C0CB AAE() {
        return this.A07;
    }

    @Override // X.InterfaceC03180Dq
    public final void AKJ(InterfaceC10270ck interfaceC10270ck) {
        throw new C03200Ds();
    }
}
