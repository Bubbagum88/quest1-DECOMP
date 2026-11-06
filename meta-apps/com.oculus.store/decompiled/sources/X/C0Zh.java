package X;

import androidx.media3.common.util.Util;

/* renamed from: X.0Zh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Zh implements InterfaceC08970aQ {
    public long A00;
    public long A01;
    public C09050aY A02;
    public C08570Zf A03;

    @Override // X.InterfaceC08970aQ
    public final C0LU A3W() {
        final long j = this.A00;
        C0PR.A04(AnonymousClass002.A1I((j > (-1L) ? 1 : (j == (-1L) ? 0 : -1))));
        final C08570Zf c08570Zf = this.A03;
        return new C0LU(c08570Zf, j) { // from class: X.0Zg
            public final long A00;
            public final C08570Zf A01;

            {
                this.A01 = c08570Zf;
                this.A00 = j;
            }

            @Override // X.C0LU
            public final long A6o() {
                long j2 = this.A01.A07;
                if (j2 == 0) {
                    return -9223372036854775807L;
                }
                return (j2 * 1000000) / r6.A06;
            }

            @Override // X.C0LU
            public final C0LK A9T(long j2) {
                long j3;
                C08570Zf c08570Zf2 = this.A01;
                C09050aY c09050aY = c08570Zf2.A09;
                C0PR.A01(c09050aY);
                long[] jArr = c09050aY.A01;
                long[] jArr2 = c09050aY.A00;
                long j4 = c08570Zf2.A06;
                int iA09 = Util.A09(jArr, Math.max(0L, Math.min((j2 * j4) / 1000000, c08570Zf2.A07 - 1)), false);
                long j5 = 0;
                if (iA09 == -1) {
                    j3 = 0;
                } else {
                    j3 = jArr[iA09];
                    j5 = jArr2[iA09];
                }
                long j6 = this.A00;
                C05320Mg c05320Mg = new C05320Mg((j3 * 1000000) / j4, j6 + j5);
                if (c05320Mg.A01 == j2 || iA09 == jArr.length - 1) {
                    return new C0LK(c05320Mg, c05320Mg);
                }
                int i = iA09 + 1;
                return new C0LK(c05320Mg, new C05320Mg((jArr[i] * 1000000) / j4, j6 + jArr2[i]));
            }

            @Override // X.C0LU
            public final boolean ABx() {
                return true;
            }
        };
    }

    @Override // X.InterfaceC08970aQ
    public final long AJV(InterfaceC08860aF interfaceC08860aF) {
        long j = this.A01;
        if (j < 0) {
            return -1L;
        }
        long j2 = -(j + 2);
        this.A01 = -1L;
        return j2;
    }

    @Override // X.InterfaceC08970aQ
    public final void ANB(long j) {
        long[] jArr = this.A02.A01;
        this.A01 = jArr[Util.A09(jArr, j, true)];
    }
}
