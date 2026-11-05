package kotlin;

import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import com.google.j2objc.annotations.Weak;
import java.util.Comparator;
import java.util.Iterator;
import java.util.SortedSet;

/* renamed from: X.07C, reason: invalid class name */
/* loaded from: classes.dex */
public class C07C<E> extends C0LW<E> implements SortedSet<E> {

    @Weak
    public final C07D<E> A00;

    @Override // java.util.SortedSet
    public final Comparator<? super E> comparator() {
        return this.A00.comparator();
    }

    @Override // java.util.SortedSet
    public final E first() {
        Multiset.Entry<E> entryA2Q = this.A00.A2Q();
        if (entryA2Q != null) {
            return (E) entryA2Q.A01();
        }
        throw AnonymousClass001.A04();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> headSet(E e) {
        return this.A00.A3y(e, BoundType.OPEN).A28();
    }

    @Override // kotlin.C0LW, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new C02020Lg(this.A00.entrySet().iterator());
    }

    @Override // java.util.SortedSet
    public final E last() {
        Multiset.Entry<E> entryA4a = this.A00.A4a();
        if (entryA4a != null) {
            return (E) entryA4a.A01();
        }
        throw AnonymousClass001.A04();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> subSet(E e, E e2) {
        return this.A00.A8L(BoundType.CLOSED, BoundType.OPEN, e, e2).A28();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> tailSet(E e) {
        return this.A00.A8b(e, BoundType.CLOSED).A28();
    }

    public C07C(C07D<E> c07d) {
        this.A00 = c07d;
    }

    @Override // kotlin.C0LW
    public final /* bridge */ /* synthetic */ InterfaceC03730cu A00() {
        return this.A00;
    }
}
