package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public abstract class Z0 implements InterfaceC0124Wq {
    public boolean A00;
    public final ZF A01;
    public final /* synthetic */ Yd A02;

    public Z0(Yd yd) {
        this.A02 = yd;
        this.A01 = new ZF(yd.A04.timeout());
    }

    public final void A00(boolean z) throws IOException {
        Yd yd = this.A02;
        int i = yd.A00;
        if (i != 6) {
            if (i != 5) {
                throw C0122Wf.A09(i);
            }
            Yd.A00(this.A01);
            yd.A00 = 6;
            Yf yf = yd.A03;
            if (yf != null) {
                yf.A05(yd, !z);
            }
        }
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A01;
    }
}
