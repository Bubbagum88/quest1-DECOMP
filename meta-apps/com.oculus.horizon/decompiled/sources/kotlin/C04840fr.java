package kotlin;

import com.facebook.FacebookSdk;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.Arrays;

/* renamed from: X.0fr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04840fr {
    public boolean A05;
    public final C06P A07;
    public int A04 = Integer.MAX_VALUE;
    public C04820fp[] A06 = new C04820fp[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static void A00(C04840fr c04840fr, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C04820fp[] c04820fpArr = c04840fr.A06;
            int length = c04820fpArr.length;
            while (true) {
                length--;
                i2 = c04840fr.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c04820fpArr[length].A00;
                i -= i4;
                c04840fr.A00 -= i4;
                c04840fr.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c04820fpArr, i5, c04820fpArr, i5 + i3, c04840fr.A01);
            C04820fp[] c04820fpArr2 = c04840fr.A06;
            int i6 = c04840fr.A03 + 1;
            Arrays.fill(c04820fpArr2, i6, i6 + i3, (Object) null);
            c04840fr.A03 += i3;
        }
    }

    public C04840fr(C06P c06p) {
        this.A07 = c06p;
    }

    public static final void A01(C04840fr c04840fr, int i, int i2, int i3) {
        int i4;
        C06P c06p = c04840fr.A07;
        if (i < i2) {
            i4 = i | i3;
        } else {
            c06p.A0C(i3 | i2);
            i4 = i - i2;
            while (i4 >= 128) {
                c06p.A0C(128 | (i4 & Hpack.PREFIX_7_BITS));
                i4 >>>= 7;
            }
        }
        c06p.A0C(i4);
    }

    public static final void A02(C04840fr c04840fr, C05060gd c05060gd) throws IOException {
        int iA07;
        int i;
        long j = 0;
        int i2 = 0;
        while (true) {
            iA07 = c05060gd.A07();
            if (i2 >= iA07) {
                break;
            }
            j += C0g9.A02[c05060gd.A06(i2) & 255];
            i2++;
        }
        if (((int) ((j + 7) >> 3)) < iA07) {
            C06P c06p = new C06P();
            long j2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < c05060gd.A07(); i4++) {
                int iA06 = c05060gd.A06(i4) & 255;
                int i5 = C0g9.A03[iA06];
                byte b = C0g9.A02[iA06];
                j2 = (j2 << b) | i5;
                i3 += b;
                while (i3 >= 8) {
                    i3 -= 8;
                    c06p.A9A((int) (j2 >> i3));
                }
            }
            if (i3 > 0) {
                c06p.A9A((int) ((255 >>> i3) | (j2 << (8 - i3))));
            }
            c05060gd = new C05060gd(c06p.A6m());
            iA07 = c05060gd.A07();
            i = FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
        } else {
            i = 0;
        }
        A01(c04840fr, iA07, Hpack.PREFIX_7_BITS, i);
        c05060gd.A0F(c04840fr.A07);
    }
}
