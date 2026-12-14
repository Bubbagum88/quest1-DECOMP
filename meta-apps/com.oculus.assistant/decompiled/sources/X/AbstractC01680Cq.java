package X;

import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0Cq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01680Cq<E> extends AbstractCollection<E> implements C03L<E> {
    public transient Set A00;
    public transient Set A01;

    public abstract int A03();

    public abstract Iterator A04();

    public abstract Iterator A05();

    @Override // java.util.AbstractCollection, java.util.Collection, X.C03L
    public final boolean add(Object obj) {
        A1A(obj, 1);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract void clear();

    @Override // java.util.AbstractCollection, java.util.Collection, X.C03L
    public final boolean remove(Object obj) {
        return A5c(obj, 1) > 0;
    }

    public Set A02() {
        return new C0Bx<E>() { // from class: X.05b
            @Override // X.C0Bx, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set, java.util.NavigableSet
            public final Iterator iterator() {
                return AbstractC01680Cq.this.A04();
            }

            @Override // X.C0Bx
            public final C03L A00() {
                return AbstractC01680Cq.this;
            }
        };
    }

    public Set A1u() {
        Set set = this.A00;
        if (set != null) {
            return set;
        }
        Set A02 = A02();
        this.A00 = A02;
        return A02;
    }

    @Override // X.C03L
    public int A61(Object obj, int i) {
        C009007k.A01("count", i);
        int A1f = A1f(obj);
        int i2 = i - A1f;
        if (i2 > 0) {
            A1A(obj, i2);
        } else if (i2 < 0) {
            A5c(obj, -i2);
            return A1f;
        }
        return A1f;
    }

    @Override // X.C03L
    public boolean A62(Object obj, int i, int i2) {
        C009007k.A01("oldCount", i);
        C009007k.A01("newCount", i2);
        if (A1f(obj) != i) {
            return false;
        }
        A61(obj, i2);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean addAll(Collection collection) {
        if (collection instanceof C03L) {
            C03L c03l = (C03L) collection;
            if (c03l instanceof AbstractMapBasedMultiset) {
                AbstractMapBasedMultiset abstractMapBasedMultiset = (AbstractMapBasedMultiset) c03l;
                if (!abstractMapBasedMultiset.isEmpty()) {
                    AnonymousClass034 anonymousClass034 = abstractMapBasedMultiset.A01;
                    int A06 = anonymousClass034.A06();
                    while (A06 >= 0) {
                        AnonymousClass034.A01(anonymousClass034, A06);
                        Object obj = anonymousClass034.A06[A06];
                        AnonymousClass034 anonymousClass0342 = abstractMapBasedMultiset.A01;
                        AnonymousClass034.A01(anonymousClass0342, A06);
                        A1A(obj, anonymousClass0342.A04[A06]);
                        anonymousClass034 = abstractMapBasedMultiset.A01;
                        A06 = anonymousClass034.A07(A06);
                    }
                    return true;
                }
            } else if (!c03l.isEmpty()) {
                for (C0By c0By : c03l.entrySet()) {
                    A1A(c0By.A01(), c0By.A00());
                }
                return true;
            }
        } else if (!collection.isEmpty()) {
            Iterator<E> it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                z |= add(it.next());
            }
            return z;
        }
        return false;
    }

    @Override // X.C03L, X.InterfaceC006904o
    public final Set entrySet() {
        Set set = this.A01;
        if (set != null) {
            return set;
        }
        C0Bw<E> c0Bw = new C0Bw<E>() { // from class: X.05a
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return AbstractC01680Cq.this.A05();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return AbstractC01680Cq.this.A03();
            }

            @Override // X.C0Bw
            public final C03L A00() {
                return AbstractC01680Cq.this;
            }
        };
        this.A01 = c0Bw;
        return c0Bw;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean removeAll(Collection collection) {
        if (collection instanceof C03L) {
            collection = ((C03L) collection).A1u();
        }
        return A1u().removeAll(collection);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean retainAll(Collection collection) {
        if (collection instanceof C03L) {
            collection = ((C03L) collection).A1u();
        }
        return A1u().retainAll(collection);
    }

    @Override // X.C03L
    public int A1A(Object obj, int i) {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.C03L
    public int A5c(Object obj, int i) {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C03L
    public final boolean contains(Object obj) {
        return AnonymousClass000.A0j(A1f(obj));
    }

    @Override // java.util.Collection, X.C03L
    public final boolean equals(Object obj) {
        return C03D.A00(this, obj);
    }

    @Override // java.util.Collection, X.C03L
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
