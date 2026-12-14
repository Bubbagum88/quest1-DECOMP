package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1Cy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Cy implements Iterator, Iterable {
    public int A00 = 0;
    public final Object[] A01;

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return this;
    }

    public static Iterator A00(Object[] objArr) {
        return new C1Cy(objArr).iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0k(this.A00, this.A01.length);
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

    public C1Cy(Object[] objArr) {
        this.A01 = objArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0Q();
    }
}
