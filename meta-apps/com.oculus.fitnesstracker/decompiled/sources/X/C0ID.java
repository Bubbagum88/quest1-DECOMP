package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0ID, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ID<E> extends AbstractC03780Yj implements Collection<E> {
    @Override // java.util.Collection
    public final boolean add(Object obj) {
        return ((AnonymousClass029) this).A03.add(obj);
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection collection) {
        return ((AnonymousClass029) this).A03.addAll(collection);
    }

    @Override // java.util.Collection
    public final void clear() {
        ((AnonymousClass029) this).A03.clear();
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        return ((AnonymousClass029) this).A03.contains(obj);
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        return ((AnonymousClass029) this).A03.containsAll(collection);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return ((AnonymousClass029) this).A03.isEmpty();
    }

    public abstract Iterator iterator();

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        return ((AnonymousClass029) this).A03.remove(obj);
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection collection) {
        return ((AnonymousClass029) this).A03.removeAll(collection);
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection collection) {
        return ((AnonymousClass029) this).A03.retainAll(collection);
    }

    @Override // java.util.Collection
    public final int size() {
        return ((AnonymousClass029) this).A03.size();
    }

    public abstract Object[] toArray();

    public abstract Object[] toArray(Object[] objArr);
}
