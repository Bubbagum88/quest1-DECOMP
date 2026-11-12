package kotlin;

import java.io.InputStream;

/* renamed from: X.0YK, reason: invalid class name */
/* loaded from: classes.dex */
public class C0YK extends InputStream {
    public final /* synthetic */ C09n A00;

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public C0YK(C09n c09n) {
        this.A00 = c09n;
    }

    @Override // java.io.InputStream
    public final int available() {
        return (int) Math.min(this.A00.A00, 2147483647L);
    }

    @Override // java.io.InputStream
    public final int read() {
        C09n c09n = this.A00;
        if (c09n.A00 > 0) {
            return c09n.readByte() & 255;
        }
        return -1;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this.A00);
        return AnonymousClass000.A0Q(".inputStream()", sbA0U);
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        return this.A00.A04(bArr, i, i2);
    }
}
