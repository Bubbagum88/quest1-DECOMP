package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0hY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12850hY<T> implements Collection<T>, InterfaceC03720Fv {
    public final T[] A00;
    public final boolean A01;

    public C12850hY(T[] tArr, boolean z) {
        this.A00 = tArr;
        this.A01 = z;
    }

    @Override // java.util.Collection
    public final boolean add(T t) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends T> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        T[] tArr = this.A00;
        int i = 0;
        int length = tArr.length;
        if (obj == null) {
            while (i < length) {
                if (tArr[i] != null) {
                    i++;
                }
            }
            return false;
        }
        while (i < length) {
            if (!obj.equals(tArr[i])) {
                i++;
            }
        }
        return false;
        return i >= 0;
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        if (!collection.isEmpty()) {
            Iterator<?> it = collection.iterator();
            while (it.hasNext()) {
                if (!contains(it.next())) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A1U(this.A00.length);
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator<T> iterator() {
        return new C12830hW(this.A00);
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this.A00.length;
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        return (T[]) AbstractC12910he.A01(this, tArr);
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        T[] tArr = this.A00;
        if (this.A01 && tArr.getClass().equals(Object[].class)) {
            return tArr;
        }
        Object[] objArrCopyOf = Arrays.copyOf(tArr, tArr.length, Object[].class);
        C12060fs.A0L(objArrCopyOf);
        return objArrCopyOf;
    }
}
