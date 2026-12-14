package X;

/* renamed from: X.0Bw, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Bw extends C02P {
    public abstract C03L A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        if (!(obj instanceof C0By)) {
            return false;
        }
        C0By c0By = (C0By) obj;
        return c0By.A00() > 0 && A00().A1f(c0By.A01()) == c0By.A00();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (obj instanceof C0By) {
            C0By c0By = (C0By) obj;
            Object A01 = c0By.A01();
            int A00 = c0By.A00();
            if (A00 != 0) {
                return A00().A62(A01, A00, 0);
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }
}
