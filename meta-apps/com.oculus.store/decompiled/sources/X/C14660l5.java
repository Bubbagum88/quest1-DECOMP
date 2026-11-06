package X;

import java.util.AbstractList;
import java.util.ConcurrentModificationException;
import java.util.ListIterator;
import java.util.NoSuchElementException;

/* renamed from: X.0l5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14660l5 implements ListIterator, InterfaceC03720Fv {
    public int A00;
    public int A01;
    public int A02 = -1;
    public final C14630l2<E> A03;

    public C14660l5(C14630l2<E> c14630l2, int i) {
        this.A03 = c14630l2;
        this.A01 = i;
        this.A00 = ((AbstractList) c14630l2).modCount;
    }

    private final void A00() {
        if (((AbstractList) this.A03).modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
    }

    @Override // java.util.ListIterator
    public final void add(E e) {
        A00();
        C14630l2<E> c14630l2 = this.A03;
        int i = this.A01;
        this.A01 = i + 1;
        c14630l2.add(i, e);
        this.A02 = -1;
        this.A00 = ((AbstractList) c14630l2).modCount;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final boolean hasNext() {
        int i = this.A01;
        C14630l2<E> c14630l2 = this.A03;
        C14630l2 c14630l22 = C14630l2.A00;
        return i < c14630l2.length;
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass002.A1L(this.A01);
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final E next() {
        A00();
        int i = this.A01;
        C14630l2<E> c14630l2 = this.A03;
        C14630l2 c14630l22 = C14630l2.A00;
        if (i >= c14630l2.length) {
            throw new NoSuchElementException();
        }
        this.A01 = i + 1;
        this.A02 = i;
        return c14630l2.backing[i];
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A01;
    }

    @Override // java.util.ListIterator
    public final E previous() {
        A00();
        int i = this.A01;
        if (i <= 0) {
            throw new NoSuchElementException();
        }
        int i2 = i - 1;
        this.A01 = i2;
        this.A02 = i2;
        C14630l2<E> c14630l2 = this.A03;
        C14630l2 c14630l22 = C14630l2.A00;
        return c14630l2.backing[i2];
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A01 - 1;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final void remove() {
        A00();
        int i = this.A02;
        if (i == -1) {
            throw AnonymousClass000.A0Y("Call next() or previous() before removing element from the iterator.");
        }
        C14630l2<E> c14630l2 = this.A03;
        c14630l2.A09(i);
        this.A01 = this.A02;
        this.A02 = -1;
        this.A00 = ((AbstractList) c14630l2).modCount;
    }

    @Override // java.util.ListIterator
    public final void set(E e) {
        A00();
        int i = this.A02;
        if (i == -1) {
            throw AnonymousClass000.A0Y("Call next() or previous() before replacing element from the iterator.");
        }
        this.A03.set(i, e);
    }
}
