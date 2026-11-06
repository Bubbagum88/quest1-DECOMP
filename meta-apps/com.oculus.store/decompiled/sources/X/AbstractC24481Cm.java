package X;

import android.graphics.Bitmap;
import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1Cm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24481Cm {
    public static final InterfaceC16980pn A00 = new C36021nD(new C16310oR(8));

    public static final int A00(Bitmap.Config config) {
        if (config != null) {
            switch (AbstractC16110o3.A00[config.ordinal()]) {
                case 1:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 7:
                    return 4;
                case 2:
                    return 1;
                case 3:
                case 4:
                    return 2;
                case 5:
                    return 8;
            }
        }
        throw new UnsupportedOperationException("The provided Bitmap.Config is not supported");
    }

    public static final int A01(Bitmap.Config config, int i, int i2) {
        if (i <= 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("width must be > 0, width is: ", i));
        }
        if (i2 <= 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("height must be > 0, height is: ", i2));
        }
        int iA00 = A00(config);
        int i3 = i * i2 * iA00;
        if (i3 > 0) {
            return i3;
        }
        StringBuilder sb = new StringBuilder("size must be > 0: size: ");
        sb.append(i3);
        sb.append(", width: ");
        sb.append(i);
        sb.append(", height: ");
        sb.append(i2);
        sb.append(", pixelSize: ");
        sb.append(iA00);
        throw new IllegalStateException(sb.toString());
    }
}
