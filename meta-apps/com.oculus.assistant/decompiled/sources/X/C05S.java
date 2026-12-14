package X;

import java.util.Set;

/* renamed from: X.05S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05S<E> extends AbstractC01650Cc<E> implements C03L<E> {
    public abstract Set A1u();

    public abstract Set entrySet();

    @Override // X.C03L
    public final int A1A(Object obj, int i) {
        return ((C01g) this).A03.A1A(obj, i);
    }

    @Override // X.C03L
    public final int A1f(Object obj) {
        return ((C01g) this).A03.A1f(obj);
    }

    @Override // X.C03L
    public final int A5c(Object obj, int i) {
        return ((C01g) this).A03.A5c(obj, i);
    }

    @Override // X.C03L
    public final int A61(Object obj, int i) {
        return ((C01g) this).A03.A61(obj, i);
    }

    @Override // X.C03L
    public final boolean A62(Object obj, int i, int i2) {
        return ((C01g) this).A03.A62(obj, i, i2);
    }

    @Override // java.util.Collection, X.C03L
    public final boolean equals(Object obj) {
        return obj == this || ((C01g) this).A03.equals(obj);
    }

    @Override // java.util.Collection, X.C03L
    public final int hashCode() {
        return ((C01g) this).A03.hashCode();
    }
}
