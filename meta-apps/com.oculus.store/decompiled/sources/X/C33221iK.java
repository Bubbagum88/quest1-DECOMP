package X;

/* renamed from: X.1iK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33221iK implements InterfaceC35071lg {
    public final C32861hd A00;
    public final InterfaceC31411ey A01;

    public C33221iK(C32861hd c32861hd, InterfaceC31411ey interfaceC31411ey) {
        C12060fs.A0P(c32861hd, 0);
        C12060fs.A0P(interfaceC31411ey, 1);
        this.A00 = c32861hd;
        this.A01 = interfaceC31411ey;
    }

    @Override // X.InterfaceC35071lg
    public final void AND(C34911lQ c34911lQ, int i) {
        C12060fs.A0P(c34911lQ, 0);
        InterfaceC31411ey interfaceC31411ey = this.A01;
        ((C33031hw) interfaceC31411ey).A01.execute(new RunnableC32971hp(this.A00, c34911lQ, i, false));
    }
}
