package X;

/* renamed from: X.0xt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12690xt extends AbstractC12590xh {
    public final InterfaceC12520xX _context;
    public transient InterfaceC12550xa intercepted;

    public AbstractC12690xt(InterfaceC12550xa interfaceC12550xa) {
        this(interfaceC12550xa, interfaceC12550xa != null ? interfaceC12550xa.getContext() : null);
    }

    @Override // X.InterfaceC12550xa
    public InterfaceC12520xX getContext() {
        InterfaceC12520xX interfaceC12520xX = this._context;
        C0U5.A03(interfaceC12520xX);
        return interfaceC12520xX;
    }

    public final InterfaceC12550xa intercepted() {
        InterfaceC12550xa interfaceC12550xa = this.intercepted;
        if (interfaceC12550xa == null) {
            InterfaceC12520xX interfaceC12520xX = this._context;
            C0U5.A03(interfaceC12520xX);
            InterfaceC12560xb interfaceC12560xb = (InterfaceC12560xb) interfaceC12520xX.A2b(InterfaceC12560xb.A00);
            interfaceC12550xa = interfaceC12560xb != null ? new C13260z2(this, (AbstractC12810y6) interfaceC12560xb) : this;
            this.intercepted = interfaceC12550xa;
        }
        return interfaceC12550xa;
    }

    @Override // X.AbstractC12590xh
    public void releaseIntercepted() {
        C13250z1 c13250z1;
        InterfaceC12550xa interfaceC12550xa = this.intercepted;
        if (interfaceC12550xa != null && interfaceC12550xa != this) {
            InterfaceC12520xX interfaceC12520xX = this._context;
            C0U5.A03(interfaceC12520xX);
            C0U5.A03(interfaceC12520xX.A2b(InterfaceC12560xb.A00));
            C13260z2 c13260z2 = (C13260z2) interfaceC12550xa;
            while (c13260z2._reusableCancellableContinuation == C13270z3.A00) {
            }
            Object obj = c13260z2._reusableCancellableContinuation;
            if ((obj instanceof C13250z1) && (c13250z1 = (C13250z1) obj) != null) {
                c13250z1.A0B();
            }
        }
        this.intercepted = new InterfaceC12550xa() { // from class: X.0y0
            public final String toString() {
                return "This continuation is already complete";
            }

            @Override // X.InterfaceC12550xa
            public final InterfaceC12520xX getContext() {
                throw AnonymousClass000.A0G("This continuation is already complete");
            }

            @Override // X.InterfaceC12550xa
            public final void resumeWith(Object obj2) {
                throw AnonymousClass000.A0G("This continuation is already complete");
            }
        };
    }

    public AbstractC12690xt(InterfaceC12550xa interfaceC12550xa, InterfaceC12520xX interfaceC12520xX) {
        super(interfaceC12550xa);
        this._context = interfaceC12520xX;
    }
}
