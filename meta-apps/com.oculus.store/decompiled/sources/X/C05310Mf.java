package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0Mf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05310Mf implements Iterator<Integer>, InterfaceC03720Fv {
    public int A00;
    public boolean A01;
    public final int A02;
    public final int A03;

    public C05310Mf(int i, int i2) {
        this.A03 = 1;
        this.A02 = i2;
        boolean z = i <= i2;
        this.A01 = z;
        this.A00 = z ? i : i2;
    }

    public final int A00() {
        int i = this.A00;
        if (i != this.A02) {
            this.A00 = this.A03 + i;
            return i;
        }
        if (!this.A01) {
            throw new NoSuchElementException();
        }
        this.A01 = false;
        return i;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Integer next() {
        return Integer.valueOf(A00());
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }

    public C05310Mf() {
    }
}
