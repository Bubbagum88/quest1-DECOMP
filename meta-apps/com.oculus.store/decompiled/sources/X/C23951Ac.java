package X;

/* renamed from: X.1Ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C23951Ac {
    public final C1BL A00;
    public final InterfaceC16980pn A01 = new C36021nD(new C12780hR(this, 42));
    public final InterfaceC16980pn A02;

    public C23951Ac(C1BL c1bl, C1Hd c1Hd) {
        this.A00 = c1bl;
        this.A02 = new C36021nD(new C12780hR(c1Hd, 43));
    }

    public final Integer A00() {
        EnumC006903a enumC006903a = (EnumC006903a) this.A00.A03(EnumC006903a.A04, "clause_type");
        if (enumC006903a == null) {
            return null;
        }
        int iOrdinal = enumC006903a.ordinal();
        if (iOrdinal == 1) {
            return C1VU.A00;
        }
        if (iOrdinal == 3) {
            return C1VU.A01;
        }
        if (iOrdinal == 2) {
            return C1VU.A0C;
        }
        if (iOrdinal != 0) {
            throw new C03580Fe();
        }
        return null;
    }
}
