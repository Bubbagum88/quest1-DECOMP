package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0hf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12920hf<E> implements Collection<E>, InterfaceC03720Fv {
    public int A01() {
        C0FM c0fm;
        if (this instanceof C03710Fu) {
            c0fm = ((C03710Fu) this).A00;
        } else {
            if (this instanceof C13140i2) {
                return ((C13140i2) this).A01.length;
            }
            if (!(this instanceof C0OK)) {
                return this instanceof C13000hn ? ((C13000hn) this).A00 : this instanceof C12800hT ? ((C12800hT) this).A00.length : this instanceof C12810hU ? ((C12810hU) this).A00.length : ((C12990hm) this).A00;
            }
            c0fm = ((C0OK) this).A00;
        }
        return c0fm.A01.groupCount() + 1;
    }

    @Override // java.util.Collection
    public final boolean add(E e) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends E> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public boolean contains(Object obj) {
        if (!(this instanceof Collection) || !isEmpty()) {
            Iterator<E> it = iterator();
            while (it.hasNext()) {
                if (C12060fs.areEqual(it.next(), obj)) {
                    return true;
                }
            }
        }
        return false;
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        if (!collection.isEmpty()) {
            Iterator<?> it = collection.iterator();
            while (it.hasNext()) {
                if (!contains(it.next())) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.Collection, java.util.List
    public boolean isEmpty() {
        if (this instanceof C03710Fu) {
            return false;
        }
        return AnonymousClass000.A1U(size());
    }

    @Override // java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator<E> iterator() {
        return new C11390eg(new C11400eh(new C2DE(this, 8), new C30541dQ(new C11300eX(0, size() - 1), 0)));
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return A01();
    }

    @Override // java.util.Collection
    public <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        return (T[]) AbstractC12910he.A01(this, tArr);
    }

    public final String toString() {
        return AbstractC11420ej.A0A(", ", "[", "]", this, new C2DE(this, 6));
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return AbstractC12910he.A00(this);
    }
}
