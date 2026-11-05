package kotlin;

import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.039, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass039<K, V> implements Iterator<Map.Entry<K, V>>, Map.Entry<K, V> {
    public int A00;
    public int A01 = -1;
    public boolean A02;
    public final /* synthetic */ C06060l4 A03;

    public AnonymousClass039(C06060l4 c06060l4) {
        this.A03 = c06060l4;
        this.A00 = ((C03I) c06060l4).A00 - 1;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!this.A02) {
            throw AnonymousClass000.A0J("This container does not support retaining Map.Entry objects");
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C06060l4 c06060l4 = this.A03;
        Object obj2 = ((C03I) c06060l4).A02[this.A01 << 1];
        if (key != obj2 && (key == null || !key.equals(obj2))) {
            return false;
        }
        Object value = entry.getValue();
        Object objA02 = C03I.A02(c06060l4, this.A01);
        return value == objA02 || (value != null && value.equals(objA02));
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        if (!this.A02) {
            throw AnonymousClass000.A0J("This container does not support retaining Map.Entry objects");
        }
        return (K) ((C03I) this.A03).A02[this.A01 << 1];
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        if (this.A02) {
            return (V) C03I.A02(this.A03, this.A01);
        }
        throw AnonymousClass000.A0J("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1S(this.A01, this.A00);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        if (!this.A02) {
            throw AnonymousClass000.A0J("This container does not support retaining Map.Entry objects");
        }
        C06060l4 c06060l4 = this.A03;
        int i = this.A01;
        Object[] objArr = ((C03I) c06060l4).A02;
        int i2 = i << 1;
        Object obj = objArr[i2];
        Object obj2 = objArr[i2 + 1];
        return AnonymousClass000.A02(obj) ^ (obj2 != null ? obj2.hashCode() : 0);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw AnonymousClass000.A0I();
        }
        this.A03.A07(this.A01);
        this.A01--;
        this.A00--;
        this.A02 = false;
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        if (!this.A02) {
            throw AnonymousClass000.A0J("This container does not support retaining Map.Entry objects");
        }
        C06060l4 c06060l4 = this.A03;
        int i = (this.A01 << 1) + 1;
        Object[] objArr = ((C03I) c06060l4).A02;
        V v2 = (V) objArr[i];
        objArr[i] = v;
        return v2;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        this.A01++;
        this.A02 = true;
        return this;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(getKey());
        sbA0b.append("=");
        return AnonymousClass000.A0S(getValue(), sbA0b);
    }
}
