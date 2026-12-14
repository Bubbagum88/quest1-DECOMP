package X;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0Dp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dp extends C0QC {
    public int A00;
    public final InputStream A01;
    public final /* synthetic */ C0Do A02;

    @Override // X.C0QC
    public final C0QE A00() {
        C0Ds c0Ds;
        while (true) {
            c0Ds = null;
            int i = this.A00;
            C0Dq[] c0DqArr = this.A02.A02;
            if (i >= c0DqArr.length) {
                break;
            }
            this.A00 = i + 1;
            C0Dq c0Dq = c0DqArr[i];
            final int i2 = c0Dq.A02;
            InputStream inputStream = new InputStream(i2) { // from class: X.0Pt
                public int A00;

                {
                    this.A00 = i2;
                }

                @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
                public final void close() {
                    while (true) {
                        int i3 = this.A00;
                        if (i3 <= 0) {
                            return;
                        } else {
                            skip(i3);
                        }
                    }
                }

                @Override // java.io.InputStream
                public final int read(byte[] bArr, int i3, int i4) {
                    if (i4 > 0 && this.A00 == 0) {
                        return -1;
                    }
                    int read = C0Dp.this.A01.read(bArr, i3, Math.min(this.A00, i4));
                    if (read <= 0) {
                        return read;
                    }
                    this.A00 -= read;
                    return read;
                }

                @Override // java.io.InputStream
                public final int available() {
                    return this.A00;
                }

                @Override // java.io.InputStream
                public final int read() {
                    if (this.A00 == 0) {
                        return -1;
                    }
                    int read = C0Dp.this.A01.read();
                    if (read != -1) {
                        this.A00--;
                        return read;
                    }
                    throw new IOException("compressed stream terminated prematurely");
                }
            };
            try {
                c0Ds = new C0Ds(c0Dq, inputStream);
                if (c0Dq.A00) {
                    break;
                }
                c0Ds.close();
            } catch (Throwable th) {
                inputStream.close();
                throw th;
            }
        }
        return c0Ds;
    }

    public C0Dp(C0Do c0Do) {
        this.A02 = c0Do;
        InputStream inputStream = c0Do.A01.getInputStream(c0Do.A00);
        try {
            this.A01 = c0Do.A03.A00.getCompressedInputStream(inputStream);
            if (A01()) {
                return;
            }
            close();
        } catch (Throwable th) {
            if (inputStream != null) {
                inputStream.close();
            }
            throw th;
        }
    }

    @Override // X.C0QC
    public final boolean A01() {
        int length;
        int i = this.A00;
        while (true) {
            C0Dq[] c0DqArr = this.A02.A02;
            length = c0DqArr.length;
            if (i >= length || c0DqArr[i].A00) {
                break;
            }
            i++;
        }
        return AnonymousClass000.A0k(i, length);
    }

    @Override // X.C0QC, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }
}
