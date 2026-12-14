package X;

/* renamed from: X.0Ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01800Ht extends C0YI {
    public abstract C0YT A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        if (!(obj instanceof C0Hv)) {
            return false;
        }
        C0Hv c0Hv = (C0Hv) obj;
        return c0Hv.A00() > 0 && A00().A1t(c0Hv.A01()) == c0Hv.A00();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (obj instanceof C0Hv) {
            C0Hv c0Hv = (C0Hv) obj;
            Object A01 = c0Hv.A01();
            int A00 = c0Hv.A00();
            if (A00 != 0) {
                return A00().A7U(A01, A00, 0);
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }
}
