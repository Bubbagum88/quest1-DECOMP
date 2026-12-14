package kotlin;

/* renamed from: X.0Ed, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01490Ed {
    public int A00 = -1;
    public boolean A01;
    public final C0Eg<? super T> A02;
    public final /* synthetic */ AbstractC01500Ee A03;

    public void A00() {
    }

    public abstract boolean A02();

    public boolean A03(C0EY c0ey) {
        return false;
    }

    public AbstractC01490Ed(AbstractC01500Ee abstractC01500Ee, C0Eg<? super T> c0Eg) {
        this.A03 = abstractC01500Ee;
        this.A02 = c0Eg;
    }

    public final void A01(boolean z) {
        if (z != this.A01) {
            this.A01 = z;
            AbstractC01500Ee abstractC01500Ee = this.A03;
            int i = z ? 1 : -1;
            int i2 = abstractC01500Ee.A00;
            abstractC01500Ee.A00 = i + i2;
            if (!abstractC01500Ee.A02) {
                abstractC01500Ee.A02 = true;
                while (true) {
                    try {
                        int i3 = abstractC01500Ee.A00;
                        if (i2 == i3) {
                            break;
                        }
                        if (i2 == 0) {
                            if (i3 > 0) {
                                abstractC01500Ee.A03();
                            }
                        } else if (i2 > 0 && i3 == 0) {
                            abstractC01500Ee.A04();
                        }
                        i2 = i3;
                    } finally {
                        abstractC01500Ee.A02 = false;
                    }
                }
            }
            if (this.A01) {
                abstractC01500Ee.A07(this);
            }
        }
    }
}
