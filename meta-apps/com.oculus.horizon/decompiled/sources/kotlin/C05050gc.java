package kotlin;

import java.io.InputStream;

/* renamed from: X.0gc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05050gc extends InputStream {
    public final /* synthetic */ C06P A00;

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public C05050gc(C06P c06p) {
        this.A00 = c06p;
    }

    @Override // java.io.InputStream
    public final int available() {
        return (int) Math.min(this.A00.A00, 2147483647L);
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        return this.A00.A04(bArr, i, i2);
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.A00);
        return AnonymousClass000.A0U(".inputStream()", sbA0b);
    }

    @Override // java.io.InputStream
    public final int read() {
        C06P c06p = this.A00;
        if (c06p.A00 > 0) {
            return c06p.readByte() & 255;
        }
        return -1;
    }
}
