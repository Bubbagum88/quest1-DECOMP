package kotlin;

import java.util.Map;

/* renamed from: X.05J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05J<K, V> implements Map.Entry<K, V> {
    public int A00;
    public C05J<K, V> A01;
    public C05J<K, V> A02;
    public C05J<K, V> A03;
    public C05J<K, V> A04;
    public C05J<K, V> A05;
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

    /* JADX WARN: Incorrect types in method signature: (LX/05J<TK;TV;>;TK;LX/05J<TK;TV;>;LX/05J<TK;TV;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C05J(C05J c05j, C05J c05j2, C05J c05j3, Object obj) {
        this.A02 = c05j;
        this.A07 = obj;
        this.A00 = 1;
        this.A01 = c05j2;
        this.A03 = c05j3;
        c05j3.A01 = this;
        c05j2.A03 = this;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.A07);
        sbA0b.append("=");
        return AnonymousClass000.A0S(this.A06, sbA0b);
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        return this.A07;
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        return this.A06;
    }

    public C05J() {
        this.A07 = null;
        this.A03 = this;
        this.A01 = this;
    }
}
