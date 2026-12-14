package X;

/* renamed from: X.0xK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12430xK extends AbstractC12480xR implements InterfaceC01530Fb, C0UA {
    public final int arity;

    public AbstractC12430xK(InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        this.arity = 2;
    }

    @Override // X.AbstractC12590xh
    public final String toString() {
        if (this.completion != null) {
            return super.toString();
        }
        String A00 = C0U1.A00(this);
        C0U5.A01(A00);
        return A00;
    }

    @Override // X.InterfaceC01530Fb
    public final int getArity() {
        return this.arity;
    }
}
