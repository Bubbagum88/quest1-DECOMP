package X;

import android.graphics.Path;
import java.util.ArrayList;

/* renamed from: X.2Ec, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45332Ec {
    public static float A00;
    public static float A01;
    public static float A02;
    public static float A03;
    public static float A04;
    public static float A05;
    public static float A06;
    public static int A07;
    public static int A08;
    public static Path A09;
    public static String A0A;
    public static ArrayList<C47472Pv> A0B;
    public static boolean A0C;

    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c9, code lost:
    
        if (r0 == '.') goto L17;
     */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0087 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00c2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static float A00() throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45332Ec.A00():float");
    }

    public static Error A01(String str, char c) {
        return new Error(String.format(str, Character.valueOf(c), Integer.valueOf(A07), A0A));
    }

    public static void A02() {
        if (A0C) {
            return;
        }
        A00 = A02;
        A01 = A03;
        A0C = true;
    }

    public static void A03() {
        while (true) {
            int i = A07;
            if (i >= A08 || !Character.isWhitespace(A0A.charAt(i))) {
                return;
            } else {
                A07++;
            }
        }
    }

    public static void A04() {
        while (true) {
            int i = A07;
            if (i >= A08 || !Character.isDigit(A0A.charAt(i))) {
                return;
            } else {
                A07++;
            }
        }
    }

    public static void A05(float f, float f2) {
        A02();
        A02 = f;
        A04 = f;
        A03 = f2;
        A05 = f2;
        Path path = A09;
        float f3 = A06;
        path.lineTo(f * f3, f3 * f2);
        C47472Pv.A00(C47482Pw.A00(f, f2), C1VU.A0N, A0B);
    }

    public static void A06(float f, float f2, float f3, float f4) {
        A04 = f;
        A05 = f2;
        float f5 = f * 2.0f;
        float f6 = f2 * 2.0f;
        A07((A02 + f5) / 3.0f, (A03 + f6) / 3.0f, (f3 + f5) / 3.0f, (f4 + f6) / 3.0f, f3, f4);
    }

    public static void A07(float f, float f2, float f3, float f4, float f5, float f6) {
        A02();
        A02 = f5;
        A03 = f6;
        Path path = A09;
        float f7 = A06;
        path.cubicTo(f * f7, f2 * f7, f3 * f7, f4 * f7, f5 * f7, f7 * f6);
        ArrayList<C47472Pv> arrayList = A0B;
        Integer num = C1VU.A00;
        C47482Pw[] c47482PwArr = {C47482Pw.A00(f, f2), C47482Pw.A00(f3, f4), C47482Pw.A00(f5, f6)};
        C47472Pv c47472Pv = new C47472Pv();
        c47472Pv.A00 = num;
        c47472Pv.A01 = c47482PwArr;
        arrayList.add(c47472Pv);
    }

    public static boolean A08() {
        A03();
        char cCharAt = A0A.charAt(A07);
        if (cCharAt != '0' && cCharAt != '1') {
            throw new Error(String.format("Unexpected flag '%c' (i=%d, s=%s)", Character.valueOf(cCharAt), Integer.valueOf(A07), A0A));
        }
        int i = A07 + 1;
        A07 = i;
        if (i < A08 && A0A.charAt(i) == ',') {
            A07++;
        }
        A03();
        return cCharAt == '1';
    }
}
