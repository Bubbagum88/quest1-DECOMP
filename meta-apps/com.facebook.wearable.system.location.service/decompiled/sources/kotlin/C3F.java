package kotlin;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.3F, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C3F<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public boolean A02;

    public abstract T A00(int i);

    public abstract void A01(int i);

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 < this.A01;
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw new IllegalStateException();
        }
        int i = this.A00 - 1;
        this.A00 = i;
        A01(i);
        this.A01--;
        this.A02 = false;
    }

    public C3F(int i) {
        this.A01 = i;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        T A00 = A00(i);
        this.A00 = i + 1;
        this.A02 = true;
        return A00;
    }
}
