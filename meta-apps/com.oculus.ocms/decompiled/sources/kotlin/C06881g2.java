package kotlin;

import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.Arrays;

/* renamed from: X.1g2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06881g2 {
    public boolean A05;
    public final C09n A07;
    public int A04 = Integer.MAX_VALUE;
    public C07051gS[] A06 = new C07051gS[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static void A00(C06881g2 c06881g2, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C07051gS[] c07051gSArr = c06881g2.A06;
            int length = c07051gSArr.length;
            while (true) {
                length--;
                i2 = c06881g2.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c07051gSArr[length].A00;
                i -= i4;
                c06881g2.A00 -= i4;
                c06881g2.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c07051gSArr, i5, c07051gSArr, i5 + i3, c06881g2.A01);
            C07051gS[] c07051gSArr2 = c06881g2.A06;
            int i6 = c06881g2.A03 + 1;
            Arrays.fill(c07051gSArr2, i6, i6 + i3, (Object) null);
            c06881g2.A03 += i3;
        }
    }

    public C06881g2(C09n c09n) {
        this.A07 = c09n;
    }

    public static final void A01(C06881g2 c06881g2, int i, int i2, int i3) {
        int i4;
        C09n c09n = c06881g2.A07;
        if (i < i2) {
            i4 = i | i3;
        } else {
            c09n.A0B(i3 | i2);
            i4 = i - i2;
            while (i4 >= 128) {
                c09n.A0B(128 | (i4 & Hpack.PREFIX_7_BITS));
                i4 >>>= 7;
            }
        }
        c09n.A0B(i4);
    }

    public static final void A02(C06881g2 c06881g2, C0YJ c0yj) throws IOException {
        int iA07;
        int i;
        long j = 0;
        int i2 = 0;
        while (true) {
            iA07 = c0yj.A07();
            if (i2 >= iA07) {
                break;
            }
            j += C1h7.A02[c0yj.A06(i2) & 255];
            i2++;
        }
        if (((int) ((j + 7) >> 3)) < iA07) {
            C09n c09n = new C09n();
            long j2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < c0yj.A07(); i4++) {
                int iA06 = c0yj.A06(i4) & 255;
                int i5 = C1h7.A03[iA06];
                byte b = C1h7.A02[iA06];
                j2 = (j2 << b) | i5;
                i3 += b;
                while (i3 >= 8) {
                    i3 -= 8;
                    c09n.A75((int) (j2 >> i3));
                }
            }
            if (i3 > 0) {
                c09n.A75((int) ((255 >>> i3) | (j2 << (8 - i3))));
            }
            c0yj = new C0YJ(c09n.A5N());
            iA07 = c0yj.A07();
            i = 128;
        } else {
            i = 0;
        }
        A01(c06881g2, iA07, Hpack.PREFIX_7_BITS, i);
        c06881g2.A07.A0K(c0yj);
    }
}
