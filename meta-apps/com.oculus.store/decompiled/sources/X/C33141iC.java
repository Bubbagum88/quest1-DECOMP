package X;

/* renamed from: X.1iC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33141iC extends AbstractC32901hh<T>.ObserverWrapper {
    public int A00 = -1;
    public boolean A01;
    public final InterfaceC30461dI<? super T> A02;
    public final /* synthetic */ AbstractC32901hh A03;
    public final /* synthetic */ AbstractC32901hh A04;

    public C33141iC(AbstractC32901hh abstractC32901hh, InterfaceC30461dI<? super T> interfaceC30461dI) {
        this.A04 = abstractC32901hh;
        this.A03 = abstractC32901hh;
        this.A02 = interfaceC30461dI;
    }

    public final void A00(boolean z) {
        if (z != this.A01) {
            this.A01 = z;
            AbstractC32901hh abstractC32901hh = this.A03;
            int i = z ? 1 : -1;
            int i2 = abstractC32901hh.A00;
            abstractC32901hh.A00 = i + i2;
            if (!abstractC32901hh.A02) {
                abstractC32901hh.A02 = true;
                while (true) {
                    try {
                        int i3 = abstractC32901hh.A00;
                        if (i2 == i3) {
                            break;
                        }
                        if (i2 == 0) {
                            if (i3 > 0) {
                                abstractC32901hh.A01();
                            }
                        } else if (i2 > 0 && i3 == 0) {
                            abstractC32901hh.A02();
                        }
                        i2 = i3;
                    } finally {
                        abstractC32901hh.A02 = false;
                    }
                }
            }
            if (this.A01) {
                abstractC32901hh.A03(this);
            }
        }
    }
}
