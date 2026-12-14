package kotlin;

import java.io.OutputStream;

/* renamed from: X.bu, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0182bu extends OutputStream {
    public final /* synthetic */ aP A00;

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public final void flush() {
    }

    public C0182bu(aP aPVar) {
        this.A00 = aPVar;
    }

    @Override // java.io.OutputStream
    public final void write(int i) {
        this.A00.A0B((byte) i);
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A00);
        return AnonymousClass00.A0G(".outputStream()", A0K);
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        this.A00.A0K(bArr, i, i2);
    }
}
