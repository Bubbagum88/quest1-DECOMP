package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0hW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12830hW<T> implements Iterator<T>, InterfaceC03720Fv {
    public int A00;
    public final T[] A01;

    public C12830hW(T[] tArr) {
        this.A01 = tArr;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 < this.A01.length;
    }

    @Override // java.util.Iterator
    public final T next() {
        try {
            T[] tArr = this.A01;
            int i = this.A00;
            this.A00 = i + 1;
            return tArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.A00--;
            throw new NoSuchElementException(e.getMessage());
        }
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
