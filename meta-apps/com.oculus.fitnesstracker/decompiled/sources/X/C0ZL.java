package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0ZL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZL implements Iterator, Iterable {
    public int A00 = 0;
    public final Object[] A01;

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return this;
    }

    public static Iterator A00(Object[] objArr) {
        return new C0ZL(objArr).iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A00, this.A01.length);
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

    public C0ZL(Object[] objArr) {
        this.A01 = objArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0O();
    }
}
