package X;

/* renamed from: X.0xz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12740xz implements InterfaceC12550xa, InterfaceC12580xd {
    public final InterfaceC12550xa A00;
    public final InterfaceC12520xX A01;

    @Override // X.InterfaceC12580xd
    public final InterfaceC12580xd getCallerFrame() {
        InterfaceC12550xa interfaceC12550xa = this.A00;
        if (interfaceC12550xa instanceof InterfaceC12580xd) {
            return (InterfaceC12580xd) interfaceC12550xa;
        }
        return null;
    }

    @Override // X.InterfaceC12550xa
    public final void resumeWith(Object obj) {
        this.A00.resumeWith(obj);
    }

    public C12740xz(InterfaceC12550xa interfaceC12550xa, InterfaceC12520xX interfaceC12520xX) {
        this.A00 = interfaceC12550xa;
        this.A01 = interfaceC12520xX;
    }

    @Override // X.InterfaceC12550xa
    public final InterfaceC12520xX getContext() {
        return this.A01;
    }
}
