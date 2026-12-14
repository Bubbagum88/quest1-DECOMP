package X;

import java.util.NoSuchElementException;

/* renamed from: X.04B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04B extends C09b {
    public int A00;
    public boolean A01;
    public final int A02;
    public final int A03 = 1;

    public C04B(int i, int i2) {
        this.A02 = i2;
        boolean z = i <= i2;
        this.A01 = z;
        this.A00 = z ? i : i2;
    }

    @Override // X.C09b
    public final int A00() {
        int i = this.A00;
        if (i != this.A02) {
            this.A00 = i + 1;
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
}
