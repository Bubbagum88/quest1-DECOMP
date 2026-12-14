package kotlin;

import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import com.google.j2objc.annotations.Weak;
import java.util.Comparator;
import java.util.Iterator;
import java.util.SortedSet;

/* renamed from: X.0FT, reason: invalid class name */
/* loaded from: classes.dex */
public class C0FT<E> extends C0oG<E> implements SortedSet<E> {

    @Weak
    public final C0FU<E> A00;

    @Override // java.util.SortedSet
    public final Comparator<? super E> comparator() {
        return this.A00.comparator();
    }

    @Override // java.util.SortedSet
    public final E first() {
        Multiset.Entry<E> A2f = this.A00.A2f();
        if (A2f != null) {
            return (E) A2f.A01();
        }
        throw AnonymousClass002.A08();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> headSet(E e) {
        return this.A00.A4s(e, BoundType.OPEN).A2L();
    }

    @Override // kotlin.C0oG, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new C04900oI(this.A00.entrySet().iterator());
    }

    @Override // java.util.SortedSet
    public final E last() {
        Multiset.Entry<E> A5T = this.A00.A5T();
        if (A5T != null) {
            return (E) A5T.A01();
        }
        throw AnonymousClass002.A08();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> subSet(E e, E e2) {
        return this.A00.A9M(BoundType.CLOSED, BoundType.OPEN, e, e2).A2L();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> tailSet(E e) {
        return this.A00.A9Y(e, BoundType.CLOSED).A2L();
    }

    public C0FT(C0FU<E> c0fu) {
        this.A00 = c0fu;
    }

    @Override // kotlin.C0oG
    public final /* bridge */ /* synthetic */ C0vI A00() {
        return this.A00;
    }
}
