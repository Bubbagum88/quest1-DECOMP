package X;

import java.io.InputStream;

/* renamed from: X.1NT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NT extends InputStream {
    public final /* synthetic */ C26051Mc A00;

    public C1NT(C26051Mc c26051Mc) {
        this.A00 = c26051Mc;
    }

    @Override // java.io.InputStream
    public final int available() {
        return (int) Math.min(this.A00.A00, 2147483647L);
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        C12060fs.A0P(bArr, 0);
        return this.A00.A03(bArr, i, i2);
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A00);
        return AnonymousClass000.A0i(".inputStream()", sbA0l);
    }

    @Override // java.io.InputStream
    public final int read() {
        C26051Mc c26051Mc = this.A00;
        if (c26051Mc.A00 > 0) {
            return c26051Mc.readByte() & 255;
        }
        return -1;
    }
}
