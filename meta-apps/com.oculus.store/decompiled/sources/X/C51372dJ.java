package X;

import java.util.Arrays;

/* renamed from: X.2dJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51372dJ extends C51322dE {
    public int A00;
    public C51502dW A01;
    public C51452dR A02;
    public C51382dK[] A03;
    public C51382dK[] A04;

    public static void A01(C51372dJ c51372dJ, C51382dK c51382dK) {
        C51382dK[] c51382dKArr;
        int i = c51372dJ.A00 + 1;
        C51382dK[] c51382dKArr2 = c51372dJ.A03;
        int length = c51382dKArr2.length;
        if (i > length) {
            C51382dK[] c51382dKArr3 = (C51382dK[]) Arrays.copyOf(c51382dKArr2, length * 2);
            c51372dJ.A03 = c51382dKArr3;
            c51372dJ.A04 = (C51382dK[]) Arrays.copyOf(c51382dKArr3, c51382dKArr3.length * 2);
        }
        C51382dK[] c51382dKArr4 = c51372dJ.A03;
        int i2 = c51372dJ.A00;
        c51382dKArr4[i2] = c51382dK;
        int i3 = i2 + 1;
        c51372dJ.A00 = i3;
        if (i3 > 1 && c51382dKArr4[i2].A01 > c51382dK.A01) {
            int i4 = 0;
            while (true) {
                c51382dKArr = c51372dJ.A04;
                if (i4 >= i3) {
                    break;
                }
                c51382dKArr[i4] = c51382dKArr4[i4];
                i4++;
            }
            Arrays.sort(c51382dKArr, 0, i3, new C52472fu(c51372dJ, 0));
            for (int i5 = 0; i5 < c51372dJ.A00; i5++) {
                c51372dJ.A03[i5] = c51372dJ.A04[i5];
            }
        }
        c51382dK.A07 = true;
        c51382dK.A01(c51372dJ);
    }

    public static void A02(C51372dJ c51372dJ, C51382dK c51382dK) {
        int i = 0;
        while (true) {
            int i2 = c51372dJ.A00;
            if (i >= i2) {
                return;
            }
            C51382dK[] c51382dKArr = c51372dJ.A03;
            if (c51382dKArr[i] != c51382dK) {
                i++;
            } else {
                while (true) {
                    int i3 = i2 - 1;
                    if (i >= i3) {
                        c51372dJ.A00 = i3;
                        c51382dK.A07 = false;
                        return;
                    } else {
                        int i4 = i + 1;
                        c51382dKArr[i] = c51382dKArr[i4];
                        i = i4;
                    }
                }
            }
        }
    }

    @Override // X.C51322dE
    public final String toString() {
        float f = super.A00;
        StringBuilder sbA0u = AnonymousClass002.A0u(" goal -> (");
        sbA0u.append(f);
        String strA0i = AnonymousClass000.A0i(") : ", sbA0u);
        for (int i = 0; i < this.A00; i++) {
            C51382dK c51382dK = this.A03[i];
            C51452dR c51452dR = this.A02;
            c51452dR.A01 = c51382dK;
            StringBuilder sbA0u2 = AnonymousClass002.A0u(strA0i);
            sbA0u2.append(c51452dR);
            strA0i = AnonymousClass000.A0i(" ", sbA0u2);
        }
        return strA0i;
    }
}
