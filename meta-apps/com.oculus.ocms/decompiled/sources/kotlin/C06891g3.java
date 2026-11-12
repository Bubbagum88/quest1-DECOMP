package kotlin;

import com.squareup.okhttp.internal.framed.Hpack;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.List;

/* renamed from: X.1g3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06891g3 {
    public final C0Gn A06;
    public final List<C07051gS> A05 = AnonymousClass000.A0c();
    public C07051gS[] A04 = new C07051gS[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static final int A00(C06891g3 c06891g3, int i, int i2) throws IOException {
        int i3 = i & i2;
        if (i3 < i2) {
            return i3;
        }
        int i4 = 0;
        while (true) {
            int i5 = c06891g3.A06.readByte() & 255;
            if ((i5 & 128) == 0) {
                return i2 + (i5 << i4);
            }
            i2 += (i5 & Hpack.PREFIX_7_BITS) << i4;
            i4 += 7;
        }
    }

    public static void A02(C06891g3 c06891g3, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C07051gS[] c07051gSArr = c06891g3.A04;
            int length = c07051gSArr.length;
            while (true) {
                length--;
                i2 = c06891g3.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c07051gSArr[length].A00;
                i -= i4;
                c06891g3.A00 -= i4;
                c06891g3.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c07051gSArr, i5, c07051gSArr, i5 + i3, c06891g3.A01);
            c06891g3.A03 += i3;
        }
    }

    public C06891g3(C0YC c0yc) {
        this.A06 = new C09i(c0yc);
    }

    public static final C0YJ A01(C06891g3 c06891g3) throws IOException {
        C0Gn c0Gn = c06891g3.A06;
        int i = c0Gn.readByte() & 255;
        boolean zA1F = AnonymousClass000.A1F(i & 128, 128);
        int iA00 = A00(c06891g3, i, Hpack.PREFIX_7_BITS);
        if (!zA1F) {
            return c0Gn.A5P(iA00);
        }
        C1h7 c1h7 = C1h7.A01;
        byte[] bArrA5O = c0Gn.A5O(iA00);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        C1ip c1ip = c1h7.A00;
        C1ip c1ip2 = c1ip;
        int i2 = 0;
        int i3 = 0;
        for (byte b : bArrA5O) {
            i2 = (i2 << 8) | (b & 255);
            i3 += 8;
            while (i3 >= 8) {
                c1ip2 = c1ip2.A02[(i2 >>> (i3 - 8)) & 255];
                if (c1ip2.A02 == null) {
                    byteArrayOutputStream.write(c1ip2.A00);
                    i3 -= c1ip2.A01;
                    c1ip2 = c1ip;
                } else {
                    i3 -= 8;
                }
            }
        }
        while (i3 > 0) {
            C1ip c1ip3 = c1ip2.A02[(i2 << (8 - i3)) & 255];
            if (c1ip3.A02 != null || c1ip3.A01 > i3) {
                break;
            }
            byteArrayOutputStream.write(c1ip3.A00);
            i3 -= c1ip3.A01;
            c1ip2 = c1ip;
        }
        return C0YJ.A05(byteArrayOutputStream.toByteArray());
    }
}
