package X;

import java.io.InputStream;

/* renamed from: X.118, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass118 extends InputStream {
    public int A00;
    public int A01;
    public final C138810g A02;

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return true;
    }

    @Override // java.io.InputStream
    public final int available() {
        return this.A02.A02() - this.A01;
    }

    @Override // java.io.InputStream
    public final void mark(int i) {
        this.A00 = this.A01;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        if (i < 0 || i2 < 0 || i + i2 > bArr.length) {
            StringBuilder A0h = AnonymousClass000.A0h("length=");
            A0h.append(bArr.length);
            A0h.append("; regionStart=");
            A0h.append(i);
            throw new ArrayIndexOutOfBoundsException(AnonymousClass000.A0Q("; regionLength=", A0h, i2));
        }
        int available = available();
        if (available <= 0) {
            return -1;
        }
        if (i2 <= 0) {
            return 0;
        }
        int min = Math.min(available, i2);
        this.A02.A03(this.A01, bArr, i, min);
        this.A01 += min;
        return min;
    }

    @Override // java.io.InputStream
    public final void reset() {
        this.A01 = this.A00;
    }

    @Override // java.io.InputStream
    public final long skip(long j) {
        C06910gm.A1T(AnonymousClass001.A0h((j > 0L ? 1 : (j == 0L ? 0 : -1))));
        int min = Math.min((int) j, available());
        this.A01 += min;
        return min;
    }

    public AnonymousClass118(C138810g c138810g) {
        boolean z;
        synchronized (c138810g) {
            z = !AbstractC11280sE.A03(c138810g.A00);
        }
        C06910gm.A1T(!z);
        this.A02 = c138810g;
        this.A01 = 0;
        this.A00 = 0;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public final int read() {
        if (available() <= 0) {
            return -1;
        }
        C138810g c138810g = this.A02;
        int i = this.A01;
        this.A01 = i + 1;
        return c138810g.A01(i) & 255;
    }
}
