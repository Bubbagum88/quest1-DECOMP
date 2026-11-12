package X;

import com.google.common.base.Predicate;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.SortedSet;

/* renamed from: X.0ib, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13430ib<E> extends C13440ic<E> implements SortedSet<E> {
    @Override // java.util.SortedSet
    public final Comparator<? super E> comparator() {
        return ((SortedSet) this.A01).comparator();
    }

    @Override // java.util.SortedSet
    public final E first() {
        Iterator<E> it = this.A01.iterator();
        Predicate<? super E> predicate = this.A00;
        it.getClass();
        predicate.getClass();
        while (it.hasNext()) {
            E next = it.next();
            if (predicate.apply(next)) {
                return next;
            }
        }
        throw new NoSuchElementException();
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> headSet(E toElement) {
        return new C13430ib(this.A00, ((SortedSet) this.A01).headSet(toElement));
    }

    @Override // java.util.SortedSet
    public final E last() {
        SortedSet sortedSetHeadSet = (SortedSet) this.A01;
        while (true) {
            E e = (Object) sortedSetHeadSet.last();
            if (this.A00.apply(e)) {
                return e;
            }
            sortedSetHeadSet = sortedSetHeadSet.headSet(e);
        }
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> subSet(E fromElement, E toElement) {
        return new C13430ib(this.A00, ((SortedSet) this.A01).subSet(fromElement, toElement));
    }

    @Override // java.util.SortedSet
    public final SortedSet<E> tailSet(E fromElement) {
        return new C13430ib(this.A00, ((SortedSet) this.A01).tailSet(fromElement));
    }
}
