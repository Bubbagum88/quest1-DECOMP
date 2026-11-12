package X;

import java.io.EOFException;
import java.io.IOException;
import java.math.BigInteger;

/* renamed from: X.0ZL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZL implements InterfaceC08970aQ {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public int A06;
    public long A07;
    public final long A08;
    public final long A09;
    public final C08500Yw A0A;
    public final C0ZM A0B;

    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0ZL(X.C0ZM r6, long r7, long r9, long r11, long r13, boolean r15) {
        /*
            r5 = this;
            r5.<init>()
            r3 = 0
            r2 = 0
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 < 0) goto Lf
            int r1 = (r9 > r7 ? 1 : (r9 == r7 ? 0 : -1))
            r0 = 1
            if (r1 > 0) goto L10
        Lf:
            r0 = 0
        L10:
            X.C0PR.A03(r0)
            r5.A0B = r6
            r5.A09 = r7
            r5.A08 = r9
            long r9 = r9 - r7
            int r0 = (r11 > r9 ? 1 : (r11 == r9 ? 0 : -1))
            if (r0 == 0) goto L2a
            if (r15 != 0) goto L2a
            r5.A06 = r2
        L22:
            X.0Yw r0 = new X.0Yw
            r0.<init>()
            r5.A0A = r0
            return
        L2a:
            r5.A05 = r13
            r0 = 4
            r5.A06 = r0
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZL.<init>(X.0ZM, long, long, long, long, boolean):void");
    }

    @Override // X.InterfaceC08970aQ
    public final /* bridge */ /* synthetic */ C0LU A3W() {
        if (this.A05 != 0) {
            return new C0LU() { // from class: X.0ZN
                @Override // X.C0LU
                public final long A6o() {
                    return (this.A00.A05 * 1000000) / r0.A0B.A00;
                }

                @Override // X.C0LU
                public final C0LK A9T(long j) {
                    C0ZL c0zl = this.A00;
                    long j2 = c0zl.A09;
                    BigInteger bigIntegerValueOf = BigInteger.valueOf((c0zl.A0B.A00 * j) / 1000000);
                    long j3 = c0zl.A08;
                    C05320Mg c05320Mg = new C05320Mg(j, Math.max(j2, Math.min((j2 + bigIntegerValueOf.multiply(BigInteger.valueOf(j3 - j2)).divide(BigInteger.valueOf(c0zl.A05)).longValue()) - 30000, j3 - 1)));
                    return new C0LK(c05320Mg, c05320Mg);
                }

                @Override // X.C0LU
                public final boolean ABx() {
                    return true;
                }
            };
        }
        return null;
    }

    @Override // X.InterfaceC08970aQ
    public final long AJV(InterfaceC08860aF interfaceC08860aF) throws IOException {
        long j;
        long jMax;
        int i = this.A06;
        if (i == 0) {
            long j2 = ((C0QG) interfaceC08860aF).A02;
            this.A07 = j2;
            this.A06 = 1;
            long j3 = this.A08 - 65307;
            if (j3 > j2) {
                return j3;
            }
        } else if (i != 1) {
            if (i == 2) {
                long j4 = this.A02;
                long j5 = this.A00;
                if (j4 != j5) {
                    C0QG c0qg = (C0QG) interfaceC08860aF;
                    long j6 = c0qg.A02;
                    C08500Yw c08500Yw = this.A0A;
                    if (c08500Yw.A00(interfaceC08860aF, j5)) {
                        c08500Yw.A01(interfaceC08860aF, false);
                        c0qg.A01 = 0;
                        long j7 = this.A04;
                        long j8 = c08500Yw.A04;
                        long j9 = j7 - j8;
                        int i2 = c08500Yw.A01 + c08500Yw.A00;
                        if (0 > j9 || j9 >= 72000) {
                            if (j9 < 0) {
                                this.A00 = j6;
                                this.A01 = j8;
                            } else {
                                this.A02 = c0qg.A02 + i2;
                                this.A03 = j8;
                            }
                            long j10 = this.A00;
                            jMax = this.A02;
                            long j11 = j10 - jMax;
                            if (j11 < 100000) {
                                this.A00 = jMax;
                            } else {
                                jMax = Math.max(jMax, Math.min((c0qg.A02 - (i2 * (j9 <= 0 ? 2L : 1L))) + ((j9 * j11) / (this.A01 - this.A03)), j10 - 1));
                            }
                        }
                    } else {
                        jMax = this.A02;
                        if (jMax == j6) {
                            throw AnonymousClass000.A0T("No ogg page can be found.");
                        }
                    }
                    if (jMax != -1) {
                        return jMax;
                    }
                }
                this.A06 = 3;
            } else if (i != 3) {
                return -1L;
            }
            while (true) {
                C08500Yw c08500Yw2 = this.A0A;
                c08500Yw2.A00(interfaceC08860aF, -1L);
                c08500Yw2.A01(interfaceC08860aF, false);
                if (c08500Yw2.A04 > this.A04) {
                    ((C0QG) interfaceC08860aF).A01 = 0;
                    this.A06 = 4;
                    return -(this.A03 + 2);
                }
                C0QG c0qg2 = (C0QG) interfaceC08860aF;
                c0qg2.AMs(c08500Yw2.A01 + c08500Yw2.A00, false);
                this.A02 = c0qg2.A02;
                this.A03 = c08500Yw2.A04;
            }
        }
        C08500Yw c08500Yw3 = this.A0A;
        c08500Yw3.A03 = 0;
        c08500Yw3.A04 = 0L;
        c08500Yw3.A02 = 0;
        c08500Yw3.A01 = 0;
        c08500Yw3.A00 = 0;
        if (!c08500Yw3.A00(interfaceC08860aF, -1L)) {
            throw new EOFException();
        }
        c08500Yw3.A01(interfaceC08860aF, false);
        C0QG c0qg3 = (C0QG) interfaceC08860aF;
        c0qg3.AMs(c08500Yw3.A01 + c08500Yw3.A00, false);
        while (true) {
            j = c08500Yw3.A04;
            if ((c08500Yw3.A03 & 4) == 4 || !c08500Yw3.A00(interfaceC08860aF, -1L) || c0qg3.A02 >= this.A08 || !c08500Yw3.A01(interfaceC08860aF, true)) {
                break;
            }
            try {
                c0qg3.AMs(c08500Yw3.A01 + c08500Yw3.A00, false);
            } catch (EOFException unused) {
            }
        }
        this.A05 = j;
        this.A06 = 4;
        return this.A07;
    }

    @Override // X.InterfaceC08970aQ
    public final void ANB(long j) {
        long j2 = this.A05;
        this.A04 = Math.max(0L, Math.min(j, j2 - 1));
        this.A06 = 2;
        this.A02 = this.A09;
        this.A00 = this.A08;
        this.A03 = 0L;
        this.A01 = j2;
    }
}
