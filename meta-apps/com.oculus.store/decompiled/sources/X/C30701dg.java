package X;

import java.util.AbstractSet;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.1dg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30701dg<K> extends AbstractSet<K> {
    public final /* synthetic */ C30661dc A00;

    public C30701dg(C30661dc c30661dc) {
        this.A00 = c30661dc;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.containsKey(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<K> iterator() {
        return new C30661dc<K, V>.LinkedTreeMapIterator<K>() { // from class: X.1dh
            {
                super(this.A00.A00);
            }

            public final K next() {
                return A00().A07;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        C30661dc c30661dc = this.A00;
        if (obj == null) {
            return false;
        }
        try {
            C30671dd c30671ddA00 = C30661dc.A00(c30661dc, obj, false);
            if (c30671ddA00 == null) {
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
