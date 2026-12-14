package X;

import java.util.Set;

/* renamed from: X.0WF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0WF<E> extends C0dy<E> implements C0sE<E> {
    @Override // X.C0sE
    public final int A10(Object obj, int i) {
        return ((C0JJ) this).A03.A10(obj, i);
    }

    @Override // X.C0sE
    public final int A1Z(Object obj) {
        return ((C0JJ) this).A03.A1Z(obj);
    }

    public abstract Set A1p();

    @Override // X.C0sE
    public final int A5E(Object obj, int i) {
        return ((C0JJ) this).A03.A5E(obj, i);
    }

    @Override // X.C0sE
    public final int A5q(Object obj, int i) {
        return ((C0JJ) this).A03.A5q(obj, i);
    }

    @Override // X.C0sE
    public final boolean A5r(Object obj, int i, int i2) {
        return ((C0JJ) this).A03.A5r(obj, i, i2);
    }

    public abstract Set entrySet();

    @Override // java.util.Collection, X.C0sE
    public final int hashCode() {
        return ((C0JJ) this).A03.hashCode();
    }

    @Override // java.util.Collection, X.C0sE
    public final boolean equals(Object obj) {
        return obj == this || ((C0JJ) this).A03.equals(obj);
    }
}
