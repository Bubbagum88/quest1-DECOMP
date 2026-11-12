package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0hC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03600hC<K, V> extends AbstractSet<Map.Entry<K, V>> {
    public final /* synthetic */ C03560h8 A00;

    public C03600hC(C03560h8 c03560h8) {
        this.A00 = c03560h8;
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
        C03560h8 c03560h8 = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C03570h9 c03570h9A00 = null;
        if (key == null) {
            return false;
        }
        try {
            c03570h9A00 = C03560h8.A00(c03560h8, key, false);
        } catch (ClassCastException unused) {
        }
        if (c03570h9A00 == null) {
            return false;
        }
        V v = c03570h9A00.A06;
        Object value = entry.getValue();
        if (v != value) {
            return v != null && v.equals(value);
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, V>> iterator() {
        return new C03560h8<K, V>.LinkedTreeMapIterator<Map.Entry<K, V>>() { // from class: X.0PF
            {
                super(this.A00.A00);
            }

            public final /* bridge */ /* synthetic */ Object next() {
                return A00();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        C03560h8 c03560h8 = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C03570h9<K, V> c03570h9A00 = null;
        if (key == null) {
            return false;
        }
        try {
            c03570h9A00 = C03560h8.A00(c03560h8, key, false);
        } catch (ClassCastException unused) {
        }
        if (c03570h9A00 == null) {
            return false;
        }
        V v = c03570h9A00.A06;
        Object value = entry.getValue();
        if (v != value && (v == null || !v.equals(value))) {
            return false;
        }
        c03560h8.A05(c03570h9A00, true);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
