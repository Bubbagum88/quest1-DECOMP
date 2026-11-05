package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.07z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C008307z<K, V> extends C0Lh<K, Collection<V>> {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C008307z(AbstractMapBasedMultimap abstractMapBasedMultimap, Map<K, Collection<V>> map) {
        super(map);
        this.A00 = abstractMapBasedMultimap;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection<?> collection) {
        return super.A00.keySet().containsAll(collection);
    }

    @Override // java.util.AbstractSet, java.util.Collection, java.util.Set
    public final boolean equals(@NullableDecl Object obj) {
        return this == obj || super.A00.keySet().equals(obj);
    }

    @Override // java.util.AbstractSet, java.util.Collection, java.util.Set
    public final int hashCode() {
        return super.A00.keySet().hashCode();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<K> iterator() {
        final Iterator itA0n = AnonymousClass000.A0n(super.A00);
        return new Iterator<K>() { // from class: X.0fA

            @NullableDecl
            public Map.Entry<K, Collection<V>> A00;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return itA0n.hasNext();
            }

            @Override // java.util.Iterator
            public final K next() {
                Map.Entry<K, Collection<V>> entryA0p = AnonymousClass000.A0p(itA0n);
                this.A00 = entryA0p;
                return entryA0p.getKey();
            }

            @Override // java.util.Iterator
            public final void remove() {
                C04550ex.A02(AnonymousClass000.A1V(this.A00));
                Collection collection = (Collection) this.A00.getValue();
                itA0n.remove();
                this.A01.A00.A00 -= collection.size();
                collection.clear();
                this.A00 = null;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        Collection collection = (Collection) super.A00.remove(obj);
        if (collection == null) {
            return false;
        }
        int size = collection.size();
        collection.clear();
        this.A00.A00 -= size;
        return size > 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        Iterator<K> it = iterator();
        if (it == null) {
            throw null;
        }
        while (it.hasNext()) {
            it.next();
            it.remove();
        }
    }
}
