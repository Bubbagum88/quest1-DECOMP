package X;

/* renamed from: X.2Nj, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Nj extends AbstractC47272Or {
    public final C2ND A00;

    public C2Nj(InterfaceC47742Qx<Element> interfaceC47742Qx) {
        super(interfaceC47742Qx);
        final C2ND c2ndA6g = interfaceC47742Qx.A6g();
        this.A00 = new C2N0(c2ndA6g) { // from class: X.2Ni
            public final String A00;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(c2ndA6g);
                C12060fs.A0P(c2ndA6g, 0);
                this.A00 = AbstractC10410d4.A0G(c2ndA6g.A9e(), "Array");
            }

            @Override // X.C2ND
            public final String A9e() {
                return this.A00;
            }
        };
    }

    @Override // X.InterfaceC47742Qx
    public final C2ND A6g() {
        return this.A00;
    }
}
