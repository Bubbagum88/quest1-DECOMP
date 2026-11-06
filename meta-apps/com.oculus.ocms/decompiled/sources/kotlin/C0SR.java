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
/* renamed from: X.0SR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SR<E> extends AbstractCollection<E> implements InterfaceC04330jC<E> {

    @MonotonicNonNullDecl
    public transient Set<E> A00;

    @MonotonicNonNullDecl
    public transient Set<Multiset.Entry<E>> A01;

    public abstract int A03();

    public abstract Iterator<E> A04();

    public abstract Iterator<Multiset.Entry<E>> A05();

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final boolean add(@NullableDecl E e) {
        A15(e, 1);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract void clear();

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj) {
        return A5f(obj, 1) > 0;
    }

    public Set<E> A02() {
        return new C0RB<E>() { // from class: X.0Bi
            @Override // kotlin.C0RB, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<E> iterator() {
                return this.A00.A04();
            }

            @Override // kotlin.C0RB
            public final InterfaceC04330jC<E> A00() {
                return this.A00;
            }
        };
    }

    public Set<E> A24() {
        Set<E> set = this.A00;
        if (set != null) {
            return set;
        }
        Set<E> setA02 = A02();
        this.A00 = setA02;
        return setA02;
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public int A68(@NullableDecl E e, int i) {
        C0k8.A01("count", i);
        int iA1m = A1m(e);
        int i2 = i - iA1m;
        if (i2 > 0) {
            A15(e, i2);
        } else if (i2 < 0) {
            A5f(e, -i2);
            return iA1m;
        }
        return iA1m;
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public boolean A69(@NullableDecl E e, int i, int i2) {
        C0k8.A01("oldCount", i);
        C0k8.A01("newCount", i2);
        if (A1m(e) != i) {
            return false;
        }
        A68(e, i2);
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean addAll(Collection<? extends E> collection) {
        if (collection == null) {
            throw null;
        }
        if (!(collection instanceof InterfaceC04330jC)) {
            if (collection.isEmpty()) {
                return false;
            }
            return C04470ja.A02(this, collection.iterator());
        }
        InterfaceC04330jC interfaceC04330jC = (InterfaceC04330jC) collection;
        if (!(interfaceC04330jC instanceof AbstractMapBasedMultiset)) {
            if (interfaceC04330jC.isEmpty()) {
                return false;
            }
            for (C0RC c0rc : interfaceC04330jC.entrySet()) {
                A15(c0rc.A01(), c0rc.A00());
            }
            return true;
        }
        AbstractMapBasedMultiset abstractMapBasedMultiset = (AbstractMapBasedMultiset) interfaceC04330jC;
        if (abstractMapBasedMultiset.isEmpty()) {
            return false;
        }
        C04290j8<E> c04290j8 = abstractMapBasedMultiset.A01;
        int iA02 = c04290j8.A02();
        while (iA02 >= 0) {
            Preconditions.checkElementIndex(iA02, c04290j8.A02);
            Object obj = c04290j8.A07[iA02];
            C04290j8<E> c04290j82 = abstractMapBasedMultiset.A01;
            Preconditions.checkElementIndex(iA02, c04290j82.A02);
            A15(obj, c04290j82.A05[iA02]);
            c04290j8 = abstractMapBasedMultiset.A01;
            iA02 = c04290j8.A03(iA02);
        }
        return true;
    }

    @Override // kotlin.InterfaceC04330jC
    public final Set<Multiset.Entry<E>> entrySet() {
        Set<Multiset.Entry<E>> set = this.A01;
        if (set != null) {
            return set;
        }
        C0RA<E> c0ra = new C0RA<E>() { // from class: X.0Bh
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Multiset.Entry<E>> iterator() {
                return this.A00.A05();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A03();
            }

            @Override // kotlin.C0RA
            public final InterfaceC04330jC<E> A00() {
                return this.A00;
            }
        };
        this.A01 = c0ra;
        return c0ra;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean removeAll(Collection<?> collection) {
        if (collection instanceof InterfaceC04330jC) {
            collection = ((InterfaceC04330jC) collection).A24();
        }
        return A24().removeAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean retainAll(Collection<?> collection) {
        if (collection == null) {
            throw null;
        }
        if (collection instanceof InterfaceC04330jC) {
            collection = ((InterfaceC04330jC) collection).A24();
        }
        return A24().retainAll(collection);
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public int A15(@NullableDecl E e, int i) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public int A5f(@NullableDecl Object obj, int i) {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC04330jC
    public final boolean contains(@NullableDecl Object obj) {
        return AnonymousClass000.A1D(A1m(obj));
    }

    @Override // java.util.Collection, kotlin.InterfaceC04330jC
    public final boolean equals(@NullableDecl Object obj) {
        return C04310jA.A00(this, obj);
    }

    @Override // java.util.Collection, kotlin.InterfaceC04330jC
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
