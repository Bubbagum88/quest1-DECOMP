package kotlin;

import java.io.InputStream;

/* renamed from: X.ba, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0177ba extends InputStream {
    public final /* synthetic */ aP A00;

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public C0177ba(aP aPVar) {
        this.A00 = aPVar;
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
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A00);
        return AnonymousClass00.A0G(".inputStream()", A0K);
    }

    @Override // java.io.InputStream
    public final int read() {
        aP aPVar = this.A00;
        if (aPVar.A00 > 0) {
            return aPVar.readByte() & 255;
        }
        return -1;
    }
}
