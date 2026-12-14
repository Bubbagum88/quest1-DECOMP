package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultiset;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0pR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0pR<E> extends AbstractCollection<E> implements C0vI<E> {

    @MonotonicNonNullDecl
    public transient Set<E> A00;

    @MonotonicNonNullDecl
    public transient Set<Multiset.Entry<E>> A01;

    public abstract int A03();

    public abstract Iterator<E> A04();

    public abstract Iterator<Multiset.Entry<E>> A05();

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.C0vI
    @CanIgnoreReturnValue
    public final boolean add(@NullableDecl E e) {
        A19(e, 1);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract void clear();

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.C0vI
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj) {
        return A7q(obj, 1) > 0;
    }

    public Set<E> A02() {
        return new C0oG<E>() { // from class: X.0GB
            @Override // kotlin.C0oG, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<E> iterator() {
                return C0pR.this.A04();
            }

            @Override // kotlin.C0oG
            public final C0vI<E> A00() {
                return C0pR.this;
            }
        };
    }

    public Set<E> A2M() {
        Set<E> set = this.A00;
        if (set != null) {
            return set;
        }
        Set<E> A02 = A02();
        this.A00 = A02;
        return A02;
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public int A8c(@NullableDecl E e, int i) {
        C1FD.A00(i, "count");
        int A25 = A25(e);
        int i2 = i - A25;
        if (i2 > 0) {
            A19(e, i2);
        } else if (i2 < 0) {
            A7q(e, -i2);
            return A25;
        }
        return A25;
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public boolean A8d(@NullableDecl E e, int i, int i2) {
        C1FD.A00(i, "oldCount");
        C1FD.A00(i2, "newCount");
        if (A25(e) != i) {
            return false;
        }
        A8c(e, i2);
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean addAll(Collection<? extends E> collection) {
        if (collection instanceof C0vI) {
            C0vI c0vI = (C0vI) collection;
            if (c0vI instanceof AbstractMapBasedMultiset) {
                AbstractMapBasedMultiset abstractMapBasedMultiset = (AbstractMapBasedMultiset) c0vI;
                if (!abstractMapBasedMultiset.isEmpty()) {
                    C05450qt<E> c05450qt = abstractMapBasedMultiset.A01;
                    int A02 = c05450qt.A02();
                    while (A02 >= 0) {
                        Preconditions.checkElementIndex(A02, c05450qt.A02);
                        Object obj = c05450qt.A07[A02];
                        C05450qt<E> c05450qt2 = abstractMapBasedMultiset.A01;
                        Preconditions.checkElementIndex(A02, c05450qt2.A02);
                        A19(obj, c05450qt2.A05[A02]);
                        c05450qt = abstractMapBasedMultiset.A01;
                        A02 = c05450qt.A03(A02);
                    }
                    return true;
                }
            } else if (!c0vI.isEmpty()) {
                for (AbstractC04890oH abstractC04890oH : c0vI.entrySet()) {
                    A19(abstractC04890oH.A01(), abstractC04890oH.A00());
                }
                return true;
            }
        } else if (!collection.isEmpty()) {
            Iterator<? extends E> it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                z |= add(it.next());
            }
            return z;
        }
        return false;
    }

    @Override // kotlin.C0vI
    public final Set<Multiset.Entry<E>> entrySet() {
        Set<Multiset.Entry<E>> set = this.A01;
        if (set != null) {
            return set;
        }
        AbstractC04880oF<E> abstractC04880oF = new AbstractC04880oF<E>() { // from class: X.0GA
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Multiset.Entry<E>> iterator() {
                return C0pR.this.A05();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return C0pR.this.A03();
            }

            @Override // kotlin.AbstractC04880oF
            public final C0vI<E> A00() {
                return C0pR.this;
            }
        };
        this.A01 = abstractC04880oF;
        return abstractC04880oF;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean removeAll(Collection<?> collection) {
        if (collection instanceof C0vI) {
            collection = ((C0vI) collection).A2M();
        }
        return A2M().removeAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean retainAll(Collection<?> collection) {
        if (collection instanceof C0vI) {
            collection = ((C0vI) collection).A2M();
        }
        return A2M().retainAll(collection);
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public int A19(@NullableDecl E e, int i) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public int A7q(@NullableDecl Object obj, int i) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.C0vI
    public final boolean contains(@NullableDecl Object obj) {
        return AnonymousClass001.A1R(A25(obj));
    }

    @Override // java.util.Collection, kotlin.C0vI
    public final boolean equals(@NullableDecl Object obj) {
        return C0sT.A00(this, obj);
    }

    @Override // java.util.Collection, kotlin.C0vI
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
