package X;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.1rZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38421rZ implements InterfaceC38541rm, InterfaceC38521rj {
    public final int A00;

    public C38421rZ(byte[] bArr) throws C38531rl {
        if (bArr.length != 1) {
            throw new C38531rl("Unsupported Delta filter properties");
        }
        this.A00 = (bArr[0] & 255) + 1;
    }

    @Override // X.InterfaceC38541rm
    public final boolean A2U() {
        return false;
    }

    @Override // X.InterfaceC38521rj
    public final InputStream A7f(final InputStream inputStream) {
        final int i = this.A00;
        return new InputStream(inputStream, i) { // from class: X.1ra
            public IOException A00 = null;
            public InputStream A01;
            public final C38441rb A02;

            {
                inputStream.getClass();
                this.A01 = inputStream;
                this.A02 = new C38441rb(i);
            }

            @Override // java.io.InputStream
            public final int available() throws IOException {
                InputStream inputStream2 = this.A01;
                if (inputStream2 == null) {
                    throw new C38571rp("Stream closed");
                }
                IOException iOException = this.A00;
                if (iOException == null) {
                    return inputStream2.available();
                }
                throw iOException;
            }

            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                InputStream inputStream2 = this.A01;
                if (inputStream2 != null) {
                    try {
                        inputStream2.close();
                    } finally {
                        this.A01 = null;
                    }
                }
            }

            @Override // java.io.InputStream
            public final int read(byte[] bArr, int i2, int i3) throws IOException {
                if (i3 == 0) {
                    return 0;
                }
                InputStream inputStream2 = this.A01;
                if (inputStream2 == null) {
                    throw new C38571rp("Stream closed");
                }
                IOException iOException = this.A00;
                if (iOException != null) {
                    throw iOException;
                }
                try {
                    int i4 = inputStream2.read(bArr, i2, i3);
                    if (i4 == -1) {
                        return -1;
                    }
                    C38441rb c38441rb = this.A02;
                    int i5 = i4 + i2;
                    while (i2 < i5) {
                        byte b = bArr[i2];
                        byte[] bArr2 = c38441rb.A02;
                        int i6 = c38441rb.A01;
                        int i7 = c38441rb.A00;
                        byte b2 = (byte) (b + bArr2[(i6 + i7) & 255]);
                        bArr[i2] = b2;
                        c38441rb.A00 = i7 - 1;
                        bArr2[i7 & 255] = b2;
                        i2++;
                    }
                    return i4;
                } catch (IOException e) {
                    this.A00 = e;
                    throw e;
                }
            }

            @Override // java.io.InputStream
            public final int read() {
                return AnonymousClass003.A08(this);
            }
        };
    }

    @Override // X.InterfaceC38521rj
    public final int A8K() {
        return 1;
    }

    @Override // X.InterfaceC38541rm
    public final boolean ACA() {
        return false;
    }

    @Override // X.InterfaceC38541rm
    public final boolean ACw() {
        return true;
    }

    public C38421rZ() {
    }
}
