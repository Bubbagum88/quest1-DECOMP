package kotlin;

import java.io.IOException;

/* renamed from: X.0QN, reason: invalid class name */
/* loaded from: classes.dex */
public class C0QN<T> extends AbstractC03710hS<T> {
    public AbstractC03710hS<T> A00;

    @Override // kotlin.AbstractC03710hS
    public final T A02(C0gq c0gq) throws IOException {
        AbstractC03710hS<T> abstractC03710hS = this.A00;
        if (abstractC03710hS != null) {
            return abstractC03710hS.A02(c0gq);
        }
        throw new IllegalStateException();
    }

    @Override // kotlin.AbstractC03710hS
    public final void A03(C03440go c03440go, T t) throws IOException {
        AbstractC03710hS<T> abstractC03710hS = this.A00;
        if (abstractC03710hS == null) {
            throw new IllegalStateException();
        }
        abstractC03710hS.A03(c03440go, t);
    }
}
