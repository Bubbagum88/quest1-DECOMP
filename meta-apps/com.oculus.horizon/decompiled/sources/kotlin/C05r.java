package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.05r, reason: invalid class name */
/* loaded from: classes.dex */
public class C05r<K, V> extends AbstractSet<Map.Entry<K, V>> {
    public final /* synthetic */ AnonymousClass058 A00;

    public C05r(AnonymousClass058 anonymousClass058) {
        this.A00 = anonymousClass058;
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
        AnonymousClass058 anonymousClass058 = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C05J c05jA00 = null;
        if (key == null) {
            return false;
        }
        try {
            c05jA00 = AnonymousClass058.A00(anonymousClass058, key, false);
        } catch (ClassCastException unused) {
        }
        if (c05jA00 == null) {
            return false;
        }
        V v = c05jA00.A06;
        Object value = entry.getValue();
        if (v != value) {
            return v != null && v.equals(value);
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, V>> iterator() {
        return new AnonymousClass058<K, V>.LinkedTreeMapIterator<Map.Entry<K, V>>() { // from class: X.0Gw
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
        AnonymousClass058 anonymousClass058 = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C05J<K, V> c05jA00 = null;
        if (key == null) {
            return false;
        }
        try {
            c05jA00 = AnonymousClass058.A00(anonymousClass058, key, false);
        } catch (ClassCastException unused) {
        }
        if (c05jA00 == null) {
            return false;
        }
        V v = c05jA00.A06;
        Object value = entry.getValue();
        if (v != value && (v == null || !v.equals(value))) {
            return false;
        }
        anonymousClass058.A05(c05jA00, true);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
