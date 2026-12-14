package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public abstract class AbstractList<E> extends AbstractCollection<E> implements List<E>, KMappedMarker {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final boolean orderedEquals$kotlin_stdlib(Collection collection, Collection collection2) {
            boolean A1Z = AnonymousClass000.A1Z(collection, collection2);
            if (collection.size() == collection2.size()) {
                Iterator<E> it = collection2.iterator();
                Iterator<E> it2 = collection.iterator();
                while (it2.hasNext()) {
                    if (!Intrinsics.areEqual(it2.next(), it.next())) {
                    }
                }
                return A1Z;
            }
            return false;
        }

        public final int orderedHashCode$kotlin_stdlib(Collection collection) {
            Intrinsics.A03(collection, 0);
            Iterator<E> it = collection.iterator();
            int i = 1;
            while (it.hasNext()) {
                i = (i * 31) + AnonymousClass001.A08(it.next());
            }
            return i;
        }

        public final void checkBoundsIndexes$kotlin_stdlib(int i, int i2, int i3) {
            if (i < 0 || i2 > i3) {
                StringBuilder A0n = AnonymousClass000.A0n("startIndex: ");
                A0n.append(i);
                A0n.append(", endIndex: ");
                A0n.append(i2);
                throw new IndexOutOfBoundsException(AnonymousClass001.A0x(", size: ", A0n, i3));
            }
            if (i <= i2) {
                return;
            }
            StringBuilder A0n2 = AnonymousClass000.A0n("startIndex: ");
            A0n2.append(i);
            throw AnonymousClass000.A0X(AnonymousClass001.A0x(" > endIndex: ", A0n2, i2));
        }

        public final void checkElementIndex$kotlin_stdlib(int i, int i2) {
            if (i < 0 || i >= i2) {
                StringBuilder A0n = AnonymousClass000.A0n("index: ");
                A0n.append(i);
                throw new IndexOutOfBoundsException(AnonymousClass001.A0x(", size: ", A0n, i2));
            }
        }

        public final void checkPositionIndex$kotlin_stdlib(int i, int i2) {
            if (i < 0 || i > i2) {
                StringBuilder A0n = AnonymousClass000.A0n("index: ");
                A0n.append(i);
                throw new IndexOutOfBoundsException(AnonymousClass001.A0x(", size: ", A0n, i2));
            }
        }

        public final void checkRangeIndexes$kotlin_stdlib(int i, int i2, int i3) {
            if (i < 0 || i2 > i3) {
                StringBuilder A0n = AnonymousClass000.A0n("fromIndex: ");
                A0n.append(i);
                A0n.append(", toIndex: ");
                A0n.append(i2);
                throw new IndexOutOfBoundsException(AnonymousClass001.A0x(", size: ", A0n, i3));
            }
            if (i <= i2) {
                return;
            }
            StringBuilder A0n2 = AnonymousClass000.A0n("fromIndex: ");
            A0n2.append(i);
            throw AnonymousClass000.A0X(AnonymousClass001.A0x(" > toIndex: ", A0n2, i2));
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public class IteratorImpl implements Iterator, KMappedMarker {
        public int index;

        public IteratorImpl() {
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass001.A1U(this.index, AbstractList.this.size());
        }

        public final void setIndex(int i) {
            this.index = i;
        }

        public final int getIndex() {
            return this.index;
        }

        @Override // java.util.Iterator
        public Object next() {
            if (!hasNext()) {
                throw AnonymousClass000.A18();
            }
            AbstractList abstractList = AbstractList.this;
            int i = this.index;
            this.index = i + 1;
            return abstractList.get(i);
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass000.A0p();
        }
    }

    public class ListIteratorImpl extends IteratorImpl implements ListIterator, KMappedMarker {
        public ListIteratorImpl(int i) {
            super();
            AbstractList.Companion.checkPositionIndex$kotlin_stdlib(i, AbstractList.this.size());
            this.index = i;
        }

        @Override // java.util.ListIterator
        public boolean hasPrevious() {
            return AnonymousClass000.A1U(this.index);
        }

        @Override // java.util.ListIterator
        public int previousIndex() {
            return this.index - 1;
        }

        @Override // java.util.ListIterator
        public void add(Object obj) {
            throw AnonymousClass000.A0p();
        }

        @Override // java.util.ListIterator
        public int nextIndex() {
            return this.index;
        }

        @Override // java.util.ListIterator
        public Object previous() {
            if (!hasPrevious()) {
                throw AnonymousClass000.A18();
            }
            AbstractList abstractList = AbstractList.this;
            int i = this.index - 1;
            this.index = i;
            return abstractList.get(i);
        }

        @Override // java.util.ListIterator
        public void set(Object obj) {
            throw AnonymousClass000.A0p();
        }
    }

    public final class SubList<E> extends AbstractList<E> implements RandomAccess {
        public int _size;
        public final int fromIndex;
        public final AbstractList list;

        public SubList(AbstractList abstractList, int i, int i2) {
            Intrinsics.A03(abstractList, 1);
            this.list = abstractList;
            this.fromIndex = i;
            AbstractList.Companion.checkRangeIndexes$kotlin_stdlib(i, i2, abstractList.size());
            this._size = i2 - this.fromIndex;
        }

        @Override // kotlin.collections.AbstractList, java.util.List
        public Object get(int i) {
            AbstractList.Companion.checkElementIndex$kotlin_stdlib(i, this._size);
            return this.list.get(this.fromIndex + i);
        }

        @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
        public int getSize() {
            return this._size;
        }
    }

    public abstract Object get(int i);

    @Override // kotlin.collections.AbstractCollection
    public abstract int getSize();

    @Override // java.util.Collection, java.util.List
    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof List) {
            return Companion.orderedEquals$kotlin_stdlib(this, (Collection) obj);
        }
        return false;
    }

    @Override // java.util.Collection, java.util.List
    public int hashCode() {
        return Companion.orderedHashCode$kotlin_stdlib(this);
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator iterator() {
        return new IteratorImpl();
    }

    public ListIterator listIterator(int i) {
        return new ListIteratorImpl(i);
    }

    public List subList(int i, int i2) {
        return new SubList(this, i, i2);
    }

    @Override // java.util.List
    public void add(int i, Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.List
    public boolean addAll(int i, Collection collection) {
        throw AnonymousClass000.A0p();
    }

    public int indexOf(Object obj) {
        Iterator it = iterator();
        int i = 0;
        while (it.hasNext()) {
            if (Intrinsics.areEqual(it.next(), obj)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public int lastIndexOf(Object obj) {
        ListIterator listIterator = listIterator(size());
        while (listIterator.hasPrevious()) {
            if (Intrinsics.areEqual(listIterator.previous(), obj)) {
                return listIterator.nextIndex();
            }
        }
        return -1;
    }

    @Override // java.util.List
    public Object remove(int i) {
        throw AnonymousClass000.A0p();
    }

    public Object set(int i, Object obj) {
        throw AnonymousClass000.A0p();
    }

    public ListIterator listIterator() {
        return new ListIteratorImpl(0);
    }
}
