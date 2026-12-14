package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.08P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08P implements Iterator, C0QN {
    public int A00;
    public final Object[] A01;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0k(this.A00, this.A01.length);
    }

    @Override // java.util.Iterator
    public final Object next() {
        try {
            Object[] objArr = this.A01;
            int i = this.A00;
            this.A00 = i + 1;
            return objArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.A00--;
            throw new NoSuchElementException(e.getMessage());
        }
    }

    public C08P(Object[] objArr) {
        this.A01 = objArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }
}
