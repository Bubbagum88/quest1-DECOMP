package X;

/* renamed from: X.0xn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12640xn extends AbstractC13290z5 implements InterfaceC12580xd {
    public final InterfaceC12550xa A00;

    public C12640xn(InterfaceC12550xa interfaceC12550xa, InterfaceC12520xX interfaceC12520xX) {
        super(interfaceC12520xX, true);
        this.A00 = interfaceC12550xa;
    }

    @Override // X.InterfaceC12580xd
    public final InterfaceC12580xd getCallerFrame() {
        InterfaceC12550xa interfaceC12550xa = this.A00;
        if (interfaceC12550xa instanceof InterfaceC12580xd) {
            return (InterfaceC12580xd) interfaceC12550xa;
        }
        return null;
    }
}
