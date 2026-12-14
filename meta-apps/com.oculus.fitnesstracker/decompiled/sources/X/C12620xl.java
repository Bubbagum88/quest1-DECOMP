package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0xl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12620xl extends AbstractC13290z5 implements C0xC, C0w0, InterfaceC12760y1 {
    public final InterfaceC12760y1 A00;

    public C12620xl(InterfaceC12520xX interfaceC12520xX, InterfaceC12760y1 interfaceC12760y1) {
        super(interfaceC12520xX, true);
        this.A00 = interfaceC12760y1;
    }

    @Override // X.C0xC
    public final boolean A1i(Throwable th) {
        return this.A00.A1i(th);
    }

    @Override // X.InterfaceC12410xG
    public final Object A6s(InterfaceC12550xa interfaceC12550xa) {
        return this.A00.A6s(interfaceC12550xa);
    }

    @Override // X.C0xC
    public final Object A7I(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return this.A00.A7I(obj, interfaceC12550xa);
    }

    @Override // X.C0xC
    public final Object A8B(Object obj) {
        return this.A00.A8B(obj);
    }

    @Override // X.C0z0, X.InterfaceC13150yn, X.InterfaceC12410xG
    public final void A1b(CancellationException cancellationException) {
        Object A0A = A0A();
        if (A0A instanceof C12950yQ) {
            return;
        }
        if (!(A0A instanceof C13240yz) || ((C13240yz) A0A).A03 == null) {
            if (cancellationException == null) {
                cancellationException = new C0wN(A0C(), null, this);
            }
            A0F(cancellationException);
        }
    }
}
