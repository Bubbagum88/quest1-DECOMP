package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.0A3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A3<K> extends AbstractSet<K> {
    public final /* synthetic */ C0AJ A00;

    public C0A3(C0AJ c0aj) {
        this.A00 = c0aj;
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
        return new C0AJ<K, V>.LinkedTreeMapIterator<K>() { // from class: X.0nM
            {
                super(C0A3.this.A00);
            }

            public final K next() {
                return A00().A07;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        C0AJ c0aj = this.A00;
        C0A7 c0a7 = null;
        if (obj == null) {
            return false;
        }
        try {
            c0a7 = C0AJ.A00(c0aj, obj, false);
        } catch (ClassCastException unused) {
        }
        if (c0a7 == null) {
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
