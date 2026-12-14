package X;

import com.facebook.redex.IDxCallbackShape1S0201000_1;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1D9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D9 implements C1DL {
    public final C15661Cm A00;
    public final C1Cw A01;
    public final C15711Cx A02;
    public final AtomicInteger A03 = C06920gn.A0a();

    @Override // X.C1DL
    public final void A3S(C1DK c1dk) {
        int andIncrement = this.A03.getAndIncrement();
        this.A00.A02(836648721, andIncrement);
        this.A02.A3S(new IDxCallbackShape1S0201000_1(this, c1dk, andIncrement, 1));
    }

    public C1D9(C15661Cm c15661Cm, C1Cw c1Cw, C15711Cx c15711Cx) {
        this.A00 = c15661Cm;
        this.A02 = c15711Cx;
        this.A01 = c1Cw;
    }
}
