package kotlin;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.2Qq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Qq<T> implements Iterator<T>, Iterable<T> {
    public int A00 = 0;
    public final T[] A01;

    @Override // java.lang.Iterable
    public final Iterator<T> iterator() {
        return this;
    }

    public static Iterator A00(Object[] objArr) {
        return new C2Qq(objArr).iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1S(this.A00, this.A01.length);
    }

    @Override // java.util.Iterator
    public final T next() {
        int i = this.A00;
        T[] tArr = this.A01;
        if (i >= tArr.length) {
            throw new NoSuchElementException();
        }
        this.A00 = i + 1;
        return tArr[i];
    }

    public C2Qq(T[] tArr) {
        this.A01 = tArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0h();
    }
}
