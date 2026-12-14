package kotlin;

/* renamed from: X.0L7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L7<K, V> extends C0wx<K, V> {
    public int A00;

    @Override // kotlin.C03d
    public final V A06(int i) {
        this.A00 = 0;
        return (V) super.A06(i);
    }

    @Override // kotlin.C03d
    public final V A07(int i, V v) {
        this.A00 = 0;
        int i2 = (i << 1) + 1;
        Object[] objArr = this.A02;
        V v2 = (V) objArr[i2];
        objArr[i2] = v;
        return v2;
    }

    @Override // kotlin.C03d
    public final void A09(C03d<? extends K, ? extends V> c03d) {
        this.A00 = 0;
        super.A09(c03d);
    }

    @Override // kotlin.C03d, java.util.Map
    public final void clear() {
        this.A00 = 0;
        super.clear();
    }

    @Override // kotlin.C03d, java.util.Map
    public final V put(K k, V v) {
        this.A00 = 0;
        return (V) super.put(k, v);
    }

    @Override // kotlin.C03d, java.util.Map
    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int hashCode = super.hashCode();
        this.A00 = hashCode;
        return hashCode;
    }
}
