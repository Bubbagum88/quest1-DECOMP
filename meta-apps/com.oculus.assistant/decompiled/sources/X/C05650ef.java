package X;

import java.io.OutputStream;
import java.nio.ByteBuffer;

/* renamed from: X.0ef, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05650ef extends OutputStream {
    public ByteBuffer A00 = ByteBuffer.allocate(10);

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        C02940Rv.A07(bArr, 0);
        int position = this.A00.position() + i2;
        if (position >= this.A00.capacity()) {
            A00(position);
        }
        this.A00.put(bArr, i, i2);
    }

    private final void A00(int i) {
        int max = Math.max(this.A00.capacity() << 1, i);
        ByteBuffer byteBuffer = this.A00;
        this.A00 = byteBuffer.isDirect() ? ByteBuffer.allocateDirect(max) : ByteBuffer.allocate(max);
        byteBuffer.flip();
        this.A00.put(byteBuffer);
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr) {
        C02940Rv.A07(bArr, 0);
        int position = this.A00.position() + bArr.length;
        if (position >= this.A00.capacity()) {
            A00(position);
        }
        this.A00.put(bArr);
    }

    @Override // java.io.OutputStream
    public final void write(int i) {
        int position = this.A00.position() + 1;
        if (position >= this.A00.capacity()) {
            A00(position);
        }
        this.A00.put((byte) i);
    }
}
