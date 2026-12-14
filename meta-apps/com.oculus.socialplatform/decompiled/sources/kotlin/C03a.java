package kotlin;

import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.03a, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03a<K, V> implements Iterator<Map.Entry<K, V>>, Map.Entry<K, V> {
    public int A00;
    public final /* synthetic */ C03c A03;
    public boolean A02 = false;
    public int A01 = -1;

    public C03a(C03c c03c) {
        this.A03 = c03c;
        this.A00 = c03c.A00() - 1;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!this.A02) {
            throw AnonymousClass001.A0N("This container does not support retaining Map.Entry objects");
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C03c c03c = this.A03;
        Object A03 = c03c.A03(this.A01, 0);
        if (key != A03 && (key == null || !key.equals(A03))) {
            return false;
        }
        Object value = entry.getValue();
        Object A032 = c03c.A03(this.A01, 1);
        return value == A032 || (value != null && value.equals(A032));
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        if (this.A02) {
            return (K) this.A03.A03(this.A01, 0);
        }
        throw AnonymousClass001.A0N("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        if (this.A02) {
            return (V) this.A03.A03(this.A01, 1);
        }
        throw AnonymousClass001.A0N("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1T(this.A01, this.A00);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        if (!this.A02) {
            throw AnonymousClass001.A0N("This container does not support retaining Map.Entry objects");
        }
        C03c c03c = this.A03;
        int i = this.A01;
        Object A03 = c03c.A03(i, 0);
        Object A032 = c03c.A03(i, 1);
        return AnonymousClass001.A03(A03) ^ (A032 != null ? A032.hashCode() : 0);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw AnonymousClass002.A03();
        }
        this.A03.A07(this.A01);
        this.A01--;
        this.A00--;
        this.A02 = false;
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        if (this.A02) {
            return (V) this.A03.A04(this.A01, v);
        }
        throw AnonymousClass001.A0N("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw AnonymousClass002.A08();
        }
        this.A01++;
        this.A02 = true;
        return this;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(getKey());
        A0g.append("=");
        return AnonymousClass001.A0W(getValue(), A0g);
    }
}
