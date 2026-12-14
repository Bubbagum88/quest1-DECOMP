package X;

/* renamed from: X.0Pt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03120Pt extends AbstractC06540fb {
    public final InterfaceC06420fH A00;

    public abstract void A02(long j);

    @Deprecated
    public AbstractC03120Pt(C06650ft c06650ft) {
        InterfaceC06420fH interfaceC06420fH = c06650ft.A01;
        if (interfaceC06420fH == null) {
            interfaceC06420fH = new C0QO(c06650ft);
            c06650ft.A01 = interfaceC06420fH;
        }
        this.A00 = interfaceC06420fH;
    }

    @Override // X.AbstractC06540fb
    public final void A01(long j) {
        try {
            A02(j);
        } catch (RuntimeException e) {
            this.A00.A4D(e);
        }
    }
}
