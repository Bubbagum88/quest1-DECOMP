package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0iT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13350iT<E> extends AbstractC13300iO implements Collection<E> {
    @Override // java.util.Collection
    public final boolean add(E element) {
        return ((C13340iS) this).A00.A00.add(element);
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends E> collection) {
        return ((C13340iS) this).A00.A00.addAll(collection);
    }

    @Override // java.util.Collection
    public final void clear() {
        ((C13340iS) this).A00.A00.clear();
    }

    @Override // java.util.Collection
    public final boolean contains(Object object) {
        return ((C13340iS) this).A00.A00.contains(object);
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        return ((C13340iS) this).A00.A00.containsAll(collection);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return ((C13340iS) this).A00.A00.isEmpty();
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        C13340iS c13340iS = (C13340iS) this;
        return new C13330iR(c13340iS, c13340iS.A00.A00.iterator());
    }

    @Override // java.util.Collection
    public final boolean remove(Object object) {
        return ((C13340iS) this).A00.A00.remove(object);
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        return ((C13340iS) this).A00.A00.removeAll(collection);
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        return ((C13340iS) this).A00.A00.retainAll(collection);
    }

    @Override // java.util.Collection
    public final int size() {
        return ((C13340iS) this).A00.A00.size();
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        return (T[]) ((C13340iS) this).A00.A00.toArray(tArr);
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return ((C13340iS) this).A00.A00.toArray();
    }
}
