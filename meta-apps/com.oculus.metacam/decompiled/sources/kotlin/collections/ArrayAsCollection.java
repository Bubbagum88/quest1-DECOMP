package kotlin.collections;

import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.ArrayIterator;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class ArrayAsCollection<T> implements Collection<T> {
    public final boolean isVarargs;

    @NotNull
    public final T[] values;

    @Override // java.util.Collection
    public boolean add(T t) {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    @Override // java.util.Collection
    public boolean addAll(Collection<? extends T> collection) {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    @Override // java.util.Collection
    public void clear() {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    @Override // java.util.Collection
    public boolean remove(Object obj) {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    @Override // java.util.Collection
    public boolean removeAll(Collection<? extends Object> collection) {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    @Override // java.util.Collection
    public boolean retainAll(Collection<? extends Object> collection) {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    @Override // java.util.Collection
    public <T> T[] toArray(T[] tArr) {
        Intrinsics.$WrCheckParameter_V1_4(tArr, 0);
        return (T[]) CollectionToArray.toArray(this, tArr);
    }

    public ArrayAsCollection(@NotNull T[] tArr, boolean z) {
        this.values = tArr;
        this.isVarargs = z;
    }

    @Override // java.util.Collection
    public boolean contains(Object obj) {
        T[] tArr = this.values;
        Intrinsics.$WrCheckParameter_V1_4(tArr, 0);
        int i = 0;
        if (obj == null) {
            int length = tArr.length;
            while (i < length) {
                if (tArr[i] == null) {
                    break;
                }
                i++;
            }
            i = -1;
        } else {
            int length2 = tArr.length;
            while (i < length2) {
                if (obj.equals(tArr[i])) {
                    break;
                }
                i++;
            }
            i = -1;
        }
        return i >= 0;
    }

    @Override // java.util.Collection
    public boolean containsAll(@NotNull Collection<? extends Object> collection) {
        Intrinsics.$WrCheckParameter_V1_4(collection, 0);
        Collection<? extends Object> collection2 = collection;
        if (collection2.isEmpty()) {
            return true;
        }
        Iterator<T> it = collection2.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection
    public boolean isEmpty() {
        return this.values.length == 0;
    }

    @Override // java.util.Collection, java.lang.Iterable
    @NotNull
    public Iterator<T> iterator() {
        T[] tArr = this.values;
        Intrinsics.$WrCheckParameter_V1_4(tArr, 0);
        return new ArrayIterator(tArr);
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this.values.length;
    }

    @Override // java.util.Collection
    @NotNull
    public final Object[] toArray() {
        T[] tArr = this.values;
        boolean z = this.isVarargs;
        Intrinsics.$WrCheckParameter_V1_4(tArr, 0);
        if (z && Intrinsics.areEqual(tArr.getClass(), Object[].class)) {
            return tArr;
        }
        Object[] copyOf = Arrays.copyOf(tArr, tArr.length, Object[].class);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(copyOf);
        return copyOf;
    }
}
