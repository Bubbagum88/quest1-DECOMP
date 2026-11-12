package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Iterator;

@GwtCompatible
/* renamed from: X.0SG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SG<E> extends AbstractC04560jw implements Collection<E> {
    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean add(E e) {
        return ((C003803y) this).A03.add(e);
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean addAll(Collection<? extends E> collection) {
        return ((C003803y) this).A03.addAll(collection);
    }

    @Override // java.util.Collection
    public final void clear() {
        ((C003803y) this).A03.clear();
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        return ((C003803y) this).A03.contains(obj);
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        return ((C003803y) this).A03.containsAll(collection);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return ((C003803y) this).A03.isEmpty();
    }

    @Override // java.util.Collection, java.lang.Iterable
    public abstract Iterator<E> iterator();

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean remove(Object obj) {
        return ((C003803y) this).A03.remove(obj);
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean removeAll(Collection<?> collection) {
        return ((C003803y) this).A03.removeAll(collection);
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public final boolean retainAll(Collection<?> collection) {
        return ((C003803y) this).A03.retainAll(collection);
    }

    @Override // java.util.Collection
    public final int size() {
        return ((C003803y) this).A03.size();
    }

    @Override // java.util.Collection
    @CanIgnoreReturnValue
    public <T> T[] toArray(T[] tArr) {
        return (T[]) ((C003803y) this).A03.toArray(tArr);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return ((C003803y) this).A03.toArray();
    }
}
