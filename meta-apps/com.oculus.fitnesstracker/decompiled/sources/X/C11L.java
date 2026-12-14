package X;

import java.io.FilterInputStream;
import java.io.InputStream;

/* renamed from: X.11L, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11L extends FilterInputStream {
    public int A00;
    public int A01;

    @Override // java.io.FilterInputStream, java.io.InputStream
    public final int available() {
        return Math.min(this.in.available(), this.A00);
    }

    @Override // java.io.FilterInputStream, java.io.InputStream
    public final void mark(int i) {
        if (this.in.markSupported()) {
            this.in.mark(i);
            this.A01 = this.A00;
        }
    }

    @Override // java.io.FilterInputStream, java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        int i3 = this.A00;
        if (i3 == 0) {
            return -1;
        }
        int read = this.in.read(bArr, i, Math.min(i2, i3));
        if (read <= 0) {
            return read;
        }
        this.A00 -= read;
        return read;
    }

    @Override // java.io.FilterInputStream, java.io.InputStream
    public final void reset() {
        String str;
        if (!this.in.markSupported()) {
            str = "mark is not supported";
        } else {
            if (this.A01 != -1) {
                this.in.reset();
                this.A00 = this.A01;
                return;
            }
            str = "mark not set";
        }
        throw C06910gm.A0Y(str);
    }

    @Override // java.io.FilterInputStream, java.io.InputStream
    public final long skip(long j) {
        long skip = this.in.skip(Math.min(j, this.A00));
        this.A00 = (int) (this.A00 - skip);
        return skip;
    }

    public C11L(InputStream inputStream, int i) {
        super(inputStream);
        if (i < 0) {
            throw AnonymousClass000.A0E("limit must be >= 0");
        }
        this.A00 = i;
        this.A01 = -1;
    }

    @Override // java.io.FilterInputStream, java.io.InputStream
    public final int read() {
        if (this.A00 == 0) {
            return -1;
        }
        int read = this.in.read();
        if (read != -1) {
            this.A00--;
        }
        return read;
    }
}
