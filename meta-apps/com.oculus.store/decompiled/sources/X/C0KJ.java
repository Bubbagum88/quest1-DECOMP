package X;

import java.io.IOException;

@Deprecated
/* renamed from: X.0KJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KJ extends AbstractC04530Je {
    public boolean A00;
    public long A01;
    public final int A02;
    public final C0SU A03;

    public C0KJ(C0SU c0su, C0SU c0su2, C0CR c0cr, C0CP c0cp, Object obj, int i, int i2, long j, long j2, long j3) {
        super(c0su, c0cr, c0cp, obj, i, j, j2, -9223372036854775807L, -9223372036854775807L, j3);
        this.A02 = i2;
        this.A03 = c0su2;
    }

    @Override // X.InterfaceC04790Ke
    public final void A2S() {
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() {
        C0KM c0km = ((AbstractC04530Je) this).A00;
        C0PR.A01(c0km);
        c0km.A00(0L);
        C0M7 c0m7ANT = c0km.ANT(0, this.A02);
        c0m7ANT.A57(this.A03);
        try {
            C0CP c0cp = this.A06;
            long j = this.A01;
            long j2 = c0cp.A03;
            C0CP c0cpA00 = c0cp.A00(j, j2 != -1 ? j2 - j : -1L);
            C04900Kp c04900Kp = this.A07;
            long jAIN = c04900Kp.AIN(c0cpA00);
            if (jAIN != -1) {
                jAIN += this.A01;
            }
            C0QG c0qg = C0QG.$redex_init_class;
            C0QG c0qg2 = new C0QG(c04900Kp, this.A01, jAIN);
            for (int iAKz = 0; iAKz != -1; iAKz = c0m7ANT.AKz(c0qg2, Integer.MAX_VALUE, true)) {
                this.A01 += iAKz;
            }
            C0M7.A01(c0m7ANT, 1, (int) this.A01, this.A04);
            try {
                c04900Kp.close();
            } catch (IOException unused) {
            }
            this.A00 = true;
        } catch (Throwable th) {
            try {
                this.A07.close();
            } catch (IOException unused2) {
            }
            throw th;
        }
    }
}
