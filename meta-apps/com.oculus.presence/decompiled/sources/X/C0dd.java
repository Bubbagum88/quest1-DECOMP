package X;

/* renamed from: X.0dd, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0dd extends C0rC {
    public abstract C0sE A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        if (!(obj instanceof C0df)) {
            return false;
        }
        C0df c0df = (C0df) obj;
        return c0df.A00() > 0 && A00().A1Z(c0df.A01()) == c0df.A00();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (obj instanceof C0df) {
            C0df c0df = (C0df) obj;
            Object A01 = c0df.A01();
            int A00 = c0df.A00();
            if (A00 != 0) {
                return A00().A5r(A01, A00, 0);
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }
}
