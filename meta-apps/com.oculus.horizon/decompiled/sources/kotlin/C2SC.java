package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.2SC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SC extends InputStream implements InterfaceC11382Sp {
    public byte[] A03 = new byte[1024];
    public int A01 = 0;
    public int A02 = 0;
    public int A00 = -1;

    public final synchronized void A00() {
        this.A00 = this.A02;
    }

    @Override // java.io.InputStream
    public final synchronized void mark(int i) {
        A00();
    }

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return true;
    }

    @Override // java.io.InputStream
    public final synchronized void reset() throws IOException {
        if (this.A03 == null) {
            throw AnonymousClass000.A0E("Stream is closed.");
        }
        int i = this.A00;
        if (i == -1) {
            throw AnonymousClass000.A0E("No marked position found.");
        }
        this.A02 = i;
        this.A00 = -1;
    }

    @Override // kotlin.InterfaceC11382Sp
    public final void A1D(byte[] bArr, int i, int i2) throws IOException {
        String strA06;
        byte[] bArr2 = this.A03;
        if (bArr2 == null) {
            strA06 = "Stream is closed.";
        } else {
            if (bArr == null || i2 == 0) {
                return;
            }
            if (i + i2 <= bArr.length) {
                int i3 = this.A02;
                int i4 = this.A01;
                if (i3 == i4 && this.A00 == -1) {
                    this.A01 = 0;
                    i4 = 0;
                    this.A02 = 0;
                    i3 = 0;
                }
                int i5 = i4 + i2;
                int length = bArr2.length;
                if (i5 > length) {
                    int i6 = this.A00;
                    int i7 = i4 - i6;
                    if (i6 == -1) {
                        i7 = i4 - i3;
                    }
                    if (length - i7 < i2) {
                        length += ((int) Math.ceil((i2 - r1) / 1024.0d)) << 10;
                    }
                    byte[] bArr3 = new byte[length];
                    if (i6 == -1) {
                        i4 -= i3;
                        System.arraycopy(bArr2, i3, bArr3, 0, i4);
                        this.A02 = 0;
                        this.A01 = i4;
                        this.A00 = -1;
                    } else {
                        System.arraycopy(bArr2, i6, bArr3, 0, i7);
                        int i8 = this.A02;
                        int i9 = this.A00;
                        this.A02 = i8 - i9;
                        i4 = this.A01 - i9;
                        this.A01 = i4;
                        this.A00 = 0;
                    }
                    this.A03 = bArr3;
                    bArr2 = bArr3;
                }
                System.arraycopy(bArr, i, bArr2, i4, i2);
                this.A01 += i2;
                return;
            }
            strA06 = C003303x.A06("Len ", " exceeds supplied buffer limits.", i2);
        }
        throw AnonymousClass000.A0E(strA06);
    }

    @Override // java.io.InputStream
    public final int available() {
        if (this.A03 == null) {
            return -1;
        }
        return this.A01 - this.A02;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A03 == null) {
            throw AnonymousClass000.A0E("Stream is already closed.");
        }
        super.close();
        this.A03 = null;
        this.A01 = 0;
        this.A02 = 0;
        this.A00 = -1;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        String str;
        if (bArr == null) {
            str = "Dst buffer is null";
        } else {
            if (i2 == 0) {
                return i2;
            }
            if (i + i2 <= bArr.length) {
                int iAvailable = available();
                if (iAvailable < 1) {
                    return iAvailable;
                }
                int iMin = Math.min(iAvailable, i2);
                System.arraycopy(this.A03, this.A02, bArr, i, iMin);
                this.A02 += iMin;
                return iMin;
            }
            str = "Not enough space in destination buffer.";
        }
        throw AnonymousClass000.A0E(str);
    }

    @Override // java.io.InputStream
    public final long skip(long j) throws IOException {
        if (this.A03 == null) {
            throw AnonymousClass000.A0E("Stream is closed.");
        }
        if (j <= 0) {
            return 0L;
        }
        long j2 = this.A02 + j;
        int i = this.A01;
        if (j2 < i) {
            this.A02 = (int) j2;
            return j;
        }
        int iAvailable = available();
        this.A02 = i;
        return iAvailable;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) throws IOException {
        if (bArr != null) {
            return read(bArr, 0, bArr.length);
        }
        throw AnonymousClass000.A0E("Dst buffer is null");
    }

    @Override // java.io.InputStream
    public final int read() throws IOException {
        int i = read(new byte[1]);
        if (i <= 1) {
            if (i == 1) {
                return (short) (r1[0] & 255);
            }
            return -1;
        }
        throw AnonymousClass000.A0E("Read returned more than 1 byte");
    }
}
