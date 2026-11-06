package X;

import java.util.HashMap;

/* renamed from: X.1lq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35171lq<K, V> extends C35151lo<K, V> {
    public final HashMap<K, C35181lr<K, V>> A00 = new HashMap<>();

    @Override // X.C35151lo
    public final C35181lr<K, V> A00(K k) {
        return this.A00.get(k);
    }

    @Override // X.C35151lo
    public final V A01(K k) {
        V v = (V) super.A01(k);
        this.A00.remove(k);
        return v;
    }

    @Override // X.C35151lo
    public final V A02(K k, V v) {
        C35181lr<K, V> c35181lrA00 = A00(k);
        if (c35181lrA00 != null) {
            return c35181lrA00.A03;
        }
        HashMap<K, C35181lr<K, V>> map = this.A00;
        C35181lr<K, V> c35181lr = new C35181lr<>(k, v);
        super.A00++;
        C35181lr<K, V> c35181lr2 = this.A01;
        if (c35181lr2 == null) {
            this.A02 = c35181lr;
        } else {
            c35181lr2.A00 = c35181lr;
            c35181lr.A01 = c35181lr2;
        }
        this.A01 = c35181lr;
        map.put(k, c35181lr);
        return null;
    }
}
