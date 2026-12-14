package kotlin;

import java.util.Map;

/* renamed from: X.hw, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0244hw<K, V> implements Map.Entry<K, V> {
    public int A00;
    public C0244hw<K, V> A01;
    public C0244hw<K, V> A02;
    public C0244hw<K, V> A03;
    public C0244hw<K, V> A04;
    public C0244hw<K, V> A05;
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
        K k = this.A07;
        int hashCode = k == null ? 0 : k.hashCode();
        V v = this.A06;
        return hashCode ^ (v != null ? v.hashCode() : 0);
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        V v2 = this.A06;
        this.A06 = v;
        return v2;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/hw<TK;TV;>;TK;LX/hw<TK;TV;>;LX/hw<TK;TV;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0244hw(C0244hw c0244hw, C0244hw c0244hw2, C0244hw c0244hw3, Object obj) {
        this.A02 = c0244hw;
        this.A07 = obj;
        this.A00 = 1;
        this.A01 = c0244hw2;
        this.A03 = c0244hw3;
        c0244hw3.A01 = this;
        c0244hw2.A03 = this;
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A07);
        A0K.append("=");
        return AnonymousClass00.A0F(this.A06, A0K);
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        return this.A07;
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        return this.A06;
    }

    public C0244hw() {
        this.A07 = null;
        this.A03 = this;
        this.A01 = this;
    }
}
