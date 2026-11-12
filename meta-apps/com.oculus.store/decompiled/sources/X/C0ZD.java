package X;

import androidx.media3.common.util.CodecSpecificDataUtil;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0ZD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZD {
    public final float A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final String A08;
    public final List<byte[]> A09;

    public C0ZD(String str, List list, float f, int i, int i2, int i3, int i4, int i5, int i6, int i7) {
        this.A09 = list;
        this.A07 = i;
        this.A02 = i2;
        this.A01 = i3;
        this.A04 = i4;
        this.A03 = i5;
        this.A05 = i6;
        this.A06 = i7;
        this.A00 = f;
        this.A08 = str;
    }

    public static C0ZD A00(C08430Yp c08430Yp) {
        String str;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        float f;
        try {
            c08430Yp.A0R(4);
            int iA08 = (c08430Yp.A08() & 3) + 1;
            if (iA08 == 3) {
                throw new IllegalStateException();
            }
            ArrayList arrayList = new ArrayList();
            int iA082 = c08430Yp.A08() & 31;
            for (int i7 = 0; i7 < iA082; i7++) {
                int iA0C = c08430Yp.A0C();
                int i8 = c08430Yp.A01;
                c08430Yp.A0R(iA0C);
                byte[] bArr = c08430Yp.A02;
                byte[] bArr2 = new byte[iA0C + 4];
                System.arraycopy(CodecSpecificDataUtil.A01, 0, bArr2, 0, 4);
                System.arraycopy(bArr, i8, bArr2, 4, iA0C);
                arrayList.add(bArr2);
            }
            int iA083 = c08430Yp.A08();
            for (int i9 = 0; i9 < iA083; i9++) {
                int iA0C2 = c08430Yp.A0C();
                int i10 = c08430Yp.A01;
                c08430Yp.A0R(iA0C2);
                byte[] bArr3 = c08430Yp.A02;
                byte[] bArr4 = new byte[iA0C2 + 4];
                System.arraycopy(CodecSpecificDataUtil.A01, 0, bArr4, 0, 4);
                System.arraycopy(bArr3, i10, bArr4, 4, iA0C2);
                arrayList.add(bArr4);
            }
            if (iA082 > 0) {
                C08680Zs c08680ZsA06 = C0ZZ.A06((byte[]) arrayList.get(0), 5, ((byte[]) arrayList.get(0)).length);
                i = c08680ZsA06.A02 + 8;
                i2 = c08680ZsA06.A01 + 8;
                i3 = c08680ZsA06.A04;
                i4 = c08680ZsA06.A03;
                i5 = c08680ZsA06.A05;
                i6 = c08680ZsA06.A09;
                f = c08680ZsA06.A00;
                str = String.format("avc1.%02X%02X%02X", Integer.valueOf(c08680ZsA06.A0A), Integer.valueOf(c08680ZsA06.A06), Integer.valueOf(c08680ZsA06.A08));
            } else {
                str = null;
                i = -1;
                i2 = -1;
                i3 = -1;
                i4 = -1;
                i5 = -1;
                i6 = 16;
                f = 1.0f;
            }
            return new C0ZD(str, arrayList, f, iA08, i, i2, i3, i4, i5, i6);
        } catch (ArrayIndexOutOfBoundsException e) {
            throw new C06690Rt("Error parsing AVC config", e, 1, true);
        }
    }
}
