package X;

/* renamed from: X.0aV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04360aV {
    public int A00;
    public AbstractC04370aW A01;
    public Object A02;
    public final C0LO A03;
    public final C04390aY A04;
    public final Object[] A05;
    public final C0MK A06;

    public final void A00(final C04500aj c04500aj, final Object obj, final String str) {
        final AbstractC04370aW abstractC04370aW = this.A01;
        this.A01 = new AbstractC04370aW(c04500aj, abstractC04370aW, obj, str) { // from class: X.0KM
            public final C04500aj A00;
            public final String A01;

            @Override // X.AbstractC04370aW
            public final void A00(Object obj2) {
                this.A00.A01(obj2, this.A01, super.A01);
            }

            {
                super(abstractC04370aW, obj);
                this.A00 = c04500aj;
                this.A01 = str;
            }
        };
    }

    public final void A01(final C0AF c0af, final Object obj) {
        final AbstractC04370aW abstractC04370aW = this.A01;
        this.A01 = new AbstractC04370aW(c0af, abstractC04370aW, obj) { // from class: X.0KK
            public final C0AF A00;

            @Override // X.AbstractC04370aW
            public final void A00(Object obj2) {
                this.A00.A0A(obj2, this.A01);
            }

            {
                super(abstractC04370aW, obj);
                this.A00 = c0af;
            }
        };
    }

    public final boolean A02(String str) {
        C04390aY c04390aY = this.A04;
        if (c04390aY == null || !str.equals(c04390aY.propertyName)) {
            return false;
        }
        this.A02 = c04390aY.deserializer.A0O(this.A06, this.A03);
        return true;
    }

    public C04360aV(C0MK c0mk, C0LO c0lo, C04390aY c04390aY, int i) {
        this.A06 = c0mk;
        this.A03 = c0lo;
        this.A00 = i;
        this.A04 = c04390aY;
        this.A05 = new Object[i];
    }
}
