package kotlin;

import java.util.Iterator;

/* renamed from: X.03X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03X<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public boolean A02 = false;
    public final int A03;
    public final /* synthetic */ C03c A04;

    public C03X(C03c c03c, int i) {
        this.A04 = c03c;
        this.A03 = i;
        this.A01 = c03c.A00();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1T(this.A00, this.A01);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw AnonymousClass002.A03();
        }
        int i = this.A00 - 1;
        this.A00 = i;
        this.A01--;
        this.A02 = false;
        this.A04.A07(i);
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass002.A08();
        }
        C03c c03c = this.A04;
        int i = this.A00;
        T t = (T) c03c.A03(i, this.A03);
        this.A00 = i + 1;
        this.A02 = true;
        return t;
    }
}
