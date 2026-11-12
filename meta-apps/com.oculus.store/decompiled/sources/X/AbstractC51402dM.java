package X;

/* renamed from: X.2dM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC51402dM {
    public static boolean[] A00 = new boolean[3];

    public static void A00(C51312dD c51312dD, C51202d2 c51202d2, C51192d1 c51192d1) {
        c51202d2.A0D = -1;
        c51202d2.A0Q = -1;
        Integer[] numArr = c51192d1.A12;
        Integer num = numArr[0];
        Integer num2 = C1VU.A01;
        if (num != num2 && c51202d2.A12[0] == C1VU.A0N) {
            C51342dG c51342dG = c51202d2.A0e;
            int i = c51342dG.A02;
            int iA09 = c51192d1.A09();
            C51342dG c51342dG2 = c51202d2.A0f;
            int i2 = iA09 - c51342dG2.A02;
            c51342dG.A03 = c51312dD.A09(c51342dG);
            c51342dG2.A03 = c51312dD.A09(c51342dG2);
            c51312dD.A0D(c51342dG.A03, i);
            c51312dD.A0D(c51342dG2.A03, i2);
            c51202d2.A0D = 2;
            c51202d2.A0V = i;
            int i3 = i2 - i;
            c51202d2.A0S = i3;
            int i4 = c51202d2.A0N;
            if (i3 < i4) {
                c51202d2.A0S = i4;
            }
        }
        if (numArr[1] == num2 || c51202d2.A12[1] != C1VU.A0N) {
            return;
        }
        C51342dG c51342dG3 = c51202d2.A0g;
        int i5 = c51342dG3.A02;
        int iA08 = c51192d1.A08();
        C51342dG c51342dG4 = c51202d2.A0a;
        int i6 = iA08 - c51342dG4.A02;
        c51342dG3.A03 = c51312dD.A09(c51342dG3);
        c51342dG4.A03 = c51312dD.A09(c51342dG4);
        c51312dD.A0D(c51342dG3.A03, i5);
        c51312dD.A0D(c51342dG4.A03, i6);
        if (c51202d2.A08 > 0 || c51202d2.A0R == 8) {
            C51342dG c51342dG5 = c51202d2.A0Z;
            C51382dK c51382dKA09 = c51312dD.A09(c51342dG5);
            c51342dG5.A03 = c51382dKA09;
            c51312dD.A0D(c51382dKA09, c51202d2.A08 + i5);
        }
        c51202d2.A0Q = 2;
        c51202d2.A0W = i5;
        int i7 = i6 - i5;
        c51202d2.A0A = i7;
        int i8 = c51202d2.A0M;
        if (i7 < i8) {
            c51202d2.A0A = i8;
        }
    }
}
