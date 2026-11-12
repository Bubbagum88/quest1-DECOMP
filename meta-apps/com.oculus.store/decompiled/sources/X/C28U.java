package X;

/* renamed from: X.28U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28U {
    public C39651u3 A00;
    public final C28H A01;
    public final InterfaceC16980pn A03 = new C36021nD(new C14260kM(this, 35));
    public final InterfaceC16980pn A04 = new C36021nD(new C14260kM(this, 36));
    public final InterfaceC16980pn A05 = new C36021nD(new C14260kM(this, 37));
    public final InterfaceC16980pn A06 = new C36021nD(new C14260kM(this, 38));
    public final InterfaceC16980pn A02 = new C36021nD(new C14260kM(this, 34));
    public final InterfaceC16980pn A07 = new C36021nD(new C14260kM(this, 39));
    public final InterfaceC16980pn A09 = new C36021nD(new C14260kM(this, 40));
    public final InterfaceC16980pn A08 = new C36021nD(new C14260kM(this, 41));

    public C28U(C28H c28h) {
        this.A01 = c28h;
    }

    public final C39651u3 A00() {
        C39651u3 c39651u3 = this.A00;
        if (c39651u3 != null) {
            return c39651u3;
        }
        AbstractC39911uW abstractC39911uW = (AbstractC39911uW) this.A06.getValue();
        if (abstractC39911uW == null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("failed to get pool for chunk type: ", 0));
        }
        C39651u3 c39651u32 = new C39651u3((C39961ub) this.A07.getValue(), abstractC39911uW);
        this.A00 = c39651u32;
        return c39651u32;
    }
}
