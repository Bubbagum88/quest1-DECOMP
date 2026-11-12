package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0Bn, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Bn<K, V> extends C0RG<K, Collection<V>> {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Bn(AbstractMapBasedMultimap abstractMapBasedMultimap, Map<K, Collection<V>> map) {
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
        final Iterator itA0g = AnonymousClass000.A0g(super.A00);
        return new Iterator<K>() { // from class: X.0kF

            @NullableDecl
            public Map.Entry<K, Collection<V>> A00;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return itA0g.hasNext();
            }

            @Override // java.util.Iterator
            public final K next() {
                Map.Entry<K, Collection<V>> entryA0h = AnonymousClass000.A0h(itA0g);
                this.A00 = entryA0h;
                return entryA0h.getKey();
            }

            @Override // java.util.Iterator
            public final void remove() {
                Preconditions.checkState(AnonymousClass000.A1I(this.A00), "no calls to next() since the last call to remove()");
                Collection collection = (Collection) this.A00.getValue();
                itA0g.remove();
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
        C04470ja.A01(iterator());
    }
}
