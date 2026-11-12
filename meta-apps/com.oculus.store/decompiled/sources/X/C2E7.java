package X;

import java.nio.ByteBuffer;

/* renamed from: X.2E7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2E7 extends C2M2 {
    public final void A02(C2LY c2ly, int i) {
        short s;
        int iA01 = A01(6);
        if (iA01 != 0) {
            int i2 = iA01 + this.A00;
            int i3 = i2 + this.A04.getInt(i2) + 4 + (i * 4);
            int i4 = i3 + this.A04.getInt(i3);
            ByteBuffer byteBuffer = this.A04;
            c2ly.A04 = byteBuffer;
            if (byteBuffer != null) {
                c2ly.A00 = i4;
                int i5 = i4 - byteBuffer.getInt(i4);
                c2ly.A02 = i5;
                s = c2ly.A04.getShort(i5);
            } else {
                s = 0;
                c2ly.A00 = 0;
                c2ly.A02 = 0;
            }
            c2ly.A01 = s;
        }
    }
}
