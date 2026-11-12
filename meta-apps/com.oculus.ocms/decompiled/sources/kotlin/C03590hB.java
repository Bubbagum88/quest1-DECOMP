package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.0hB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03590hB<K> extends AbstractSet<K> {
    public final /* synthetic */ C03560h8 A00;

    public C03590hB(C03560h8 c03560h8) {
        this.A00 = c03560h8;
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
        return new C03560h8<K, V>.LinkedTreeMapIterator<K>() { // from class: X.0PE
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
        C03560h8 c03560h8 = this.A00;
        C03570h9 c03570h9A00 = null;
        if (obj == null) {
            return false;
        }
        try {
            c03570h9A00 = C03560h8.A00(c03560h8, obj, false);
        } catch (ClassCastException unused) {
        }
        if (c03570h9A00 == null) {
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
