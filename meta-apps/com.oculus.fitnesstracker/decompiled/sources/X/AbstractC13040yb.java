package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;

/* renamed from: X.0yb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13040yb<E> extends AbstractC13020yX<E> implements List<E>, InterfaceC03730Ty {
    @Override // java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof List)) {
            return false;
        }
        Collection collection = (Collection) obj;
        C0U5.A04(collection, 1);
        if (size() != collection.size()) {
            return false;
        }
        Iterator<E> it = collection.iterator();
        Iterator<E> it2 = iterator();
        while (it2.hasNext()) {
            if (!C0U5.A09(it2.next(), it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.List
    public final Object get(int i) {
        if (!(this instanceof C0vh)) {
            C13030ya c13030ya = (C13030ya) this;
            int i2 = c13030ya.A00;
            if (i < 0 || i >= i2) {
                throw C06910gm.A0b("index: ", ", size: ", i, i2);
            }
            return c13030ya.A02.get(c13030ya.A01 + i);
        }
        C0vh c0vh = (C0vh) this;
        List list = c0vh.A00;
        C0vd c0vd = new C0vd(0, C06920gn.A0B(c0vh));
        if (c0vd.A00 <= i && i <= c0vd.A01) {
            return list.get(C06920gn.A0B(c0vh) - i);
        }
        StringBuilder A0h = AnonymousClass000.A0h("Element index ");
        A0h.append(i);
        A0h.append(" must be in range [");
        A0h.append(new C0vd(0, C06920gn.A0B(c0vh)));
        throw new IndexOutOfBoundsException(AnonymousClass000.A0P("].", A0h));
    }

    @Override // java.util.List
    public final ListIterator listIterator(int i) {
        return new C13050yc(this, i);
    }

    @Override // java.util.List
    public final List subList(int i, int i2) {
        return new C13030ya(this, i, i2);
    }

    @Override // java.util.List
    public final void add(int i, Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        Iterator<E> it = iterator();
        int i = 1;
        while (it.hasNext()) {
            i = (i * 31) + C06910gm.A09(it.next());
        }
        return i;
    }

    @Override // java.util.List
    public final int indexOf(Object obj) {
        Iterator it = iterator();
        int i = 0;
        while (it.hasNext()) {
            if (C0U5.A09(it.next(), obj)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    @Override // java.util.List
    public final int lastIndexOf(Object obj) {
        ListIterator listIterator = listIterator(size());
        while (listIterator.hasPrevious()) {
            if (C0U5.A09(listIterator.previous(), obj)) {
                return listIterator.nextIndex();
            }
        }
        return -1;
    }

    @Override // java.util.List
    public final Object remove(int i) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List
    public final Object set(int i, Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List
    public final ListIterator listIterator() {
        return new C13050yc(this, 0);
    }
}
