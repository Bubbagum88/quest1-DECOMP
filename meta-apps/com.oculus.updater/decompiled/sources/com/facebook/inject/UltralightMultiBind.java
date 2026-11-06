package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.UL;
import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UltralightMultiBind<T> extends AbstractCollection<T> implements Set<T> {
    private static final Object ITEM_UNINITIALIZED = new Object();
    private final int[] mCollectionIndexToBindingId;
    private final InjectionContext mInjectionContext;
    private final InjectorLike mInjector;
    private final Object[] mItems;

    @GuardedBy("mItems")
    private int mFirstUninitializedIndex = 0;
    private MultibindInjectorDelegate mMultibindInjectorDelegate = new MultibindInjectorDelegate() { // from class: com.facebook.inject.UltralightMultiBind.1
        @Override // com.facebook.inject.UltralightMultiBind.MultibindInjectorDelegate
        public Object get(int i) {
            return UL.factorymap.get(i, UltralightMultiBind.this.mInjector, null);
        }
    };

    public interface MultibindInjectorDelegate {
        Object get(int i);
    }

    static /* synthetic */ int access$304(UltralightMultiBind ultralightMultiBind) {
        int i = ultralightMultiBind.mFirstUninitializedIndex + 1;
        ultralightMultiBind.mFirstUninitializedIndex = i;
        return i;
    }

    public UltralightMultiBind(InjectorLike injectorLike, int[] iArr) {
        this.mInjector = injectorLike.getScopeAwareInjector();
        this.mCollectionIndexToBindingId = iArr;
        this.mItems = new Object[iArr.length];
        this.mInjectionContext = new InjectionContext(0, this.mInjector);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean add(T t) {
        throw new UnsupportedOperationException();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean contains(@Nullable Object obj) {
        Iterator<T> it = iterator();
        while (it.hasNext()) {
            T next = it.next();
            if (obj == null) {
                if (next == null) {
                    return true;
                }
            } else if (obj.equals(next)) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean remove(Object obj) {
        throw new UnsupportedOperationException();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public Iterator<T> iterator() {
        return new IndexedIterator();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public int size() {
        return this.mItems.length;
    }

    private class IndexedIterator implements Iterator<T> {
        private final AtomicInteger mIndex;

        private IndexedIterator() {
            this.mIndex = new AtomicInteger(0);
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return this.mIndex.get() < UltralightMultiBind.this.size();
        }

        @Override // java.util.Iterator
        public T next() {
            T t;
            int andIncrement = this.mIndex.getAndIncrement();
            if (andIncrement < UltralightMultiBind.this.size()) {
                synchronized (UltralightMultiBind.this.mItems) {
                    if (andIncrement < UltralightMultiBind.this.mFirstUninitializedIndex) {
                        while (true) {
                            t = (T) UltralightMultiBind.this.mItems[andIncrement];
                            if (t != UltralightMultiBind.ITEM_UNINITIALIZED) {
                                break;
                            }
                            try {
                                UltralightMultiBind.this.mItems.wait();
                            } catch (InterruptedException e) {
                                Thread.currentThread().interrupt();
                                throw new RuntimeException(e);
                            }
                        }
                    } else {
                        UltralightMultiBind.this.mItems[andIncrement] = UltralightMultiBind.ITEM_UNINITIALIZED;
                        UltralightMultiBind.access$304(UltralightMultiBind.this);
                        try {
                            try {
                                t = (T) UltralightMultiBind.this.mMultibindInjectorDelegate.get(UltralightMultiBind.this.mCollectionIndexToBindingId[andIncrement]);
                                synchronized (UltralightMultiBind.this.mItems) {
                                    UltralightMultiBind.this.mItems[andIncrement] = t;
                                    UltralightMultiBind.this.mItems.notifyAll();
                                }
                            } catch (IllegalArgumentException e2) {
                                throw new IllegalArgumentException(String.format("Invalid binding id %d", Integer.valueOf(UltralightMultiBind.this.mCollectionIndexToBindingId[andIncrement])), e2);
                            }
                        } catch (Throwable th) {
                            synchronized (UltralightMultiBind.this.mItems) {
                                UltralightMultiBind.this.mItems[andIncrement] = null;
                                UltralightMultiBind.this.mItems.notifyAll();
                                throw th;
                            }
                        }
                    }
                }
                return t;
            }
            throw new NoSuchElementException();
        }

        @Override // java.util.Iterator
        public void remove() {
            throw new UnsupportedOperationException();
        }
    }
}
