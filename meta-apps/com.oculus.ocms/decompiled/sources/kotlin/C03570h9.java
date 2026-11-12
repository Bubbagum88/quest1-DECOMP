package kotlin;

import java.util.Map;

/* renamed from: X.0h9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03570h9<K, V> implements Map.Entry<K, V> {
    public int A00;
    public C03570h9<K, V> A01;
    public C03570h9<K, V> A02;
    public C03570h9<K, V> A03;
    public C03570h9<K, V> A04;
    public C03570h9<K, V> A05;
    public V A06;
    public final K A07;

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        K k = this.A07;
        Object key = entry.getKey();
        if (k == null) {
            if (key != null) {
                return false;
            }
        } else if (!k.equals(key)) {
            return false;
        }
        V v = this.A06;
        Object value = entry.getValue();
        if (v == null) {
            if (value != null) {
                return false;
            }
        } else if (!v.equals(value)) {
            return false;
        }
        return true;
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        int iA02 = AnonymousClass000.A02(this.A07);
        V v = this.A06;
        return iA02 ^ (v != null ? v.hashCode() : 0);
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        V v2 = this.A06;
        this.A06 = v;
        return v2;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0h9<TK;TV;>;TK;LX/0h9<TK;TV;>;LX/0h9<TK;TV;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C03570h9(C03570h9 c03570h9, C03570h9 c03570h92, C03570h9 c03570h93, Object obj) {
        this.A02 = c03570h9;
        this.A07 = obj;
        this.A00 = 1;
        this.A01 = c03570h92;
        this.A03 = c03570h93;
        c03570h93.A01 = this;
        c03570h92.A03 = this;
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        return this.A07;
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        return this.A06;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this.A07);
        sbA0U.append("=");
        return AnonymousClass000.A0O(this.A06, sbA0U);
    }

    public C03570h9() {
        this.A07 = null;
        this.A03 = this;
        this.A01 = this;
    }
}
