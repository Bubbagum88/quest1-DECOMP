package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.EOFException;
import java.util.Arrays;

/* renamed from: X.1LX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LX {
    public boolean A05;
    public final C26051Mc A07;
    public int A04 = Integer.MAX_VALUE;
    public C1LW[] A06 = new C1LW[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public C1LX(C26051Mc c26051Mc) {
        this.A07 = c26051Mc;
    }

    public static void A00(C1LX c1lx, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C1LW[] c1lwArr = c1lx.A06;
            int length = c1lwArr.length;
            while (true) {
                length--;
                i2 = c1lx.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c1lwArr[length].A00;
                i -= i4;
                c1lx.A00 -= i4;
                c1lx.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c1lwArr, i5, c1lwArr, i5 + i3, c1lx.A01);
            C1LW[] c1lwArr2 = c1lx.A06;
            int i6 = c1lx.A03 + 1;
            Arrays.fill(c1lwArr2, i6, i6 + i3, (Object) null);
            c1lx.A03 += i3;
        }
    }

    public static final void A01(C1LX c1lx, int i, int i2, int i3) {
        int i4;
        C26051Mc c26051Mc = c1lx.A07;
        if (i < i2) {
            i4 = i | i3;
        } else {
            c26051Mc.AOR(i3 | i2);
            i4 = i - i2;
            while (i4 >= 128) {
                c26051Mc.AOR(128 | (i4 & StringTreeSet.OFFSET_BASE_ENCODING));
                i4 >>>= 7;
            }
        }
        c26051Mc.AOR(i4);
    }

    public static final void A02(C1LX c1lx, C1L8 c1l8) throws EOFException {
        int iA04;
        int i;
        long j = 0;
        int i2 = 0;
        while (true) {
            iA04 = c1l8.A04();
            if (i2 >= iA04) {
                break;
            }
            j += C26441Np.A02[c1l8.A03(i2) & 255];
            i2++;
        }
        if (((int) ((j + 7) >> 3)) < iA04) {
            C26051Mc c26051Mc = new C26051Mc();
            long j2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < c1l8.A04(); i4++) {
                int iA03 = c1l8.A03(i4) & 255;
                int i5 = C26441Np.A03[iA03];
                byte b = C26441Np.A02[iA03];
                j2 = (j2 << b) | i5;
                i3 += b;
                while (i3 >= 8) {
                    i3 -= 8;
                    c26051Mc.AOR((int) (j2 >> i3));
                }
            }
            if (i3 > 0) {
                c26051Mc.AOR((int) ((j2 << (8 - i3)) | (255 >>> i3)));
            }
            c1l8 = c26051Mc.AJa(c26051Mc.A00);
            iA04 = c1l8.A04();
            i = 128;
        } else {
            i = 0;
        }
        A01(c1lx, iA04, StringTreeSet.OFFSET_BASE_ENCODING, i);
        c1lx.A07.AON(c1l8);
    }
}
