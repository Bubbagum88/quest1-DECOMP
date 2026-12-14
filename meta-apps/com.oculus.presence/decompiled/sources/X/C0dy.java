package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0dy, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0dy<E> extends AbstractC01950zL implements Collection<E> {
    @Override // java.util.Collection
    public final boolean add(Object obj) {
        return ((C0JJ) this).A03.add(obj);
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection collection) {
        return ((C0JJ) this).A03.addAll(collection);
    }

    @Override // java.util.Collection
    public final void clear() {
        ((C0JJ) this).A03.clear();
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        return ((C0JJ) this).A03.contains(obj);
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        return ((C0JJ) this).A03.containsAll(collection);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return ((C0JJ) this).A03.isEmpty();
    }

    public abstract Iterator iterator();

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        return ((C0JJ) this).A03.remove(obj);
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection collection) {
        return ((C0JJ) this).A03.removeAll(collection);
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection collection) {
        return ((C0JJ) this).A03.retainAll(collection);
    }

    @Override // java.util.Collection
    public final int size() {
        return ((C0JJ) this).A03.size();
    }

    public abstract Object[] toArray();

    public abstract Object[] toArray(Object[] objArr);
}
