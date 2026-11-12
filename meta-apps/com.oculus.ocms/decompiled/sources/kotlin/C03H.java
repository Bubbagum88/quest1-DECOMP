package kotlin;

import java.util.Iterator;

/* renamed from: X.03H, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03H<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public boolean A02;

    public abstract T A00(int i);

    public abstract void A01(int i);

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1G(this.A00, this.A01);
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

    public C03H(int i) {
        this.A01 = i;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0i();
        }
        int i = this.A00;
        T tA00 = A00(i);
        this.A00 = i + 1;
        this.A02 = true;
        return tA00;
    }
}
