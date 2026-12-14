package X;

import javax.annotation.Nonnull;

/* renamed from: X.0rd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10970rd implements InterfaceC11230s9 {
    public abstract void A03(@Nonnull AbstractC11190s5 abstractC11190s5);

    public abstract void A04(@Nonnull AbstractC11190s5 abstractC11190s5);

    @Override // X.InterfaceC11230s9
    public final void A62(@Nonnull AbstractC11190s5 abstractC11190s5) {
        float f;
        if (this instanceof C10910rX) {
            C10910rX c10910rX = (C10910rX) this;
            boolean A0B = abstractC11190s5.A0B();
            synchronized (abstractC11190s5) {
                f = abstractC11190s5.A00;
            }
            AbstractC10880rU abstractC10880rU = c10910rX.A01;
            if (!AbstractC10880rU.A07(abstractC11190s5, abstractC10880rU, c10910rX.A02)) {
                abstractC11190s5.A09();
                return;
            }
            if (A0B) {
                return;
            }
            C08760nX c08760nX = abstractC10880rU.A03;
            C08750nW c08750nW = c08760nX.A03;
            if (c08750nW.A01(3) != null) {
                c08750nW.A03++;
                C08760nX.A06(c08760nX, f);
                c08750nW.A03--;
                c08750nW.invalidateSelf();
            }
        }
    }

    @Override // X.InterfaceC11230s9
    public final void A5V(@Nonnull AbstractC11190s5 abstractC11190s5) {
        try {
            A03(abstractC11190s5);
        } finally {
            abstractC11190s5.A09();
        }
    }

    @Override // X.InterfaceC11230s9
    public final void A5n(@Nonnull AbstractC11190s5 abstractC11190s5) {
        boolean A0B = abstractC11190s5.A0B();
        try {
            A04(abstractC11190s5);
        } finally {
            if (A0B) {
                abstractC11190s5.A09();
            }
        }
    }
}
