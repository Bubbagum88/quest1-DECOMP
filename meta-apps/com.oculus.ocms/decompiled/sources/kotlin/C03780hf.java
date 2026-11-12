package kotlin;

import java.nio.ByteBuffer;
import java.nio.ByteOrder;

/* renamed from: X.0hf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03780hf {
    public int A00;
    public ByteBuffer A01;

    public final int A00(int i) {
        int i2 = this.A00;
        int i3 = i2 - this.A01.getInt(i2);
        if (i < this.A01.getShort(i3)) {
            return this.A01.getShort(i3 + i);
        }
        return 0;
    }

    public final int A01(int i) {
        int i2 = i + this.A00;
        return i2 + this.A01.getInt(i2) + 4;
    }

    public final int A02(int i) {
        int i2 = i + this.A00;
        return this.A01.getInt(i2 + this.A01.getInt(i2));
    }

    public final String A03(int i) {
        int i2 = i + this.A01.getInt(i);
        if (this.A01.hasArray()) {
            return new String(this.A01.array(), this.A01.arrayOffset() + i2 + 4, this.A01.getInt(i2), C03790hg.A00);
        }
        ByteBuffer byteBufferOrder = this.A01.duplicate().order(ByteOrder.LITTLE_ENDIAN);
        int i3 = byteBufferOrder.getInt(i2);
        byte[] bArr = new byte[i3];
        byteBufferOrder.position(i2 + 4);
        byteBufferOrder.get(bArr);
        return new String(bArr, 0, i3, C03790hg.A00);
    }
}
