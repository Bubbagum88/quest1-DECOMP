package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.iS, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0246iS<K, V> extends AbstractSet<Map.Entry<K, V>> {
    public final /* synthetic */ C0243hv A00;

    public C0246iS(C0243hv c0243hv) {
        this.A00 = c0243hv;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        C0243hv c0243hv = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C0244hw c0244hw = null;
        if (key == null) {
            return false;
        }
        try {
            c0244hw = C0243hv.A00(c0243hv, key, false);
        } catch (ClassCastException unused) {
        }
        if (c0244hw == null) {
            return false;
        }
        V v = c0244hw.A06;
        Object value = entry.getValue();
        if (v != value) {
            return v != null && v.equals(value);
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, V>> iterator() {
        return new C0256it(this);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        C0243hv c0243hv = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C0244hw<K, V> c0244hw = null;
        if (key == null) {
            return false;
        }
        try {
            c0244hw = C0243hv.A00(c0243hv, key, false);
        } catch (ClassCastException unused) {
        }
        if (c0244hw == null) {
            return false;
        }
        V v = c0244hw.A06;
        Object value = entry.getValue();
        if (v != value && (v == null || !v.equals(value))) {
            return false;
        }
        c0243hv.A05(c0244hw, true);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
