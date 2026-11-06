package kotlin;

import java.util.Iterator;

/* renamed from: X.0CR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CR<T> implements Iterator<T>, Iterable<T> {
    public int A00 = 0;
    public final T[] A01;

    @Override // java.lang.Iterable
    public final Iterator<T> iterator() {
        return this;
    }

    public static Iterator A00(Object[] objArr) {
        return new C0CR(objArr).iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1G(this.A00, this.A01.length);
    }

    @Override // java.util.Iterator
    public final T next() {
        int i = this.A00;
        T[] tArr = this.A01;
        if (i >= tArr.length) {
            throw AnonymousClass000.A0i();
        }
        this.A00 = i + 1;
        return tArr[i];
    }

    public C0CR(T[] tArr) {
        this.A01 = tArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0a();
    }
}
