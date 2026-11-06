package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;

/* renamed from: X.0hj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12960hj<E> extends AbstractC12920hf<E> implements List<E>, InterfaceC03720Fv {
    @Override // java.util.List
    public final void add(int i, E e) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection<? extends E> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof List)) {
            return false;
        }
        Collection collection = (Collection) obj;
        C12060fs.A0P(collection, 1);
        if (size() != collection.size()) {
            return false;
        }
        Iterator<E> it = collection.iterator();
        Iterator<E> it2 = iterator();
        while (it2.hasNext()) {
            if (!C12060fs.areEqual(it2.next(), it.next())) {
                return false;
            }
        }
        return true;
    }

    public E get(int i) {
        if (this instanceof C13140i2) {
            return (E) ((C13140i2) this).A01[i];
        }
        if (this instanceof C0OK) {
            E e = (E) ((C0OK) this).A00.A01.group(i);
            return e == null ? "" : e;
        }
        if (this instanceof C13000hn) {
            C13000hn c13000hn = (C13000hn) this;
            AbstractC12900hd.A00(i, c13000hn.size());
            return (E) c13000hn.A03[(c13000hn.A01 + i) % c13000hn.A02];
        }
        if (!(this instanceof C12520h0)) {
            if (this instanceof C12800hT) {
                return (E) Float.valueOf(((C12800hT) this).A00[i]);
            }
            if (this instanceof C12810hU) {
                return (E) Integer.valueOf(((C12810hU) this).A00[i]);
            }
            C12990hm c12990hm = (C12990hm) this;
            AbstractC12900hd.A00(i, c12990hm.A00);
            return c12990hm.A02.get(c12990hm.A01 + i);
        }
        List<T> list = ((C12520h0) this).A00;
        if (i >= 0 && i <= r2.size() - 1) {
            return (E) list.get((r2.size() - 1) - i);
        }
        StringBuilder sb = new StringBuilder("Element index ");
        sb.append(i);
        sb.append(" must be in range [");
        sb.append(new C11300eX(0, r2.size() - 1));
        sb.append("].");
        throw new IndexOutOfBoundsException(sb.toString());
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        Iterator<E> it = iterator();
        int iA0B = 1;
        while (it.hasNext()) {
            iA0B = (iA0B * 31) + AnonymousClass002.A0B(it.next());
        }
        return iA0B;
    }

    public int indexOf(Object obj) {
        Iterator<E> it = iterator();
        int i = 0;
        while (it.hasNext()) {
            if (C12060fs.areEqual(it.next(), obj)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    @Override // X.AbstractC12920hf, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator<E> iterator() {
        return new C12980hl(this);
    }

    public int lastIndexOf(Object obj) {
        ListIterator<E> listIterator = listIterator(size());
        while (listIterator.hasPrevious()) {
            if (C12060fs.areEqual(listIterator.previous(), obj)) {
                return listIterator.nextIndex();
            }
        }
        return -1;
    }

    public ListIterator<E> listIterator(int i) {
        return new C12970hk(this, i);
    }

    @Override // java.util.List
    public final E remove(int i) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.List
    public final E set(int i, E e) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.List
    public final List<E> subList(int i, int i2) {
        if (!(this instanceof C12990hm)) {
            return new C12990hm(this, i, i2);
        }
        C12990hm c12990hm = (C12990hm) this;
        AbstractC12900hd.A02(i, i2, c12990hm.A00);
        AbstractC12960hj<E> abstractC12960hj = c12990hm.A02;
        int i3 = c12990hm.A01;
        return new C12990hm(abstractC12960hj, i + i3, i3 + i2);
    }

    @Override // java.util.List
    public final ListIterator<E> listIterator() {
        if (this instanceof C12520h0) {
            return listIterator(0);
        }
        return new C12970hk(this, 0);
    }
}
