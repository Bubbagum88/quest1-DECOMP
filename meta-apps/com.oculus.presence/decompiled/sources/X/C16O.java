package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.16O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16O implements Iterator, Iterable {
    public int A00 = 0;
    public final Object[] A01;

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return this;
    }

    public static Iterator A00(Object[] objArr) {
        return new C16O(objArr).iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1U(this.A00, this.A01.length);
    }

    @Override // java.util.Iterator
    public final Object next() {
        int i = this.A00;
        Object[] objArr = this.A01;
        if (i >= objArr.length) {
            throw new NoSuchElementException();
        }
        this.A00 = i + 1;
        return objArr[i];
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw new UnsupportedOperationException();
    }

    public C16O(Object[] objArr) {
        this.A01 = objArr;
    }
}
