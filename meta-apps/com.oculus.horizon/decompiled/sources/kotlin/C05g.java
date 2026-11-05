package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.05g, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05g<K> extends AbstractSet<K> {
    public final /* synthetic */ AnonymousClass058 A00;

    public C05g(AnonymousClass058 anonymousClass058) {
        this.A00 = anonymousClass058;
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
        return new AnonymousClass058<K, V>.LinkedTreeMapIterator<K>() { // from class: X.0Gv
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
        AnonymousClass058 anonymousClass058 = this.A00;
        C05J c05jA00 = null;
        if (obj == null) {
            return false;
        }
        try {
            c05jA00 = AnonymousClass058.A00(anonymousClass058, obj, false);
        } catch (ClassCastException unused) {
        }
        if (c05jA00 == null) {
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
