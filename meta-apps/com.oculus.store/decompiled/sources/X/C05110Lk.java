package X;

import java.io.InputStream;

/* renamed from: X.0Lk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05110Lk extends InputStream {
    public long A01;
    public final C0CR A03;
    public final C0CP A04;
    public boolean A00 = false;
    public boolean A02 = false;
    public final byte[] A05 = new byte[1];

    public C05110Lk(C0CR c0cr, C0CP c0cp) {
        this.A03 = c0cr;
        this.A04 = c0cp;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A02) {
            return;
        }
        this.A03.close();
        this.A02 = true;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        C0PR.A04(!this.A02);
        if (!this.A00) {
            this.A03.AIN(this.A04);
            this.A00 = true;
        }
        int i3 = this.A03.read(bArr, i, i2);
        if (i3 == -1) {
            return -1;
        }
        this.A01 += i3;
        return i3;
    }

    @Override // java.io.InputStream
    public final int read() {
        byte[] bArr = this.A05;
        if (read(bArr) == -1) {
            return -1;
        }
        return bArr[0] & 255;
    }
}
