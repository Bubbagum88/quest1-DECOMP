package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0e1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0e1<E> extends AbstractCollection<E> implements C0sE<E> {
    public transient Set A00;
    public transient Set A01;

    public abstract int A03();

    public abstract Iterator A04();

    public abstract Iterator A05();

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0sE
    public final boolean add(Object obj) {
        A10(obj, 1);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract void clear();

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0sE
    public final boolean remove(Object obj) {
        return A5E(obj, 1) > 0;
    }

    public Set A02() {
        return new C0de<E>() { // from class: X.0WI
            @Override // X.C0de, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set, java.util.NavigableSet
            public final Iterator iterator() {
                return C0e1.this.A04();
            }

            @Override // X.C0de
            public final C0sE A00() {
                return C0e1.this;
            }
        };
    }

    public Set A1p() {
        Set set = this.A00;
        if (set != null) {
            return set;
        }
        Set A02 = A02();
        this.A00 = A02;
        return A02;
    }

    @Override // X.C0sE
    public int A5q(Object obj, int i) {
        C01940yo.A00(i, "count");
        int A1Z = A1Z(obj);
        int i2 = i - A1Z;
        if (i2 > 0) {
            A10(obj, i2);
        } else if (i2 < 0) {
            A5E(obj, -i2);
            return A1Z;
        }
        return A1Z;
    }

    @Override // X.C0sE
    public boolean A5r(Object obj, int i, int i2) {
        C01940yo.A00(i, "oldCount");
        C01940yo.A00(i2, "newCount");
        if (A1Z(obj) != i) {
            return false;
        }
        A5q(obj, i2);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean addAll(Collection collection) {
        if (collection != null) {
            if (collection instanceof C0sE) {
                C0sE c0sE = (C0sE) collection;
                if (c0sE instanceof AbstractMapBasedMultiset) {
                    AbstractMapBasedMultiset abstractMapBasedMultiset = (AbstractMapBasedMultiset) c0sE;
                    if (!abstractMapBasedMultiset.isEmpty()) {
                        C01190ri c01190ri = abstractMapBasedMultiset.A01;
                        int A02 = c01190ri.A02();
                        while (A02 >= 0) {
                            Preconditions.checkElementIndex(A02, c01190ri.A02);
                            Object obj = c01190ri.A07[A02];
                            C01190ri c01190ri2 = abstractMapBasedMultiset.A01;
                            Preconditions.checkElementIndex(A02, c01190ri2.A02);
                            A10(obj, c01190ri2.A05[A02]);
                            c01190ri = abstractMapBasedMultiset.A01;
                            A02 = c01190ri.A03(A02);
                        }
                        return true;
                    }
                } else if (!c0sE.isEmpty()) {
                    for (C0df c0df : c0sE.entrySet()) {
                        A10(c0df.A01(), c0df.A00());
                    }
                    return true;
                }
            } else if (!collection.isEmpty()) {
                Iterator<E> it = collection.iterator();
                if (it != null) {
                    boolean z = false;
                    while (it.hasNext()) {
                        z |= add(it.next());
                    }
                    return z;
                }
            }
            return false;
        }
        throw null;
    }

    @Override // X.C0sE, X.C0Vv
    public final Set entrySet() {
        Set set = this.A01;
        if (set != null) {
            return set;
        }
        C0dd<E> c0dd = new C0dd<E>() { // from class: X.0WH
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return C0e1.this.A05();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return C0e1.this.A03();
            }

            @Override // X.C0dd
            public final C0sE A00() {
                return C0e1.this;
            }
        };
        this.A01 = c0dd;
        return c0dd;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean removeAll(Collection collection) {
        if (collection instanceof C0sE) {
            collection = ((C0sE) collection).A1p();
        }
        return A1p().removeAll(collection);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean retainAll(Collection collection) {
        if (collection == null) {
            throw null;
        }
        if (collection instanceof C0sE) {
            collection = ((C0sE) collection).A1p();
        }
        return A1p().retainAll(collection);
    }

    @Override // X.C0sE
    public int A10(Object obj, int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // X.C0sE
    public int A5E(Object obj, int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0sE
    public final boolean contains(Object obj) {
        return AnonymousClass000.A1U(A1Z(obj));
    }

    @Override // java.util.Collection, X.C0sE
    public final boolean equals(Object obj) {
        return C0s2.A00(this, obj);
    }

    @Override // java.util.Collection, X.C0sE
    public final int hashCode() {
        return entrySet().hashCode();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean isEmpty() {
        return entrySet().isEmpty();
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
