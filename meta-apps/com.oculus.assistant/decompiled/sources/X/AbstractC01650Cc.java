package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0Cc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01650Cc<E> extends C06E implements Collection<E> {
    public abstract Collection A01();

    public abstract Iterator iterator();

    @Override // java.util.Collection
    public final boolean add(Object obj) {
        return A01().add(obj);
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection collection) {
        return A01().addAll(collection);
    }

    @Override // java.util.Collection
    public final void clear() {
        A01().clear();
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        return A01().contains(obj);
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        return A01().containsAll(collection);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return A01().isEmpty();
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        return A01().remove(obj);
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection collection) {
        return A01().removeAll(collection);
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection collection) {
        return A01().retainAll(collection);
    }

    @Override // java.util.Collection
    public final int size() {
        return A01().size();
    }

    public Object[] toArray(Object[] objArr) {
        return A01().toArray(objArr);
    }

    public Object[] toArray() {
        return A01().toArray();
    }
}
