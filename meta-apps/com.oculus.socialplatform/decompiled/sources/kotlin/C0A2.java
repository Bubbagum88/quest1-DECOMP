package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0A2, reason: invalid class name */
/* loaded from: classes.dex */
public class C0A2<K, V> extends AbstractSet<Map.Entry<K, V>> {
    public final /* synthetic */ C0AJ A00;

    public C0A2(C0AJ c0aj) {
        this.A00 = c0aj;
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
        C0AJ c0aj = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C0A7 c0a7 = null;
        if (key == null) {
            return false;
        }
        try {
            c0a7 = C0AJ.A00(c0aj, key, false);
        } catch (ClassCastException unused) {
        }
        if (c0a7 == null) {
            return false;
        }
        V v = c0a7.A06;
        Object value = entry.getValue();
        if (v != value) {
            return v != null && v.equals(value);
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, V>> iterator() {
        return new C0AJ<K, V>.LinkedTreeMapIterator<Map.Entry<K, V>>() { // from class: X.0nN
            {
                super(C0A2.this.A00);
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
        C0AJ c0aj = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C0A7<K, V> c0a7 = null;
        if (key == null) {
            return false;
        }
        try {
            c0a7 = C0AJ.A00(c0aj, key, false);
        } catch (ClassCastException unused) {
        }
        if (c0a7 == null) {
            return false;
        }
        V v = c0a7.A06;
        Object value = entry.getValue();
        if (v != value && (v == null || !v.equals(value))) {
            return false;
        }
        c0aj.A05(c0a7, true);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
