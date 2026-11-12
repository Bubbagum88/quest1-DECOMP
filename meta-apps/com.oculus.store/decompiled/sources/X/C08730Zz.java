package X;

import java.util.Arrays;

/* renamed from: X.0Zz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08730Zz {
    public static final byte[] A05 = {0, 0, 1};
    public int A00;
    public int A01;
    public int A02;
    public boolean A03;
    public byte[] A04;

    public final void A00(byte[] bArr, int i, int i2) {
        if (this.A03) {
            int i3 = i2 - i;
            byte[] bArrCopyOf = this.A04;
            int length = bArrCopyOf.length;
            int i4 = this.A00 + i3;
            if (length < i4) {
                bArrCopyOf = Arrays.copyOf(bArrCopyOf, i4 * 2);
                this.A04 = bArrCopyOf;
            }
            System.arraycopy(bArr, i, bArrCopyOf, this.A00, i3);
            this.A00 += i3;
        }
    }
}
