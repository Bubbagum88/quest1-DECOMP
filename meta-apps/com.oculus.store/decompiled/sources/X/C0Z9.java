package X;

import java.util.Arrays;

/* renamed from: X.0Z9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z9 extends C0ZM {
    public boolean A00;
    public static final byte[] A02 = {79, 112, 117, 115, 72, 101, 97, 100};
    public static final byte[] A01 = {79, 112, 117, 115, 84, 97, 103, 115};

    public static boolean A00(C08430Yp c08430Yp, byte[] bArr) {
        if (c08430Yp.A04() < 8) {
            return false;
        }
        int i = c08430Yp.A01;
        byte[] bArr2 = new byte[8];
        c08430Yp.A0T(bArr2, 0, 8);
        c08430Yp.A0Q(i);
        return Arrays.equals(bArr2, bArr);
    }

    @Override // X.C0ZM
    public final void A02(boolean z) {
        super.A02(z);
        if (z) {
            this.A00 = false;
        }
    }
}
