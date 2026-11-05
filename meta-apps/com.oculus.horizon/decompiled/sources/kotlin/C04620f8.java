package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0f8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04620f8<V> extends AbstractCollection<V> {
    public Collection<V> A00;

    @NullableDecl
    public final Collection<V> A01;

    /* JADX WARN: Incorrect inner types in field signature: Lcom/google/common/collect/AbstractMapBasedMultimap<TK;TV;>.WrappedCollection; */
    @NullableDecl
    public final C04620f8 A02;

    @NullableDecl
    public final K A03;
    public final /* synthetic */ AbstractMapBasedMultimap A04;

    /* JADX WARN: Incorrect inner types in method signature: (TK;Ljava/util/Collection<TV;>;Lcom/google/common/collect/AbstractMapBasedMultimap<TK;TV;>.WrappedCollection;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C04620f8(@NullableDecl C04620f8 c04620f8, AbstractMapBasedMultimap abstractMapBasedMultimap, @NullableDecl Object obj, Collection collection) {
        this.A04 = abstractMapBasedMultimap;
        this.A03 = obj;
        this.A00 = collection;
        this.A02 = c04620f8;
        this.A01 = c04620f8 == null ? null : c04620f8.A00;
    }

    public final void A00() {
        C04620f8 c04620f8 = this.A02;
        if (c04620f8 != null) {
            c04620f8.A00();
        } else {
            this.A04.A01.put(this.A03, this.A00);
        }
    }

    public final void A01() {
        Collection<V> collection;
        C04620f8 c04620f8 = this.A02;
        if (c04620f8 != null) {
            c04620f8.A01();
            if (c04620f8.A00 != this.A01) {
                throw new ConcurrentModificationException();
            }
        } else {
            if (!this.A00.isEmpty() || (collection = this.A04.A01.get(this.A03)) == null) {
                return;
            }
            this.A00 = collection;
        }
    }

    public final void A02() {
        C04620f8 c04620f8 = this.A02;
        if (c04620f8 != null) {
            c04620f8.A02();
        } else if (this.A00.isEmpty()) {
            this.A04.A01.remove(this.A03);
        }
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
            this.A04.A00 += size2 - size;
            A02();
        }
        return zRetainAll;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean add(V v) {
        A01();
        boolean zIsEmpty = this.A00.isEmpty();
        boolean zAdd = this.A00.add(v);
        if (zAdd) {
            this.A04.A00++;
            if (zIsEmpty) {
                A00();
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
        this.A04.A00 += size2 - size;
        if (size != 0) {
            return zAddAll;
        }
        A00();
        return zAddAll;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        int size = size();
        if (size != 0) {
            this.A00.clear();
            this.A04.A00 -= size;
            A02();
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
        return new C04630f9(this);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean remove(Object obj) {
        A01();
        boolean zRemove = this.A00.remove(obj);
        if (zRemove) {
            AbstractMapBasedMultimap abstractMapBasedMultimap = this.A04;
            abstractMapBasedMultimap.A00--;
            A02();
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
        this.A04.A00 += size2 - size;
        A02();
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
