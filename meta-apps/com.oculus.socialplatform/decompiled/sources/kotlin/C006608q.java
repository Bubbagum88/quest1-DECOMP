package kotlin;

import com.google.common.base.Preconditions;
import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.08q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C006608q<T> extends AbstractList<T> {
    public final List<T> A00;

    @Override // java.util.AbstractList, java.util.List
    public final void add(int i, @NullableDecl T t) {
        List<T> list = this.A00;
        int size = size();
        Preconditions.checkPositionIndex(i, size);
        list.add(size - i, t);
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractList, java.util.List
    public final T get(int i) {
        List<T> list = this.A00;
        int size = size();
        Preconditions.checkElementIndex(i, size);
        return list.get((size - 1) - i);
    }

    @Override // java.util.AbstractList, java.util.List
    public final T remove(int i) {
        List<T> list = this.A00;
        int size = size();
        Preconditions.checkElementIndex(i, size);
        return list.remove((size - 1) - i);
    }

    @Override // java.util.AbstractList, java.util.List
    public final T set(int i, @NullableDecl T t) {
        List<T> list = this.A00;
        int size = size();
        Preconditions.checkElementIndex(i, size);
        return list.set((size - 1) - i, t);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00.size();
    }

    public C006608q(List<T> list) {
        this.A00 = list;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<T> iterator() {
        return listIterator();
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator<T> listIterator(int i) {
        int size = size();
        Preconditions.checkPositionIndex(i, size);
        final ListIterator<T> listIterator = this.A00.listIterator(size - i);
        return new ListIterator<T>() { // from class: X.0D2
            public boolean A00;

            @Override // java.util.ListIterator
            public final void add(T t) {
                ListIterator listIterator2 = listIterator;
                listIterator2.add(t);
                listIterator2.previous();
                this.A00 = false;
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final boolean hasNext() {
                return listIterator.hasPrevious();
            }

            @Override // java.util.ListIterator
            public final boolean hasPrevious() {
                return listIterator.hasNext();
            }

            @Override // java.util.ListIterator
            public final int nextIndex() {
                C006608q c006608q = C006608q.this;
                int nextIndex = listIterator.nextIndex();
                int size2 = c006608q.size();
                Preconditions.checkPositionIndex(nextIndex, size2);
                return size2 - nextIndex;
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final void remove() {
                C1FD.A02(this.A00);
                listIterator.remove();
                this.A00 = false;
            }

            @Override // java.util.ListIterator
            public final void set(T t) {
                Preconditions.checkState(this.A00);
                listIterator.set(t);
            }

            @Override // java.util.ListIterator, java.util.Iterator
            public final T next() {
                if (!hasNext()) {
                    throw AnonymousClass002.A08();
                }
                this.A00 = true;
                return (T) listIterator.previous();
            }

            @Override // java.util.ListIterator
            public final T previous() {
                if (!hasPrevious()) {
                    throw AnonymousClass002.A08();
                }
                this.A00 = true;
                return (T) listIterator.next();
            }

            @Override // java.util.ListIterator
            public final int previousIndex() {
                return nextIndex() - 1;
            }
        };
    }

    @Override // java.util.AbstractList
    public final void removeRange(int i, int i2) {
        subList(i, i2).clear();
    }

    @Override // java.util.AbstractList, java.util.List
    public final List<T> subList(int i, int i2) {
        Preconditions.checkPositionIndexes(i, i2, size());
        List<T> list = this.A00;
        int size = size();
        Preconditions.checkPositionIndex(i2, size);
        int size2 = size();
        Preconditions.checkPositionIndex(i, size2);
        return C07201Bk.A00(list.subList(size - i2, size2 - i));
    }
}
