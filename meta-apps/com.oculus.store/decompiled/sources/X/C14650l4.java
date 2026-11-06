package X;

import java.util.AbstractList;
import java.util.ConcurrentModificationException;
import java.util.ListIterator;
import java.util.NoSuchElementException;

/* renamed from: X.0l4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14650l4 implements ListIterator, InterfaceC03720Fv {
    public int A00;
    public int A01;
    public int A02 = -1;
    public final C14640l3<E> A03;

    public C14650l4(C14640l3<E> c14640l3, int i) {
        this.A03 = c14640l3;
        this.A01 = i;
        this.A00 = ((AbstractList) c14640l3).modCount;
    }

    private final void A00() {
        if (((AbstractList) this.A03.root).modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
    }

    @Override // java.util.ListIterator
    public final void add(E e) {
        A00();
        C14640l3<E> c14640l3 = this.A03;
        int i = this.A01;
        this.A01 = i + 1;
        c14640l3.add(i, e);
        this.A02 = -1;
        this.A00 = ((AbstractList) c14640l3).modCount;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass002.A1Q(this.A01, this.A03.length);
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass002.A1L(this.A01);
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final E next() {
        A00();
        int i = this.A01;
        C14640l3<E> c14640l3 = this.A03;
        if (i >= c14640l3.length) {
            throw new NoSuchElementException();
        }
        this.A01 = i + 1;
        this.A02 = i;
        return c14640l3.backing[c14640l3.offset + i];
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
        C14640l3<E> c14640l3 = this.A03;
        return c14640l3.backing[c14640l3.offset + i2];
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
        C14640l3<E> c14640l3 = this.A03;
        c14640l3.A09(i);
        this.A01 = this.A02;
        this.A02 = -1;
        this.A00 = ((AbstractList) c14640l3).modCount;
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
