package X;

import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

@Deprecated
/* renamed from: X.0jQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13730jQ extends AbstractList<String> implements InterfaceC13740jR, RandomAccess {
    public final InterfaceC13740jR A00;

    public C13730jQ(InterfaceC13740jR list) {
        this.A00 = list;
    }

    @Override // X.InterfaceC13740jR
    public final Object A97(int index) {
        return this.A00.A97(index);
    }

    @Override // X.InterfaceC13740jR
    public final List<?> AAJ() {
        return this.A00.AAJ();
    }

    @Override // X.InterfaceC13740jR
    public final InterfaceC13740jR AAL() {
        return this;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int index) {
        return this.A00.get(index);
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<String> iterator() {
        return new C35371mA(this);
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator<String> listIterator(final int index) {
        return new ListIterator<String>(index) { // from class: X.0jP
            public ListIterator<String> A00;

            {
                this.A00 = this.A01.A00.listIterator(index);
            }

            @Override // java.util.ListIterator
            public final /* bridge */ /* synthetic */ void add(String o) {
                throw AnonymousClass000.A0p();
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
            public final /* bridge */ /* synthetic */ String previous() {
                return this.A00.previous();
            }

            @Override // java.util.ListIterator
            public final int previousIndex() {
                return this.A00.previousIndex();
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0p();
            }

            @Override // java.util.ListIterator
            public final /* bridge */ /* synthetic */ void set(String o) {
                throw AnonymousClass000.A0p();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00.size();
    }
}
