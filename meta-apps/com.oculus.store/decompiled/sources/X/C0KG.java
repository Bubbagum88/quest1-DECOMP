package X;

import java.io.IOException;

/* renamed from: X.0KG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KG extends AbstractC04510Jc {
    public InterfaceC04800Kf A00;
    public long A01;
    public final C0KS A02;
    public volatile boolean A03;

    public C0KG(C0SU c0su, C0CR c0cr, C0CP c0cp, C0KS c0ks, Object obj, int i) {
        super(c0su, c0cr, c0cp, obj, 2, i, -9223372036854775807L, -9223372036854775807L);
        this.A02 = c0ks;
    }

    @Override // X.InterfaceC04790Ke
    public final void A2S() {
        this.A03 = true;
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() {
        if (this.A01 == 0) {
            this.A02.AB6(this.A00, -9223372036854775807L, -9223372036854775807L);
        }
        try {
            C0CP c0cp = this.A06;
            long j = this.A01;
            long j2 = c0cp.A03;
            C0CP c0cpA00 = c0cp.A00(j, j2 != -1 ? j2 - j : -1L);
            C0QG c0qg = C0QG.$redex_init_class;
            C04900Kp c04900Kp = this.A07;
            C0QG c0qg2 = new C0QG(c04900Kp, c0cpA00.A02, c04900Kp.AIN(c0cpA00));
            while (!this.A03) {
                try {
                    int iAJU = ((C04680Jt) this.A02).A05.AJU(c0qg2, C04680Jt.A09);
                    C0PR.A04(AnonymousClass002.A1N(iAJU, 1));
                    if (iAJU != 0) {
                        break;
                    }
                } finally {
                    this.A01 = c0qg2.A02 - c0cp.A02;
                }
            }
            try {
                c04900Kp.close();
            } catch (IOException unused) {
            }
        } catch (Throwable th) {
            try {
                this.A07.close();
            } catch (IOException unused2) {
            }
            throw th;
        }
    }
}
