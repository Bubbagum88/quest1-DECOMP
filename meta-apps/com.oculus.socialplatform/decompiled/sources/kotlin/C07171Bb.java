package kotlin;

import java.io.IOException;

/* renamed from: X.1Bb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07171Bb {
    public AbstractC07161Ba A00;
    public int A01;
    public Object A02;
    public final Object[] A03;
    public final C0qP A04;
    public final C0qG A05;
    public final C1BY A06;

    public final void A03(C0pw[] c0pwArr) {
        for (C0pw c0pw : c0pwArr) {
            if (c0pw != null) {
                throw AnonymousClass001.A0N(AnonymousClass001.A0Z("]", AnonymousClass001.A0h(c0pw.A08(), "No 'injectableValues' configured, can not inject value with id [")));
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final Object A00(C0qG c0qG, Object obj) throws IOException {
        Object obj2;
        C1BY c1by = this.A06;
        if (c1by != null && (obj2 = this.A02) != null) {
            c0qG.A0J(c1by.generator, obj2).A00(obj);
            C0pw c0pw = c1by.idProperty;
            if (c0pw != null) {
                return c0pw.A0B(obj, this.A02);
            }
        }
        return obj;
    }

    public final void A01(final C1BN c1bn, final Object obj, final String str) {
        final AbstractC07161Ba abstractC07161Ba = this.A00;
        this.A00 = new AbstractC07161Ba(c1bn, abstractC07161Ba, obj, str) { // from class: X.0pv
            public final C1BN A00;
            public final String A01;

            @Override // kotlin.AbstractC07161Ba
            public final void A00(Object obj2) throws IOException, C19n {
                this.A00.A03(obj2, super.A01, this.A01);
            }

            {
                super(abstractC07161Ba, obj);
                this.A00 = c1bn;
                this.A01 = str;
            }
        };
    }

    public final void A02(final C0pw c0pw, final Object obj) {
        final AbstractC07161Ba abstractC07161Ba = this.A00;
        this.A00 = new AbstractC07161Ba(c0pw, abstractC07161Ba, obj) { // from class: X.0pt
            public final C0pw A00;

            @Override // kotlin.AbstractC07161Ba
            public final void A00(Object obj2) throws IOException, C19n {
                this.A00.A0H(obj2, this.A01);
            }

            {
                super(abstractC07161Ba, obj);
                this.A00 = c0pw;
            }
        };
    }

    public final boolean A04(int i, Object obj) {
        this.A03[i] = obj;
        int i2 = this.A01 - 1;
        this.A01 = i2;
        return i2 <= 0;
    }

    public final boolean A05(String str) throws IOException {
        C1BY c1by = this.A06;
        if (c1by == null || !str.equals(c1by.propertyName)) {
            return false;
        }
        this.A02 = c1by.deserializer.A0P(this.A04, this.A05);
        return true;
    }

    public C07171Bb(C0qP c0qP, C0qG c0qG, C1BY c1by, int i) {
        this.A04 = c0qP;
        this.A05 = c0qG;
        this.A01 = i;
        this.A06 = c1by;
        this.A03 = new Object[i];
    }
}
