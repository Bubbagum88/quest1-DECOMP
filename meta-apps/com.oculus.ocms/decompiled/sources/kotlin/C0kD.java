package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0kD, reason: invalid class name */
/* loaded from: classes.dex */
public class C0kD<V> extends AbstractCollection<V> {
    public Collection<V> A00;

    @NullableDecl
    public final K A01;
    public final /* synthetic */ AbstractMapBasedMultimap A02;

    /* JADX WARN: Incorrect inner types in method signature: (TK;Ljava/util/Collection<TV;>;Lcom/google/common/collect/AbstractMapBasedMultimap<TK;TV;>.WrappedCollection;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0kD(@NullableDecl AbstractMapBasedMultimap abstractMapBasedMultimap, Object obj, @NullableDecl Collection collection) {
        this.A02 = abstractMapBasedMultimap;
        this.A01 = obj;
        this.A00 = collection;
    }

    public final void A00() {
        if (this.A00.isEmpty()) {
            this.A02.A01.remove(this.A01);
        }
    }

    public final void A01() {
        Collection<V> collection;
        if (!this.A00.isEmpty() || (collection = this.A02.A01.get(this.A01)) == null) {
            return;
        }
        this.A00 = collection;
    }

    @Override // java.util.Collection
    public final boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        A01();
        return this.A00.equals(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        if (collection == null) {
            throw null;
        }
        int size = size();
        boolean zRetainAll = this.A00.retainAll(collection);
        if (zRetainAll) {
            int size2 = this.A00.size();
            this.A02.A00 += size2 - size;
            A00();
        }
        return zRetainAll;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean add(V v) {
        A01();
        boolean zIsEmpty = this.A00.isEmpty();
        boolean zAdd = this.A00.add(v);
        if (zAdd) {
            AbstractMapBasedMultimap abstractMapBasedMultimap = this.A02;
            abstractMapBasedMultimap.A00++;
            if (zIsEmpty) {
                abstractMapBasedMultimap.A01.put(this.A01, this.A00);
            }
        }
        return zAdd;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean addAll(Collection<? extends V> collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean zAddAll = this.A00.addAll(collection);
        if (!zAddAll) {
            return zAddAll;
        }
        int size2 = this.A00.size();
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A02;
        abstractMapBasedMultimap.A00 += size2 - size;
        if (size != 0) {
            return zAddAll;
        }
        abstractMapBasedMultimap.A01.put(this.A01, this.A00);
        return zAddAll;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        int size = size();
        if (size != 0) {
            this.A00.clear();
            this.A02.A00 -= size;
            A00();
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        A01();
        return this.A00.contains(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        A01();
        return this.A00.containsAll(collection);
    }

    @Override // java.util.Collection
    public final int hashCode() {
        A01();
        return this.A00.hashCode();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<V> iterator() {
        A01();
        return new Iterator<V>() { // from class: X.0kE
            public final Iterator<V> A00;
            public final Collection<V> A01;

            {
                Collection<V> collection = this.A02.A00;
                this.A01 = collection;
                this.A00 = collection instanceof List ? ((List) collection).listIterator() : collection.iterator();
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                C0kD c0kD = this.A02;
                c0kD.A01();
                if (c0kD.A00 == this.A01) {
                    return this.A00.hasNext();
                }
                throw new ConcurrentModificationException();
            }

            @Override // java.util.Iterator
            public final V next() {
                C0kD c0kD = this.A02;
                c0kD.A01();
                if (c0kD.A00 == this.A01) {
                    return this.A00.next();
                }
                throw new ConcurrentModificationException();
            }

            @Override // java.util.Iterator
            public final void remove() {
                this.A00.remove();
                C0kD c0kD = this.A02;
                AbstractMapBasedMultimap abstractMapBasedMultimap = c0kD.A02;
                abstractMapBasedMultimap.A00--;
                c0kD.A00();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean remove(Object obj) {
        A01();
        boolean zRemove = this.A00.remove(obj);
        if (zRemove) {
            AbstractMapBasedMultimap abstractMapBasedMultimap = this.A02;
            abstractMapBasedMultimap.A00--;
            A00();
        }
        return zRemove;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean removeAll(Collection<?> collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean zRemoveAll = this.A00.removeAll(collection);
        if (!zRemoveAll) {
            return zRemoveAll;
        }
        int size2 = this.A00.size();
        this.A02.A00 += size2 - size;
        A00();
        return zRemoveAll;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final int size() {
        A01();
        return this.A00.size();
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        A01();
        return this.A00.toString();
    }
}
