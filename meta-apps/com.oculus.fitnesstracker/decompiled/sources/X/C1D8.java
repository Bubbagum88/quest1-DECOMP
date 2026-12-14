package X;

import com.facebook.redex.IDxCallbackShape1S0201000_1;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1D8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D8 implements C1DL {
    public final C15661Cm A00;
    public final C1Cw A01;
    public final C15721Cy A02;
    public final AtomicInteger A03 = C06920gn.A0a();

    @Override // X.C1DL
    public final void A3S(C1DK c1dk) {
        int andIncrement = this.A03.getAndIncrement();
        this.A00.A02(836636834, andIncrement);
        this.A02.A3S(new IDxCallbackShape1S0201000_1(this, c1dk, andIncrement, 0));
    }

    public C1D8(C15661Cm c15661Cm, C15721Cy c15721Cy, C1Cw c1Cw) {
        this.A00 = c15661Cm;
        this.A02 = c15721Cy;
        this.A01 = c1Cw;
    }
}
