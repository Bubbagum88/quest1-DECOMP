package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Iterator;

@GwtCompatible
/* renamed from: X.0pH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0pH<E> extends AbstractC07341Fl implements Collection<E> {
    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean add(E e) {
        return ((AnonymousClass017) this).A03.add(e);
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean addAll(Collection<? extends E> collection) {
        return ((AnonymousClass017) this).A03.addAll(collection);
    }

    @Override // java.util.Collection
    public final void clear() {
        ((AnonymousClass017) this).A03.clear();
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        return ((AnonymousClass017) this).A03.contains(obj);
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        return ((AnonymousClass017) this).A03.containsAll(collection);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return ((AnonymousClass017) this).A03.isEmpty();
    }

    @Override // java.util.Collection, java.lang.Iterable
    public abstract Iterator<E> iterator();

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean remove(Object obj) {
        return ((AnonymousClass017) this).A03.remove(obj);
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean removeAll(Collection<?> collection) {
        return ((AnonymousClass017) this).A03.removeAll(collection);
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean retainAll(Collection<?> collection) {
        return ((AnonymousClass017) this).A03.retainAll(collection);
    }

    @Override // java.util.Collection
    public final int size() {
        return ((AnonymousClass017) this).A03.size();
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public <T> T[] toArray(T[] tArr) {
        return (T[]) ((AnonymousClass017) this).A03.toArray(tArr);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return ((AnonymousClass017) this).A03.toArray();
    }
}
