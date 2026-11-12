package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import java.util.NoSuchElementException;

/* renamed from: X.0j1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13530j1<E> extends AbstractC13540j2<E> {
    public final ImmutableList<E> A00;

    /* JADX WARN: Illegal instructions before constructor call */
    public C13530j1(ImmutableList<E> list, final int index) {
        final int size = list.size();
        new AbstractC13560j4<E>(size, index) { // from class: X.0j2
            public int A00;
            public final int A01;

            {
                Preconditions.checkPositionIndex(index, size);
                this.A01 = size;
                this.A00 = index;
            }

            public abstract E A00(int index2);

            @Override // java.util.Iterator, java.util.ListIterator
            public final boolean hasNext() {
                return this.A00 < this.A01;
            }

            @Override // java.util.ListIterator
            public final boolean hasPrevious() {
                return AnonymousClass002.A1L(this.A00);
            }

            @Override // java.util.Iterator, java.util.ListIterator
            public final E next() {
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                int i = this.A00;
                this.A00 = i + 1;
                return A00(i);
            }

            @Override // java.util.ListIterator
            public final int nextIndex() {
                return this.A00;
            }

            @Override // java.util.ListIterator
            public final E previous() {
                if (!hasPrevious()) {
                    throw new NoSuchElementException();
                }
                int i = this.A00 - 1;
                this.A00 = i;
                return A00(i);
            }

            @Override // java.util.ListIterator
            public final int previousIndex() {
                return this.A00 - 1;
            }
        };
        this.A00 = list;
    }

    @Override // X.AbstractC13540j2
    public final E A00(int index) {
        return this.A00.get(index);
    }
}
