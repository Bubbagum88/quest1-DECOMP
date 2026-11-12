package X;

import androidx.media3.common.DrmInitData;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;

/* renamed from: X.0YK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YK {
    public static final int[] A01 = {1, 2, 3, 6};
    public static final int[] A03 = {48000, 44100, 32000};
    public static final int[] A04 = {24000, 22050, 16000};
    public static final int[] A02 = {2, 1, 2, 3, 3, 4, 4, 5};
    public static final int[] A00 = {32, 40, 48, 56, 64, 80, 96, 112, 128, 160, 192, 224, 256, 320, 384, 448, 512, 576, 640};
    public static final int[] A05 = {69, 87, 104, 121, 139, 174, 208, 243, 278, 348, 417, 487, 557, 696, 835, 975, 1114, 1253, 1393};

    public static int A00(int i, int i2) {
        int i3 = i2 / 2;
        if (i < 0) {
            return -1;
        }
        int[] iArr = A03;
        if (i >= 3 || i2 < 0) {
            return -1;
        }
        int[] iArr2 = A05;
        if (i3 >= 19) {
            return -1;
        }
        int i4 = iArr[i];
        if (i4 == 44100) {
            return (iArr2[i3] + (i2 % 2)) * 2;
        }
        int i5 = A00[i3];
        return i4 == 32000 ? i5 * 6 : i5 * 4;
    }

    public static int A01(ByteBuffer byteBuffer) {
        int iPosition = byteBuffer.position();
        int iLimit = byteBuffer.limit() - 10;
        for (int i = iPosition; i <= iLimit; i++) {
            int iReverseBytes = byteBuffer.getInt(i + 4);
            if (byteBuffer.order() != ByteOrder.BIG_ENDIAN) {
                iReverseBytes = Integer.reverseBytes(iReverseBytes);
            }
            if ((iReverseBytes & (-2)) == -126718022) {
                return i - iPosition;
            }
        }
        return -1;
    }

    public static int A02(ByteBuffer byteBuffer) {
        if (((byteBuffer.get(byteBuffer.position() + 5) & 248) >> 3) > 10) {
            return A01[((byteBuffer.get(byteBuffer.position() + 4) & 192) >> 6) != 3 ? (byteBuffer.get(byteBuffer.position() + 4) & 48) >> 4 : 3] * 256;
        }
        return 1536;
    }

    public static int A03(ByteBuffer byteBuffer, int i) {
        return 40 << ((byteBuffer.get((byteBuffer.position() + i) + (AnonymousClass002.A1O(AnonymousClass000.A08(byteBuffer, (byteBuffer.position() + i) + 7), 187) ? 9 : 8)) >> 4) & 7);
    }

    public static C0SU A04(DrmInitData drmInitData, C08430Yp c08430Yp, String str, String str2) {
        C0YE c0ye = new C0YE();
        c0ye.A0D(c08430Yp);
        int i = A03[c0ye.A07(2)];
        c0ye.A0B(8);
        int i2 = A02[c0ye.A07(3)];
        if (c0ye.A07(1) != 0) {
            i2++;
        }
        int i3 = A00[c0ye.A07(5)] * 1000;
        c0ye.A08();
        c08430Yp.A0Q(c0ye.A06());
        C06750Sa c06750SaA00 = C06750Sa.A00();
        c06750SaA00.A0W = str;
        c06750SaA00.A05("audio/ac3");
        c06750SaA00.A04 = i2;
        c06750SaA00.A0J = i;
        c06750SaA00.A03(drmInitData);
        c06750SaA00.A0Y = str2;
        c06750SaA00.A03 = i3;
        c06750SaA00.A0G = i3;
        return AnonymousClass000.A0N(c06750SaA00);
    }

    public static C0SU A05(DrmInitData drmInitData, C08430Yp c08430Yp, String str, String str2) {
        C0YE c0ye = new C0YE();
        c0ye.A0D(c08430Yp);
        int iA07 = c0ye.A07(13) * 1000;
        c0ye.A0B(3);
        int i = A03[c0ye.A07(2)];
        c0ye.A0B(10);
        int i2 = A02[c0ye.A07(3)];
        if (c0ye.A07(1) != 0) {
            i2++;
        }
        c0ye.A0B(3);
        int iA072 = c0ye.A07(4);
        c0ye.A0B(1);
        if (iA072 > 0) {
            if (C0YE.A01(c0ye, 6, 1) != 0) {
                i2 += 2;
            }
            c0ye.A0B(1);
        }
        String str3 = (c0ye.A05() <= 7 || C0YE.A01(c0ye, 7, 1) == 0) ? "audio/eac3" : "audio/eac3-joc";
        c0ye.A08();
        c08430Yp.A0Q(c0ye.A06());
        C06750Sa c06750SaA00 = C06750Sa.A00();
        c06750SaA00.A0W = str;
        c06750SaA00.A05(str3);
        c06750SaA00.A04 = i2;
        c06750SaA00.A0J = i;
        c06750SaA00.A03(drmInitData);
        c06750SaA00.A0Y = str2;
        c06750SaA00.A0G = iA07;
        return AnonymousClass000.A0N(c06750SaA00);
    }
}
