package org.tukaani.xz;

import X.AnonymousClass003;
import X.C38571rp;
import X.InterfaceC38751s9;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class SimpleInputStream extends InputStream {
    public static final SimpleInputStream $redex_init_class = null;
    public InputStream A04;
    public final InterfaceC38751s9 A06;
    public final byte[] A07 = new byte[4096];
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 0;
    public boolean A05 = false;
    public IOException A03 = null;

    static {
        try {
            Class.forName("org.tukaani.xz.SimpleInputStream");
        } catch (ClassNotFoundException e) {
            throw new NoClassDefFoundError().initCause(e);
        }
    }

    public SimpleInputStream(InputStream inputStream, InterfaceC38751s9 interfaceC38751s9) {
        inputStream.getClass();
        this.A04 = inputStream;
        this.A06 = interfaceC38751s9;
    }

    @Override // java.io.InputStream
    public final int available() throws IOException {
        if (this.A04 == null) {
            throw new C38571rp("Stream closed");
        }
        IOException iOException = this.A03;
        if (iOException == null) {
            return this.A00;
        }
        throw iOException;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        InputStream inputStream = this.A04;
        if (inputStream != null) {
            try {
                inputStream.close();
            } finally {
                this.A04 = null;
            }
        }
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        int i3;
        if (i < 0 || i2 < 0 || (i3 = i + i2) < 0 || i3 > bArr.length) {
            throw new IndexOutOfBoundsException();
        }
        if (i2 == 0) {
            return 0;
        }
        if (this.A04 == null) {
            throw new C38571rp("Stream closed");
        }
        IOException iOException = this.A03;
        if (iOException != null) {
            throw iOException;
        }
        int i4 = 0;
        while (true) {
            try {
                int iMin = Math.min(this.A00, i2);
                byte[] bArr2 = this.A07;
                System.arraycopy(bArr2, this.A01, bArr, i, iMin);
                int i5 = this.A01 + iMin;
                this.A01 = i5;
                int i6 = this.A00 - iMin;
                this.A00 = i6;
                i += iMin;
                i2 -= iMin;
                i4 += iMin;
                int i7 = this.A02;
                if (i5 + i6 + i7 == 4096) {
                    System.arraycopy(bArr2, i5, bArr2, 0, i6 + i7);
                    this.A01 = 0;
                    i5 = 0;
                }
                if (i2 == 0 || this.A05) {
                    break;
                }
                int i8 = i5 + this.A00 + this.A02;
                int i9 = this.A04.read(bArr2, i8, 4096 - i8);
                if (i9 == -1) {
                    this.A05 = true;
                    this.A00 = this.A02;
                    this.A02 = 0;
                } else {
                    int i10 = this.A02 + i9;
                    this.A02 = i10;
                    int iA2f = this.A06.A2f(bArr2, this.A01, i10);
                    this.A00 = iA2f;
                    this.A02 = i10 - iA2f;
                }
            } catch (IOException e) {
                this.A03 = e;
                throw e;
            }
        }
        if (i4 > 0) {
            return i4;
        }
        return -1;
    }

    @Override // java.io.InputStream
    public final int read() {
        return AnonymousClass003.A08(this);
    }
}
