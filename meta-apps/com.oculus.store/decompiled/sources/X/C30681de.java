package X;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.1de, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30681de<K, V> extends AbstractSet<Map.Entry<K, V>> {
    public final /* synthetic */ C30661dc A00;

    public C30681de(C30661dc c30661dc) {
        this.A00 = c30661dc;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        if (obj instanceof Map.Entry) {
            C30661dc c30661dc = this.A00;
            Map.Entry entry = (Map.Entry) obj;
            Object key = entry.getKey();
            if (key != null) {
                try {
                    C30671dd c30671ddA00 = C30661dc.A00(c30661dc, key, false);
                    if (c30671ddA00 != null && AbstractC006402v.A00(c30671ddA00.A06, entry.getValue())) {
                        return true;
                    }
                } catch (ClassCastException unused) {
                }
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, V>> iterator() {
        return new C30661dc<K, V>.LinkedTreeMapIterator<Map.Entry<K, V>>() { // from class: X.1di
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
        C30661dc c30661dc = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        if (key == null) {
            return false;
        }
        try {
            C30671dd<K, V> c30671ddA00 = C30661dc.A00(c30661dc, key, false);
            if (c30671ddA00 == null || !AbstractC006402v.A00(c30671ddA00.A06, entry.getValue())) {
                return false;
            }
            c30661dc.A05(c30671ddA00, true);
            return true;
        } catch (ClassCastException unused) {
            return false;
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
