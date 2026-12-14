package kotlin;

import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.39, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass39<K, V> implements Iterator<Map.Entry<K, V>>, Map.Entry<K, V> {
    public int A00;
    public int A01 = -1;
    public boolean A02;
    public final /* synthetic */ C0106Lr A03;

    public AnonymousClass39(C0106Lr c0106Lr) {
        this.A03 = c0106Lr;
        this.A00 = ((C3I) c0106Lr).A00 - 1;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!this.A02) {
            throw AnonymousClass00.A0A("This container does not support retaining Map.Entry objects");
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C0106Lr c0106Lr = this.A03;
        Object obj2 = ((C3I) c0106Lr).A02[this.A01 << 1];
        if (key != obj2 && (key == null || !key.equals(obj2))) {
            return false;
        }
        Object value = entry.getValue();
        Object A02 = C3I.A02(c0106Lr, this.A01);
        return value == A02 || (value != null && value.equals(A02));
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        if (!this.A02) {
            throw AnonymousClass00.A0A("This container does not support retaining Map.Entry objects");
        }
        return (K) ((C3I) this.A03).A02[this.A01 << 1];
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        if (this.A02) {
            return (V) C3I.A02(this.A03, this.A01);
        }
        throw AnonymousClass00.A0A("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01 < this.A00;
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        if (!this.A02) {
            throw AnonymousClass00.A0A("This container does not support retaining Map.Entry objects");
        }
        C0106Lr c0106Lr = this.A03;
        int i = this.A01;
        Object[] objArr = ((C3I) c0106Lr).A02;
        int i2 = i << 1;
        Object obj = objArr[i2];
        Object obj2 = objArr[i2 + 1];
        return AnonymousClass00.A01(obj) ^ (obj2 != null ? obj2.hashCode() : 0);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw new IllegalStateException();
        }
        this.A03.A07(this.A01);
        this.A01--;
        this.A00--;
        this.A02 = false;
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        if (!this.A02) {
            throw AnonymousClass00.A0A("This container does not support retaining Map.Entry objects");
        }
        C0106Lr c0106Lr = this.A03;
        int i = (this.A01 << 1) + 1;
        Object[] objArr = ((C3I) c0106Lr).A02;
        V v2 = (V) objArr[i];
        objArr[i] = v;
        return v2;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A01++;
        this.A02 = true;
        return this;
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(getKey());
        A0K.append("=");
        return AnonymousClass00.A0F(getValue(), A0K);
    }
}
