package X;

import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* renamed from: X.0yj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13120yj extends AbstractList<String> implements InterfaceC13130yk, RandomAccess {
    public final InterfaceC13130yk A00;

    @Override // X.InterfaceC13130yk
    public final InterfaceC13130yk A40() {
        return this;
    }

    @Override // X.InterfaceC13130yk
    public final Object A3W(int i) {
        return this.A00.A3W(i);
    }

    @Override // X.InterfaceC13130yk
    public final List A3y() {
        return this.A00.A3y();
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        return this.A00.get(i);
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator iterator() {
        return new Iterator() { // from class: X.0yi
            public Iterator A00;

            {
                this.A00 = C13120yj.this.A00.iterator();
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00.hasNext();
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                return this.A00.next();
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass001.A0O();
            }
        };
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator listIterator(final int i) {
        return new ListIterator(i) { // from class: X.0yh
            public ListIterator A00;

            {
                this.A00 = C13120yj.this.A00.listIterator(i);
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final boolean hasNext() {
                return this.A00.hasNext();
            }

            @Override // java.util.ListIterator
            public final boolean hasPrevious() {
                return this.A00.hasPrevious();
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                return this.A00.next();
            }

            @Override // java.util.ListIterator
            public final int nextIndex() {
                return this.A00.nextIndex();
            }

            @Override // java.util.ListIterator
            public final /* bridge */ /* synthetic */ Object previous() {
                return this.A00.previous();
            }

            @Override // java.util.ListIterator
            public final int previousIndex() {
                return this.A00.previousIndex();
            }

            @Override // java.util.ListIterator
            public final /* bridge */ /* synthetic */ void add(Object obj) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final void remove() {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.ListIterator
            public final /* bridge */ /* synthetic */ void set(Object obj) {
                throw AnonymousClass001.A0O();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00.size();
    }

    public C13120yj(InterfaceC13130yk interfaceC13130yk) {
        this.A00 = interfaceC13130yk;
    }

    @Override // X.InterfaceC13130yk
    public final void A1B(AbstractC15371Au abstractC15371Au) {
        throw AnonymousClass001.A0O();
    }
}
