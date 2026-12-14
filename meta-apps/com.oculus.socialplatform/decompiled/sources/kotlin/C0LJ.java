package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayDeque;
import java.util.Queue;

/* renamed from: X.0LJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LJ extends InputStream {
    public static final Queue<C0LJ> A02 = new ArrayDeque(0);
    public IOException A00;
    public InputStream A01;

    @Override // java.io.InputStream
    public final synchronized void reset() throws IOException {
        this.A01.reset();
    }

    @Override // java.io.InputStream
    public final int available() throws IOException {
        return this.A01.available();
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    @Override // java.io.InputStream
    public final void mark(int i) {
        this.A01.mark(i);
    }

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return this.A01.markSupported();
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) {
        try {
            return this.A01.read(bArr);
        } catch (IOException e) {
            this.A00 = e;
            return -1;
        }
    }

    @Override // java.io.InputStream
    public final long skip(long j) {
        try {
            return this.A01.skip(j);
        } catch (IOException e) {
            this.A00 = e;
            return 0L;
        }
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        try {
            return this.A01.read(bArr, i, i2);
        } catch (IOException e) {
            this.A00 = e;
            return -1;
        }
    }

    @Override // java.io.InputStream
    public final int read() {
        try {
            return this.A01.read();
        } catch (IOException e) {
            this.A00 = e;
            return -1;
        }
    }
}
