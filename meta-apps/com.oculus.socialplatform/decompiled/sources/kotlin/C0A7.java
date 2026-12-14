package kotlin;

import java.util.Map;

/* renamed from: X.0A7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A7<K, V> implements Map.Entry<K, V> {
    public int A00;
    public C0A7<K, V> A01;
    public C0A7<K, V> A02;
    public C0A7<K, V> A03;
    public C0A7<K, V> A04;
    public C0A7<K, V> A05;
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
        int A03 = AnonymousClass001.A03(this.A07);
        V v = this.A06;
        return A03 ^ (v != null ? v.hashCode() : 0);
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        V v2 = this.A06;
        this.A06 = v;
        return v2;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0A7<TK;TV;>;TK;LX/0A7<TK;TV;>;LX/0A7<TK;TV;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0A7(C0A7 c0a7, C0A7 c0a72, C0A7 c0a73, Object obj) {
        this.A02 = c0a7;
        this.A07 = obj;
        this.A00 = 1;
        this.A01 = c0a72;
        this.A03 = c0a73;
        c0a73.A01 = this;
        c0a72.A03 = this;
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
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A07);
        A0g.append("=");
        return AnonymousClass001.A0W(this.A06, A0g);
    }

    public C0A7() {
        this.A07 = null;
        this.A03 = this;
        this.A01 = this;
    }
}
