package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.ByteArrayOutputStream;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1MT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MT {
    public final InterfaceC26221Mt A06;
    public final List<C1LW> A05 = new ArrayList();
    public C1LW[] A04 = new C1LW[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public C1MT(C1L4 c1l4) {
        this.A06 = new C26061Md(c1l4);
    }

    public static final int A00(C1MT c1mt, int i, int i2) {
        int i3 = i & i2;
        if (i3 < i2) {
            return i3;
        }
        int i4 = 0;
        while (true) {
            int i5 = c1mt.A06.readByte() & 255;
            if ((i5 & 128) == 0) {
                return i2 + (i5 << i4);
            }
            i2 += (i5 & StringTreeSet.OFFSET_BASE_ENCODING) << i4;
            i4 += 7;
        }
    }

    public static final C1L8 A01(C1MT c1mt) {
        InterfaceC26221Mt interfaceC26221Mt = c1mt.A06;
        int i = interfaceC26221Mt.readByte() & 255;
        boolean z = (i & 128) == 128;
        int iA00 = A00(c1mt, i, StringTreeSet.OFFSET_BASE_ENCODING);
        if (!z) {
            return interfaceC26221Mt.AJa(iA00);
        }
        C26441Np c26441Np = C26441Np.A01;
        byte[] bArrAJZ = interfaceC26221Mt.AJZ(iA00);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        C1OC c1oc = c26441Np.A00;
        int i2 = 0;
        int i3 = 0;
        for (byte b : bArrAJZ) {
            i2 = (i2 << 8) | (b & 255);
            i3 += 8;
            while (i3 >= 8) {
                c1oc = c1oc.A02[(i2 >>> (i3 - 8)) & 255];
                if (c1oc.A02 == null) {
                    byteArrayOutputStream.write(c1oc.A00);
                    i3 -= c1oc.A01;
                    c1oc = c1oc;
                } else {
                    i3 -= 8;
                }
            }
        }
        while (i3 > 0) {
            C1OC c1oc2 = c1oc.A02[(i2 << (8 - i3)) & 255];
            if (c1oc2.A02 != null || c1oc2.A01 > i3) {
                break;
            }
            byteArrayOutputStream.write(c1oc2.A00);
            i3 -= c1oc2.A01;
            c1oc = c1oc;
        }
        return C1L6.A02(byteArrayOutputStream.toByteArray());
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1L8 A02(X.C1MT r3, int r4) {
        /*
            if (r4 < 0) goto L23
            r1 = 1
            r0 = 60
            if (r4 > r0) goto L23
        L7:
            X.1LW[] r0 = X.C1LV.A01
            if (r1 == 0) goto L10
            r0 = r0[r4]
        Ld:
            X.1L8 r0 = r0.A01
            return r0
        L10:
            r0 = 61
            int r1 = r4 - r0
            int r0 = r3.A03
            int r2 = r0 + 1
            int r2 = r2 + r1
            if (r2 < 0) goto L25
            X.1LW[] r1 = r3.A04
            int r0 = r1.length
            if (r2 >= r0) goto L25
            r0 = r1[r2]
            goto Ld
        L23:
            r1 = 0
            goto L7
        L25:
            java.lang.String r1 = "Header index too large "
            int r0 = r4 + 1
            java.lang.String r1 = X.AbstractC10410d4.A0C(r1, r0)
            java.io.IOException r0 = new java.io.IOException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MT.A02(X.1MT, int):X.1L8");
    }

    public static void A03(C1MT c1mt, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C1LW[] c1lwArr = c1mt.A04;
            int length = c1lwArr.length;
            while (true) {
                length--;
                i2 = c1mt.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c1lwArr[length].A00;
                i -= i4;
                c1mt.A00 -= i4;
                c1mt.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c1lwArr, i5, c1lwArr, i5 + i3, c1mt.A01);
            c1mt.A03 += i3;
        }
    }
}
