package kotlin;

import com.squareup.okhttp.internal.framed.Hpack;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.List;

/* loaded from: classes2.dex */
public final class b1 {
    public final ab A06;
    public final List<Yz> A05 = AnonymousClass00.A0P();
    public Yz[] A04 = new Yz[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static final int A00(b1 b1Var, int i, int i2) throws IOException {
        int i3 = i & i2;
        if (i3 < i2) {
            return i3;
        }
        int i4 = 0;
        while (true) {
            int A00 = ab.A00(b1Var.A06);
            if ((A00 & 128) == 0) {
                return i2 + (A00 << i4);
            }
            i2 += (A00 & Hpack.PREFIX_7_BITS) << i4;
            i4 += 7;
        }
    }

    public static void A02(b1 b1Var, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            Yz[] yzArr = b1Var.A04;
            int length = yzArr.length;
            while (true) {
                length--;
                i2 = b1Var.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = yzArr[length].A00;
                i -= i4;
                b1Var.A00 -= i4;
                b1Var.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(yzArr, i5, yzArr, i5 + i3, b1Var.A01);
            b1Var.A03 += i3;
        }
    }

    public b1(InterfaceC0124Wq interfaceC0124Wq) {
        this.A06 = new aQ(interfaceC0124Wq);
    }

    public static final aK A01(b1 b1Var) throws IOException {
        ab abVar = b1Var.A06;
        int A00 = ab.A00(abVar);
        boolean z = (A00 & 128) == 128;
        int A002 = A00(b1Var, A00, Hpack.PREFIX_7_BITS);
        if (!z) {
            return abVar.A2M(A002);
        }
        C0181bt c0181bt = C0181bt.A01;
        byte[] A2L = abVar.A2L(A002);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        C0187cH c0187cH = c0181bt.A00;
        C0187cH c0187cH2 = c0187cH;
        int i = 0;
        int i2 = 0;
        for (byte b : A2L) {
            i = (i << 8) | (b & 255);
            i2 += 8;
            while (i2 >= 8) {
                c0187cH2 = c0187cH2.A02[(i >>> (i2 - 8)) & 255];
                if (c0187cH2.A02 == null) {
                    byteArrayOutputStream.write(c0187cH2.A00);
                    i2 -= c0187cH2.A01;
                    c0187cH2 = c0187cH;
                } else {
                    i2 -= 8;
                }
            }
        }
        while (i2 > 0) {
            C0187cH c0187cH3 = c0187cH2.A02[(i << (8 - i2)) & 255];
            if (c0187cH3.A02 != null || c0187cH3.A01 > i2) {
                break;
            }
            byteArrayOutputStream.write(c0187cH3.A00);
            i2 -= c0187cH3.A01;
            c0187cH2 = c0187cH;
        }
        return aK.A05(byteArrayOutputStream.toByteArray());
    }
}
