package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultiset;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0Ng, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02180Ng<E> extends AbstractCollection<E> implements InterfaceC03730cu<E> {

    @MonotonicNonNullDecl
    public transient Set<E> A00;

    @MonotonicNonNullDecl
    public transient Set<Multiset.Entry<E>> A01;

    public abstract int A03();

    public abstract Iterator<E> A04();

    public abstract Iterator<Multiset.Entry<E>> A05();

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final boolean add(@NullableDecl E e) {
        A10(e, 1);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract void clear();

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj) {
        return A73(obj, 1) > 0;
    }

    public Set<E> A02() {
        return new C0LW<E>() { // from class: X.07u
            @Override // kotlin.C0LW, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<E> iterator() {
                return this.A00.A04();
            }

            @Override // kotlin.C0LW
            public final InterfaceC03730cu<E> A00() {
                return this.A00;
            }
        };
    }

    public Set<E> A29() {
        Set<E> set = this.A00;
        if (set != null) {
            return set;
        }
        Set<E> setA02 = A02();
        this.A00 = setA02;
        return setA02;
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public int A7c(@NullableDecl E e, int i) {
        C04550ex.A00(i, FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT);
        int iA1r = A1r(e);
        int i2 = i - iA1r;
        if (i2 > 0) {
            A10(e, i2);
        } else if (i2 < 0) {
            A73(e, -i2);
            return iA1r;
        }
        return iA1r;
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public boolean A7d(@NullableDecl E e, int i, int i2) {
        C04550ex.A00(i, "oldCount");
        C04550ex.A00(i2, "newCount");
        if (A1r(e) != i) {
            return false;
        }
        A7c(e, i2);
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean addAll(Collection<? extends E> collection) {
        if (collection != null) {
            if (collection instanceof InterfaceC03730cu) {
                InterfaceC03730cu interfaceC03730cu = (InterfaceC03730cu) collection;
                if (interfaceC03730cu instanceof AbstractMapBasedMultiset) {
                    AbstractMapBasedMultiset abstractMapBasedMultiset = (AbstractMapBasedMultiset) interfaceC03730cu;
                    if (!abstractMapBasedMultiset.isEmpty()) {
                        C03690co<E> c03690co = abstractMapBasedMultiset.A01;
                        int iA02 = c03690co.A02();
                        while (iA02 >= 0) {
                            Preconditions.checkElementIndex(iA02, c03690co.A02);
                            Object obj = c03690co.A07[iA02];
                            C03690co<E> c03690co2 = abstractMapBasedMultiset.A01;
                            Preconditions.checkElementIndex(iA02, c03690co2.A02);
                            A10(obj, c03690co2.A05[iA02]);
                            c03690co = abstractMapBasedMultiset.A01;
                            iA02 = c03690co.A03(iA02);
                        }
                        return true;
                    }
                } else if (!interfaceC03730cu.isEmpty()) {
                    for (AbstractC02010Lf abstractC02010Lf : interfaceC03730cu.entrySet()) {
                        A10(abstractC02010Lf.A01(), abstractC02010Lf.A00());
                    }
                    return true;
                }
            } else if (!collection.isEmpty()) {
                Iterator<? extends E> it = collection.iterator();
                if (it != null) {
                    boolean zAdd = false;
                    while (it.hasNext()) {
                        zAdd |= add(it.next());
                    }
                    return zAdd;
                }
            }
            return false;
        }
        throw null;
    }

    @Override // kotlin.InterfaceC03730cu
    public final Set<Multiset.Entry<E>> entrySet() {
        Set<Multiset.Entry<E>> set = this.A01;
        if (set != null) {
            return set;
        }
        C0LV<E> c0lv = new C0LV<E>() { // from class: X.07t
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Multiset.Entry<E>> iterator() {
                return this.A00.A05();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A03();
            }

            @Override // kotlin.C0LV
            public final InterfaceC03730cu<E> A00() {
                return this.A00;
            }
        };
        this.A01 = c0lv;
        return c0lv;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean removeAll(Collection<?> collection) {
        if (collection instanceof InterfaceC03730cu) {
            collection = ((InterfaceC03730cu) collection).A29();
        }
        return A29().removeAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @CanIgnoreReturnValue
    public final boolean retainAll(Collection<?> collection) {
        if (collection == null) {
            throw null;
        }
        if (collection instanceof InterfaceC03730cu) {
            collection = ((InterfaceC03730cu) collection).A29();
        }
        return A29().retainAll(collection);
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public int A10(@NullableDecl E e, int i) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public int A73(@NullableDecl Object obj, int i) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC03730cu
    public final boolean contains(@NullableDecl Object obj) {
        return AnonymousClass000.A1P(A1r(obj));
    }

    @Override // java.util.Collection, kotlin.InterfaceC03730cu
    public final boolean equals(@NullableDecl Object obj) {
        return C03710cr.A00(this, obj);
    }

    @Override // java.util.Collection, kotlin.InterfaceC03730cu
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
