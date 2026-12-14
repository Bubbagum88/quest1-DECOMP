package X;

import java.io.InputStream;
import java.nio.ByteBuffer;

/* renamed from: X.0h6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0h6 extends InputStream {
    public final ByteBuffer A00;

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        C02940Rv.A07(bArr, 0);
        ByteBuffer byteBuffer = this.A00;
        if (!byteBuffer.hasRemaining()) {
            return -1;
        }
        int min = Math.min(i2, byteBuffer.remaining());
        byteBuffer.get(bArr, i, min);
        return min;
    }

    public C0h6(ByteBuffer byteBuffer) {
        this.A00 = byteBuffer;
    }

    @Override // java.io.InputStream
    public final int read() {
        ByteBuffer byteBuffer = this.A00;
        if (!byteBuffer.hasRemaining()) {
            return -1;
        }
        return byteBuffer.get();
    }
}
