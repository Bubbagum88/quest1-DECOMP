package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.ComparatorOrdering;
import com.google.common.collect.DescendingMultiset;
import com.google.common.collect.Multiset;
import com.google.common.collect.TreeMultiset;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;

/* JADX INFO: Add missing generic type declarations: [E] */
@GwtCompatible(emulated = true)
/* renamed from: X.03U, reason: invalid class name */
/* loaded from: classes.dex */
public class C03U<E> extends DescendingMultiset<E> implements C07D {

    @MonotonicNonNullDecl
    public transient Comparator<? super E> A00;

    @MonotonicNonNullDecl
    public transient NavigableSet<E> A01;

    @MonotonicNonNullDecl
    public transient Set<Multiset.Entry<E>> A02;
    public final /* synthetic */ C05X A03;

    public C03U(C05X c05x) {
        this.A03 = c05x;
    }

    @Override // kotlin.InterfaceC03730cu
    /* renamed from: A28 */
    public final NavigableSet<E> A29() {
        NavigableSet<E> navigableSet = this.A01;
        if (navigableSet != null) {
            return navigableSet;
        }
        C05H c05h = new C05H(this);
        this.A01 = c05h;
        return c05h;
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A2Q() {
        return this.A03.A4a();
    }

    @Override // kotlin.C07D
    public final C07D<E> A3y(E e, BoundType boundType) {
        return this.A03.A8b(e, boundType).A20();
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A4a() {
        return this.A03.A2Q();
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A6F() {
        return this.A03.A6G();
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A6G() {
        return this.A03.A6F();
    }

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/07D<TE;>; */
    @Override // kotlin.C07D
    public final C07D A8L(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return this.A03.A8L(boundType2, boundType, obj2, obj).A20();
    }

    @Override // kotlin.C07D
    public final C07D<E> A8b(E e, BoundType boundType) {
        return this.A03.A3y(e, boundType).A20();
    }

    @Override // kotlin.C07D, kotlin.InterfaceC03530cM
    public final Comparator<? super E> comparator() {
        Comparator<? super E> comparator = this.A00;
        if (comparator != null) {
            return comparator;
        }
        Comparator<? super E> comparator2 = this.A03.comparator();
        AbstractC03680cl abstractC03680clA00 = (comparator2 instanceof AbstractC03680cl ? (AbstractC03680cl) comparator2 : new ComparatorOrdering(comparator2)).A00();
        this.A00 = abstractC03680clA00;
        return abstractC03680clA00;
    }

    @Override // kotlin.C07D, kotlin.InterfaceC03730cu
    public final Set<Multiset.Entry<E>> entrySet() {
        Set<Multiset.Entry<E>> set = this.A02;
        if (set != null) {
            return set;
        }
        C0LV<E> c0lv = new C0LV<E>() { // from class: X.07r
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Multiset.Entry<E>> iterator() {
                return new C03460by((TreeMultiset) this.A00.A03);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A03.entrySet().size();
            }

            @Override // kotlin.C0LV
            public final InterfaceC03730cu<E> A00() {
                return this.A00;
            }
        };
        this.A02 = c0lv;
        return c0lv;
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        C07D<E> c07dA20 = this.A03.A20();
        return new C03720cs(c07dA20, c07dA20.entrySet().iterator());
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        int size = size();
        if (tArr.length < size) {
            tArr = (T[]) ((Object[]) AnonymousClass000.A0L(tArr, size));
        }
        Iterator<E> it = iterator();
        int i = 0;
        while (it.hasNext()) {
            tArr[i] = it.next();
            i++;
        }
        if (tArr.length > size) {
            tArr[size] = null;
        }
        return tArr;
    }

    public final String toString() {
        return entrySet().toString();
    }

    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A03;
    }

    @Override // kotlin.C07D
    public final C07D<E> A20() {
        return this.A03;
    }

    public C03U() {
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
