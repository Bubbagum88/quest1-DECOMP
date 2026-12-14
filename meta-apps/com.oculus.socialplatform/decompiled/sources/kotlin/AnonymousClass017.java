package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.ComparatorOrdering;
import com.google.common.collect.DescendingMultiset;
import com.google.common.collect.Multiset;
import com.google.common.collect.TreeMultiset;
import java.lang.reflect.Array;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;

/* JADX INFO: Add missing generic type declarations: [E] */
@GwtCompatible(emulated = true)
/* renamed from: X.017, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass017<E> extends DescendingMultiset<E> implements C0FU {

    @MonotonicNonNullDecl
    public transient Comparator<? super E> A00;

    @MonotonicNonNullDecl
    public transient NavigableSet<E> A01;

    @MonotonicNonNullDecl
    public transient Set<Multiset.Entry<E>> A02;
    public final /* synthetic */ AnonymousClass070 A03;

    public AnonymousClass017(AnonymousClass070 anonymousClass070) {
        this.A03 = anonymousClass070;
    }

    @Override // kotlin.C0vI
    /* renamed from: A2L, reason: merged with bridge method [inline-methods] */
    public final NavigableSet<E> A2M() {
        NavigableSet<E> navigableSet = this.A01;
        if (navigableSet != null) {
            return navigableSet;
        }
        C06U c06u = new C06U(this);
        this.A01 = c06u;
        return c06u;
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A2f() {
        return this.A03.A5T();
    }

    @Override // kotlin.C0FU
    public final C0FU<E> A4s(E e, BoundType boundType) {
        return this.A03.A9Y(e, boundType).A2H();
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A5T() {
        return this.A03.A2f();
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A7M() {
        return this.A03.A7N();
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A7N() {
        return this.A03.A7M();
    }

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/0FU<TE;>; */
    @Override // kotlin.C0FU
    public final C0FU A9M(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return this.A03.A9M(boundType2, boundType, obj2, obj).A2H();
    }

    @Override // kotlin.C0FU
    public final C0FU<E> A9Y(E e, BoundType boundType) {
        return this.A03.A4s(e, boundType).A2H();
    }

    @Override // kotlin.C0FU, kotlin.InterfaceC01600Gb
    public final Comparator<? super E> comparator() {
        Comparator<? super E> comparator = this.A00;
        if (comparator != null) {
            return comparator;
        }
        Comparator<? super E> comparator2 = this.A03.comparator();
        C0pF A00 = (comparator2 instanceof C0pF ? (C0pF) comparator2 : new ComparatorOrdering(comparator2)).A00();
        this.A00 = A00;
        return A00;
    }

    @Override // kotlin.C0FU, kotlin.C0vI
    public final Set<Multiset.Entry<E>> entrySet() {
        Set<Multiset.Entry<E>> set = this.A02;
        if (set != null) {
            return set;
        }
        AbstractC04880oF<E> abstractC04880oF = new AbstractC04880oF<E>() { // from class: X.0G8
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Multiset.Entry<E>> iterator() {
                return new C0B5((TreeMultiset) AnonymousClass017.this.A03);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return AnonymousClass017.this.A03.entrySet().size();
            }

            @Override // kotlin.AbstractC04880oF
            public final C0vI<E> A00() {
                return AnonymousClass017.this;
            }
        };
        this.A02 = abstractC04880oF;
        return abstractC04880oF;
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        C0FU<E> A2H = this.A03.A2H();
        return new C0sU(A2H, A2H.entrySet().iterator());
    }

    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A03;
    }

    @Override // kotlin.C0FU
    public final C0FU<E> A2H() {
        return this.A03;
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        int size = size();
        if (tArr.length < size) {
            tArr = (T[]) ((Object[]) Array.newInstance(tArr.getClass().getComponentType(), size));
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

    public AnonymousClass017() {
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
