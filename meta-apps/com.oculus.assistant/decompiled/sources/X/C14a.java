package X;

import java.util.Arrays;

/* renamed from: X.14a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14a {
    public boolean A05;
    public final C13a A07;
    public int A04 = Integer.MAX_VALUE;
    public C135114m[] A06 = new C135114m[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static void A00(C14a c14a, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C135114m[] c135114mArr = c14a.A06;
            int length = c135114mArr.length;
            while (true) {
                length--;
                i2 = c14a.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c135114mArr[length].A00;
                i -= i4;
                c14a.A00 -= i4;
                c14a.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c135114mArr, i5, c135114mArr, i5 + i3, c14a.A01);
            C135114m[] c135114mArr2 = c14a.A06;
            int i6 = c14a.A03 + 1;
            Arrays.fill(c135114mArr2, i6, i6 + i3, (Object) null);
            c14a.A03 += i3;
        }
    }

    public C14a(C13a c13a) {
        this.A07 = c13a;
    }

    public static final void A01(C14a c14a, int i, int i2, int i3) {
        int i4;
        C13a c13a = c14a.A07;
        if (i < i2) {
            i4 = i | i3;
        } else {
            c13a.A08(i3 | i2);
            i4 = i - i2;
            while (i4 >= 128) {
                c13a.A08(128 | (i4 & 127));
                i4 >>>= 7;
            }
        }
        c13a.A08(i4);
    }

    public static final void A02(C14a c14a, C13I c13i) {
        int A06;
        int i;
        long j = 0;
        int i2 = 0;
        while (true) {
            A06 = c13i.A06();
            if (i2 >= A06) {
                break;
            }
            j += C15G.A02[c13i.A05(i2) & 255];
            i2++;
        }
        if (((int) ((j + 7) >> 3)) < A06) {
            C13a c13a = new C13a();
            long j2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < c13i.A06(); i4++) {
                int A05 = c13i.A05(i4) & 255;
                int i5 = C15G.A03[A05];
                byte b = C15G.A02[A05];
                j2 = (j2 << b) | i5;
                i3 += b;
                while (i3 >= 8) {
                    i3 -= 8;
                    c13a.A6x((int) (j2 >> i3));
                }
            }
            if (i3 > 0) {
                c13a.A6x((int) ((255 >>> i3) | (j2 << (8 - i3))));
            }
            c13i = new C13I(c13a.A5Q());
            A06 = c13i.A06();
            i = 128;
        } else {
            i = 0;
        }
        A01(c14a, A06, 127, i);
        C13a c13a2 = c14a.A07;
        if (!(c13i instanceof C13V)) {
            byte[] bArr = c13i.data;
            c13a2.A0G(bArr, 0, bArr.length);
            return;
        }
        C13V c13v = (C13V) c13i;
        byte[][] bArr2 = c13v.A01;
        int length = bArr2.length;
        int i6 = 0;
        int i7 = 0;
        while (i6 < length) {
            int[] iArr = c13v.A00;
            int i8 = iArr[length + i6];
            int i9 = iArr[i6];
            C13X c13x = new C13X(bArr2[i6], i8, (i8 + i9) - i7);
            C13X c13x2 = c13a2.A01;
            if (c13x2 == null) {
                c13x.A03 = c13x;
                c13x.A02 = c13x;
                c13a2.A01 = c13x;
            } else {
                c13x2.A03.A02(c13x);
            }
            i6++;
            i7 = i9;
        }
        c13a2.A00 += i7;
    }
}
