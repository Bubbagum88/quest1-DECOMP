package X;

import java.io.ByteArrayOutputStream;
import java.util.List;

/* renamed from: X.14c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C134114c {
    public final InterfaceC132413j A06;
    public final List A05 = AnonymousClass000.A0R();
    public C135114m[] A04 = new C135114m[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static final int A00(C134114c c134114c, int i, int i2) {
        int i3 = i & i2;
        if (i3 < i2) {
            return i3;
        }
        int i4 = 0;
        while (true) {
            int readByte = c134114c.A06.readByte() & 255;
            if ((readByte & 128) == 0) {
                return i2 + (readByte << i4);
            }
            i2 += (readByte & 127) << i4;
            i4 += 7;
        }
    }

    public static void A02(C134114c c134114c, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C135114m[] c135114mArr = c134114c.A04;
            int length = c135114mArr.length;
            while (true) {
                length--;
                i2 = c134114c.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c135114mArr[length].A00;
                i -= i4;
                c134114c.A00 -= i4;
                c134114c.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c135114mArr, i5, c135114mArr, i5 + i3, c134114c.A01);
            c134114c.A03 += i3;
        }
    }

    public C134114c(AnonymousClass144 anonymousClass144) {
        this.A06 = new C13b(anonymousClass144);
    }

    public static final C13I A01(C134114c c134114c) {
        InterfaceC132413j interfaceC132413j = c134114c.A06;
        int readByte = interfaceC132413j.readByte() & 255;
        boolean A1N = C0S9.A1N(readByte & 128, 128);
        int A00 = A00(c134114c, readByte, 127);
        if (!A1N) {
            return interfaceC132413j.A5S(A00);
        }
        C15G c15g = C15G.A01;
        byte[] A5R = interfaceC132413j.A5R(A00);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        C15O c15o = c15g.A00;
        int i = 0;
        int i2 = 0;
        for (byte b : A5R) {
            i = (i << 8) | (b & 255);
            i2 += 8;
            while (i2 >= 8) {
                c15o = c15o.A02[(i >>> (i2 - 8)) & 255];
                if (c15o.A02 == null) {
                    byteArrayOutputStream.write(c15o.A00);
                    i2 -= c15o.A01;
                    c15o = c15o;
                } else {
                    i2 -= 8;
                }
            }
        }
        while (i2 > 0) {
            C15O c15o2 = c15o.A02[(i << (8 - i2)) & 255];
            if (c15o2.A02 != null || c15o2.A01 > i2) {
                break;
            }
            byteArrayOutputStream.write(c15o2.A00);
            i2 -= c15o2.A01;
            c15o = c15o;
        }
        return C13I.A04(byteArrayOutputStream.toByteArray());
    }
}
