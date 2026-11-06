package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0jD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C13640jD<K, V> extends C13230iH<K, Collection<V>> {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C13640jD(final AbstractMapBasedMultimap this$0, final Map<K, Collection<V>> subMap) {
        super(subMap);
        this.A00 = this$0;
    }

    @Override // X.C13230iH, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        Iterator<K> it = iterator();
        it.getClass();
        while (it.hasNext()) {
            it.next();
            it.remove();
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection<?> c) {
        return super.A00.keySet().containsAll(c);
    }

    @Override // java.util.AbstractSet, java.util.Collection, java.util.Set
    public final boolean equals(Object object) {
        return this == object || super.A00.keySet().equals(object);
    }

    @Override // java.util.AbstractSet, java.util.Collection, java.util.Set
    public final int hashCode() {
        return super.A00.keySet().hashCode();
    }

    @Override // X.C13230iH, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<K> iterator() {
        final Iterator itA10 = AnonymousClass002.A10(super.A00);
        return new Iterator<K>(this) { // from class: X.0jG
            public Map.Entry<K, Collection<V>> A00;
            public final /* synthetic */ C13640jD A01;

            {
                this.A01 = this;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return itA10.hasNext();
            }

            @Override // java.util.Iterator
            public final K next() {
                Map.Entry<K, Collection<V>> entryA0x = AnonymousClass001.A0x(itA10);
                this.A00 = entryA0x;
                return entryA0x.getKey();
            }

            @Override // java.util.Iterator
            public final void remove() {
                Preconditions.checkState(AnonymousClass000.A1V(this.A00), "no calls to next() since the last call to remove()");
                Collection collection = (Collection) this.A00.getValue();
                itA10.remove();
                this.A01.A00.A00 -= collection.size();
                collection.clear();
                this.A00 = null;
            }
        };
    }

    @Override // X.C13230iH, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object key) {
        Collection collection = (Collection) super.A00.remove(key);
        if (collection == null) {
            return false;
        }
        int size = collection.size();
        collection.clear();
        this.A00.A00 -= size;
        return size > 0;
    }
}
