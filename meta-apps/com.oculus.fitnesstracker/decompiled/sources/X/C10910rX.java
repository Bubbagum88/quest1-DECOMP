package X;

/* renamed from: X.0rX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10910rX extends AbstractC10970rd {
    public final /* synthetic */ boolean A00;
    public final /* synthetic */ AbstractC10880rU A01;
    public final /* synthetic */ String A02;

    @Override // X.AbstractC10970rd
    public final void A04(AbstractC11190s5 abstractC11190s5) {
        float f;
        boolean A0B = abstractC11190s5.A0B();
        synchronized (abstractC11190s5) {
            f = abstractC11190s5.A00;
        }
        Object A05 = abstractC11190s5.A05();
        if (A05 != null) {
            AbstractC10880rU.A03(abstractC11190s5, this.A01, A05, this.A02, f, A0B, this.A00, false);
        } else if (A0B) {
            AbstractC10880rU.A04(abstractC11190s5, this.A01, this.A02, new NullPointerException(), true);
        }
    }

    public C10910rX(AbstractC10880rU abstractC10880rU, String str, boolean z) {
        this.A01 = abstractC10880rU;
        this.A02 = str;
        this.A00 = z;
    }

    @Override // X.AbstractC10970rd
    public final void A03(AbstractC11190s5 abstractC11190s5) {
        AbstractC10880rU.A04(abstractC11190s5, this.A01, this.A02, abstractC11190s5.A06(), true);
    }
}
