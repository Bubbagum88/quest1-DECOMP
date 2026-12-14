package com.google.common.collect;

import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public final class Iterators {
    public static <F, T> Iterator<T> transform(Iterator<F> it, final Function<? super F, ? extends T> function) {
        Preconditions.checkNotNull(function);
        return new TransformedIterator<F, T>(it) { // from class: com.google.common.collect.Iterators.6
            @Override // com.google.common.collect.TransformedIterator
            final T transform(F f) {
                return (T) function.apply(f);
            }
        };
    }

    static final class ArrayItr<T> extends AbstractIndexedListIterator<T> {
        static final UnmodifiableListIterator<Object> EMPTY = new ArrayItr(new Object[0], 0, 0, 0);
        private final T[] array;
        private final int offset;

        private ArrayItr(T[] tArr, int i, int i2, int i3) {
            super(0, 0);
            this.array = tArr;
            this.offset = 0;
        }

        @Override // com.google.common.collect.AbstractIndexedListIterator
        protected final T get(int i) {
            return this.array[this.offset + i];
        }
    }

    static class ConcatenatedIterator<T> implements Iterator<T> {
        private Iterator<? extends T> iterator = ArrayItr.EMPTY;
        private Deque<Iterator<? extends Iterator<? extends T>>> metaIterators;
        private Iterator<? extends T> toRemove;
        private Iterator<? extends Iterator<? extends T>> topMetaIterator;

        ConcatenatedIterator(Iterator<? extends Iterator<? extends T>> it) {
            this.topMetaIterator = (Iterator) Preconditions.checkNotNull(it);
        }

        @Override // java.util.Iterator
        public final boolean hasNext() {
            Iterator<? extends Iterator<? extends T>> it;
            while (!((Iterator) Preconditions.checkNotNull(this.iterator)).hasNext()) {
                while (true) {
                    Iterator<? extends Iterator<? extends T>> it2 = this.topMetaIterator;
                    if (it2 == null || !it2.hasNext()) {
                        Deque<Iterator<? extends Iterator<? extends T>>> deque = this.metaIterators;
                        if (deque == null || deque.isEmpty()) {
                            break;
                        }
                        this.topMetaIterator = this.metaIterators.removeFirst();
                    } else {
                        it = this.topMetaIterator;
                        break;
                    }
                }
                it = null;
                this.topMetaIterator = it;
                Iterator<? extends Iterator<? extends T>> it3 = this.topMetaIterator;
                if (it3 == null) {
                    return false;
                }
                this.iterator = it3.next();
                Iterator<? extends T> it4 = this.iterator;
                if (it4 instanceof ConcatenatedIterator) {
                    ConcatenatedIterator concatenatedIterator = (ConcatenatedIterator) it4;
                    this.iterator = concatenatedIterator.iterator;
                    if (this.metaIterators == null) {
                        this.metaIterators = new ArrayDeque();
                    }
                    this.metaIterators.addFirst(this.topMetaIterator);
                    if (concatenatedIterator.metaIterators != null) {
                        while (!concatenatedIterator.metaIterators.isEmpty()) {
                            this.metaIterators.addFirst(concatenatedIterator.metaIterators.removeLast());
                        }
                    }
                    this.topMetaIterator = concatenatedIterator.topMetaIterator;
                }
            }
            return true;
        }

        @Override // java.util.Iterator
        public final T next() {
            if (hasNext()) {
                Iterator<? extends T> it = this.iterator;
                this.toRemove = it;
                return it.next();
            }
            throw new NoSuchElementException();
        }

        @Override // java.util.Iterator
        public final void remove() {
            if (this.toRemove != null) {
                this.toRemove.remove();
                this.toRemove = null;
                return;
            }
            throw new IllegalStateException("no calls to next() since the last call to remove()");
        }
    }
}
