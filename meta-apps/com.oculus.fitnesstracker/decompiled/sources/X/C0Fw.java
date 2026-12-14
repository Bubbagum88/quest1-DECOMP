package X;

import java.io.FilterOutputStream;
import java.io.OutputStream;

/* renamed from: X.0Fw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fw extends FilterOutputStream {
    public long A00;

    @Override // java.io.FilterOutputStream, java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.out.close();
    }

    @Override // java.io.FilterOutputStream, java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        this.out.write(bArr, i, i2);
        this.A00 += i2;
    }

    public C0Fw(OutputStream outputStream) {
        super(outputStream);
        this.A00 = 0L;
    }

    @Override // java.io.FilterOutputStream, java.io.OutputStream
    public final void write(int i) {
        this.out.write(i);
        this.A00++;
    }
}
