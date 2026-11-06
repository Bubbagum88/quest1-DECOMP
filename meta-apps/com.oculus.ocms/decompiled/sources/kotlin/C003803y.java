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
/* renamed from: X.03y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C003803y<E> extends DescendingMultiset<E> implements C0B2 {

    @MonotonicNonNullDecl
    public transient Comparator<? super E> A00;

    @MonotonicNonNullDecl
    public transient NavigableSet<E> A01;

    @MonotonicNonNullDecl
    public transient Set<Multiset.Entry<E>> A02;
    public final /* synthetic */ C07L A03;

    public C003803y(C07L c07l) {
        this.A03 = c07l;
    }

    @Override // kotlin.InterfaceC04330jC
    /* renamed from: A23 */
    public final NavigableSet<E> A24() {
        NavigableSet<E> navigableSet = this.A01;
        if (navigableSet != null) {
            return navigableSet;
        }
        AnonymousClass073 anonymousClass073 = new AnonymousClass073(this);
        this.A01 = anonymousClass073;
        return anonymousClass073;
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A2S() {
        return this.A03.A4B();
    }

    @Override // kotlin.C0B2
    public final C0B2<E> A3j(E e, BoundType boundType) {
        return this.A03.A6l(e, boundType).A1y();
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A4B() {
        return this.A03.A2S();
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A59() {
        return this.A03.A5A();
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A5A() {
        return this.A03.A59();
    }

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/0B2<TE;>; */
    @Override // kotlin.C0B2
    public final C0B2 A6X(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return this.A03.A6X(boundType2, boundType, obj2, obj).A1y();
    }

    @Override // kotlin.C0B2
    public final C0B2<E> A6l(E e, BoundType boundType) {
        return this.A03.A3j(e, boundType).A1y();
    }

    @Override // kotlin.C0B2, kotlin.InterfaceC04200ix
    public final Comparator<? super E> comparator() {
        Comparator<? super E> comparator = this.A00;
        if (comparator != null) {
            return comparator;
        }
        Comparator<? super E> comparator2 = this.A03.comparator();
        AbstractC04280j7 abstractC04280j7A00 = (comparator2 instanceof AbstractC04280j7 ? (AbstractC04280j7) comparator2 : new ComparatorOrdering(comparator2)).A00();
        this.A00 = abstractC04280j7A00;
        return abstractC04280j7A00;
    }

    @Override // kotlin.C0B2, kotlin.InterfaceC04330jC
    public final Set<Multiset.Entry<E>> entrySet() {
        Set<Multiset.Entry<E>> set = this.A02;
        if (set != null) {
            return set;
        }
        C0RA<E> c0ra = new C0RA<E>() { // from class: X.0Bf
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Multiset.Entry<E>> iterator() {
                return new C04160is((TreeMultiset) this.A00.A03);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A03.entrySet().size();
            }

            @Override // kotlin.C0RA
            public final InterfaceC04330jC<E> A00() {
                return this.A00;
            }
        };
        this.A02 = c0ra;
        return c0ra;
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        C0B2<E> c0b2A1y = this.A03.A1y();
        return new C04320jB(c0b2A1y, c0b2A1y.entrySet().iterator());
    }

    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A03;
    }

    @Override // kotlin.C0B2
    public final C0B2<E> A1y() {
        return this.A03;
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        int size = size();
        if (tArr.length < size) {
            tArr = (T[]) AnonymousClass000.A1O(tArr, size);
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

    public C003803y() {
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
