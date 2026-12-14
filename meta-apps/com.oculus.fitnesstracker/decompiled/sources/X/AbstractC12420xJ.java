package X;

/* renamed from: X.0xJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12420xJ extends AbstractC12690xt implements InterfaceC01530Fb, C0UA {
    public final int arity;

    @Override // X.AbstractC12590xh
    public String toString() {
        if (this.completion != null) {
            return super.toString();
        }
        String A00 = C0U1.A00(this);
        C0U5.A01(A00);
        return A00;
    }

    public AbstractC12420xJ(int i, InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        this.arity = i;
    }

    @Override // X.InterfaceC01530Fb
    public int getArity() {
        return this.arity;
    }
}
