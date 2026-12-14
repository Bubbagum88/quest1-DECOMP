package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.09l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC012609l<E> implements Collection<E>, C0QN {
    public abstract int A00();

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        C02940Rv.A07(collection, 0);
        if (collection.isEmpty()) {
            return true;
        }
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection, java.lang.Iterable, java.util.List
    public abstract Iterator iterator();

    @Override // java.util.Collection, java.util.List
    public boolean contains(Object obj) {
        if (!(this instanceof Collection) || !isEmpty()) {
            Iterator it = iterator();
            while (it.hasNext()) {
                if (C02940Rv.A0D(it.next(), obj)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final String toString() {
        C02d c02d = new C02d(this);
        StringBuilder A0L = AnonymousClass000.A0L();
        AnonymousClass003.A0A(A0L, ", ", "[", "]", this, c02d);
        String sb = A0L.toString();
        C02940Rv.A03(sb);
        return sb;
    }

    @Override // java.util.Collection
    public final boolean add(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection, java.util.List
    public boolean isEmpty() {
        return AnonymousClass000.A0h(size());
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return A00();
    }

    @Override // java.util.Collection, java.util.List
    public Object[] toArray(Object[] objArr) {
        return C02840Rl.A01(this, objArr);
    }

    @Override // java.util.Collection, java.util.List
    public Object[] toArray() {
        return C02840Rl.A00(this);
    }
}
