package kotlin;

import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.Arrays;

/* renamed from: X.an, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0163an {
    public boolean A05;
    public final aP A07;
    public int A04 = Integer.MAX_VALUE;
    public Yz[] A06 = new Yz[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static void A00(C0163an c0163an, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            Yz[] yzArr = c0163an.A06;
            int length = yzArr.length;
            while (true) {
                length--;
                i2 = c0163an.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = yzArr[length].A00;
                i -= i4;
                c0163an.A00 -= i4;
                c0163an.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(yzArr, i5, yzArr, i5 + i3, c0163an.A01);
            Yz[] yzArr2 = c0163an.A06;
            int i6 = c0163an.A03 + 1;
            Arrays.fill(yzArr2, i6, i6 + i3, (Object) null);
            c0163an.A03 += i3;
        }
    }

    public C0163an(aP aPVar) {
        this.A07 = aPVar;
    }

    public static final void A01(C0163an c0163an, int i, int i2, int i3) {
        int i4;
        aP aPVar = c0163an.A07;
        if (i < i2) {
            i4 = i | i3;
        } else {
            aPVar.A0B(i3 | i2);
            i4 = i - i2;
            while (i4 >= 128) {
                aPVar.A0B(128 | (i4 & Hpack.PREFIX_7_BITS));
                i4 >>>= 7;
            }
        }
        aPVar.A0B(i4);
    }

    public static final void A02(C0163an c0163an, aK aKVar) throws IOException {
        int A07;
        int i;
        long j = 0;
        int i2 = 0;
        while (true) {
            A07 = aKVar.A07();
            if (i2 >= A07) {
                break;
            }
            j += C0181bt.A02[aKVar.A06(i2) & 255];
            i2++;
        }
        if (((int) ((j + 7) >> 3)) < A07) {
            aP A01 = aP.A01();
            long j2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < aKVar.A07(); i4++) {
                int A06 = aKVar.A06(i4) & 255;
                int i5 = C0181bt.A03[A06];
                byte b = C0181bt.A02[A06];
                j2 = (j2 << b) | i5;
                i3 += b;
                while (i3 >= 8) {
                    i3 -= 8;
                    A01.A39((int) (j2 >> i3));
                }
            }
            if (i3 > 0) {
                A01.A39((int) ((255 >>> i3) | (j2 << (8 - i3))));
            }
            aKVar = new aK(A01.A2K());
            A07 = aKVar.A07();
            i = 128;
        } else {
            i = 0;
        }
        A01(c0163an, A07, Hpack.PREFIX_7_BITS, i);
        aKVar.A0F(c0163an.A07);
    }
}
