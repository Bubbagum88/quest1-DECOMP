package kotlin;

import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import com.google.j2objc.annotations.Weak;
import java.util.Comparator;
import java.util.Iterator;
import java.util.SortedSet;

/* renamed from: X.0B1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0B1<E> extends C0RB<E> implements SortedSet<E> {

    @Weak
    public final C0B2<E> A00;

    @Override // java.util.SortedSet
    public final Comparator<? super E> comparator() {
        return this.A00.comparator();
    }

    @Override // java.util.SortedSet
    public final E first() {
        Multiset.Entry<E> entryA2S = this.A00.A2S();
        if (entryA2S != null) {
            return (E) entryA2S.A01();
        }
        throw AnonymousClass000.A0i();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> headSet(E e) {
        return this.A00.A3j(e, BoundType.OPEN).A23();
    }

    @Override // kotlin.C0RB, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new C0RD(this.A00.entrySet().iterator());
    }

    @Override // java.util.SortedSet
    public final E last() {
        Multiset.Entry<E> entryA4B = this.A00.A4B();
        if (entryA4B != null) {
            return (E) entryA4B.A01();
        }
        throw AnonymousClass000.A0i();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> subSet(E e, E e2) {
        return this.A00.A6X(BoundType.CLOSED, BoundType.OPEN, e, e2).A23();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> tailSet(E e) {
        return this.A00.A6l(e, BoundType.CLOSED).A23();
    }

    public C0B1(C0B2<E> c0b2) {
        this.A00 = c0b2;
    }

    @Override // kotlin.C0RB
    public final /* bridge */ /* synthetic */ InterfaceC04330jC A00() {
        return this.A00;
    }
}
