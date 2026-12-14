package X;

import java.io.Serializable;

/* renamed from: X.0xL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12440xL implements InterfaceC01530Fb, Serializable {
    public final int arity;

    public AbstractC12440xL(int i) {
        this.arity = i;
    }

    @Override // X.InterfaceC01530Fb
    public int getArity() {
        return this.arity;
    }

    public String toString() {
        String A00 = C0U1.A00(this);
        C0U5.A01(A00);
        return A00;
    }
}
