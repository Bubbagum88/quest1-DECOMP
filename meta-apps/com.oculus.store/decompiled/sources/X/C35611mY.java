package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.1mY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35611mY extends AbstractC30731dj implements Set, InterfaceC11500er {
    public final C35591mW<E, ?> A00;

    public C35611mY(C35591mW<E, ?> c35591mW) {
        this.A00 = c35591mW;
    }

    @Override // X.AbstractC30731dj, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(E e) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean addAll(Collection<? extends E> collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.containsKey(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new C35661md(this.A00);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        C35591mW<E, ?> c35591mW = this.A00;
        c35591mW.A06();
        int iA00 = C35591mW.A00(obj, c35591mW);
        if (iA00 < 0) {
            return false;
        }
        C35591mW.A03(c35591mW, iA00);
        return true;
    }

    @Override // java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean removeAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        this.A00.A06();
        return super.removeAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean retainAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        this.A00.A06();
        return super.retainAll(collection);
    }
}
