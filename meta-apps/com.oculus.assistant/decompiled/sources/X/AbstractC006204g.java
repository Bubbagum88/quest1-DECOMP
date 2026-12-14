package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;

/* renamed from: X.04g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC006204g<E> extends AbstractC012609l<E> implements List<E>, C0QN {
    @Override // X.AbstractC012609l
    public abstract int A00();

    public abstract Object get(int i);

    @Override // java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof List)) {
            return false;
        }
        Collection collection = (Collection) obj;
        C02940Rv.A07(collection, 1);
        if (size() != collection.size()) {
            return false;
        }
        Iterator<E> it = collection.iterator();
        Iterator<E> it2 = iterator();
        while (it2.hasNext()) {
            if (!C02940Rv.A0D(it2.next(), it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // X.AbstractC012609l, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator iterator() {
        return new C012509j(this);
    }

    @Override // java.util.List
    public final ListIterator listIterator(int i) {
        return new C006404i(this, i);
    }

    @Override // java.util.List
    public final List subList(int i, int i2) {
        return new C003102c(this, i, i2);
    }

    @Override // java.util.List
    public final void add(int i, Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        Iterator<E> it = iterator();
        int i = 1;
        while (it.hasNext()) {
            E next = it.next();
            i = (i * 31) + (next != null ? next.hashCode() : 0);
        }
        return i;
    }

    public int indexOf(Object obj) {
        Iterator it = iterator();
        int i = 0;
        while (it.hasNext()) {
            if (C02940Rv.A0D(it.next(), obj)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public int lastIndexOf(Object obj) {
        ListIterator listIterator = listIterator(size());
        while (listIterator.hasPrevious()) {
            if (C02940Rv.A0D(listIterator.previous(), obj)) {
                return listIterator.nextIndex();
            }
        }
        return -1;
    }

    @Override // java.util.List
    public final Object remove(int i) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List
    public final Object set(int i, Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List
    public final ListIterator listIterator() {
        return new C006404i(this, 0);
    }
}
