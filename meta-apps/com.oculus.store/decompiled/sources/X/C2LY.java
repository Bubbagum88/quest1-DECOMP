package X;

import java.nio.ByteBuffer;

/* renamed from: X.2LY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2LY extends C2M2 {
    public final int A02(int i) {
        int iA01 = A01(16);
        if (iA01 == 0) {
            return 0;
        }
        ByteBuffer byteBuffer = this.A04;
        int i2 = iA01 + this.A00;
        return byteBuffer.getInt(i2 + byteBuffer.getInt(i2) + 4 + (i * 4));
    }
}
