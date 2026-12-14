package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0IG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IG<E> extends AbstractCollection<E> implements C0YT<E> {
    public transient Set A00;
    public transient Set A01;

    public abstract int A03();

    public abstract Iterator A04();

    public abstract Iterator A05();

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0YT
    public final boolean add(Object obj) {
        A19(obj, 1);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract void clear();

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0YT
    public final boolean remove(Object obj) {
        return A70(obj, 1) > 0;
    }

    public Set A02() {
        return new AbstractC01810Hu<E>() { // from class: X.080
            @Override // X.AbstractC01810Hu
            public final C0YT A00() {
                return C0IG.this;
            }

            @Override // X.AbstractC01810Hu, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set, java.util.NavigableSet
            public final Iterator iterator() {
                return C0IG.this.A04();
            }
        };
    }

    public Set A2F() {
        Set set = this.A00;
        if (set != null) {
            return set;
        }
        Set A02 = A02();
        this.A00 = A02;
        return A02;
    }

    @Override // X.C0YT
    public int A7T(Object obj, int i) {
        C03800Yl.A00(i, "count");
        int A1t = A1t(obj);
        int i2 = i - A1t;
        if (i2 > 0) {
            A19(obj, i2);
        } else if (i2 < 0) {
            A70(obj, -i2);
            return A1t;
        }
        return A1t;
    }

    @Override // X.C0YT
    public boolean A7U(Object obj, int i, int i2) {
        C03800Yl.A00(i, "oldCount");
        C03800Yl.A00(i2, "newCount");
        if (A1t(obj) != i) {
            return false;
        }
        A7T(obj, i2);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean addAll(Collection collection) {
        if (collection instanceof C0YT) {
            C0YT c0yt = (C0YT) collection;
            if (c0yt instanceof AbstractMapBasedMultiset) {
                AbstractMapBasedMultiset abstractMapBasedMultiset = (AbstractMapBasedMultiset) c0yt;
                if (!abstractMapBasedMultiset.isEmpty()) {
                    C0YP c0yp = abstractMapBasedMultiset.A01;
                    int A03 = c0yp.A03();
                    while (A03 >= 0) {
                        Preconditions.checkElementIndex(A03, c0yp.A02);
                        Object obj = c0yp.A07[A03];
                        C0YP c0yp2 = abstractMapBasedMultiset.A01;
                        Preconditions.checkElementIndex(A03, c0yp2.A02);
                        A19(obj, c0yp2.A05[A03]);
                        c0yp = abstractMapBasedMultiset.A01;
                        A03 = c0yp.A04(A03);
                    }
                    return true;
                }
            } else if (!c0yt.isEmpty()) {
                for (C0Hv c0Hv : c0yt.entrySet()) {
                    A19(c0Hv.A01(), c0Hv.A00());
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

    @Override // X.C0YT, X.C07O
    public final Set entrySet() {
        Set set = this.A01;
        if (set != null) {
            return set;
        }
        AbstractC01800Ht<E> abstractC01800Ht = new AbstractC01800Ht<E>() { // from class: X.07z
            @Override // X.AbstractC01800Ht
            public final C0YT A00() {
                return C0IG.this;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return C0IG.this.A05();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return C0IG.this.A03();
            }
        };
        this.A01 = abstractC01800Ht;
        return abstractC01800Ht;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean removeAll(Collection collection) {
        if (collection instanceof C0YT) {
            collection = ((C0YT) collection).A2F();
        }
        return A2F().removeAll(collection);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean retainAll(Collection collection) {
        if (collection instanceof C0YT) {
            collection = ((C0YT) collection).A2F();
        }
        return A2F().retainAll(collection);
    }

    @Override // X.C0YT
    public int A19(Object obj, int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // X.C0YT
    public int A70(Object obj, int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0YT
    public final boolean contains(Object obj) {
        return AnonymousClass000.A1R(A1t(obj));
    }

    @Override // java.util.Collection, X.C0YT
    public final boolean equals(Object obj) {
        return C0YR.A00(this, obj);
    }

    @Override // java.util.Collection, X.C0YT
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
