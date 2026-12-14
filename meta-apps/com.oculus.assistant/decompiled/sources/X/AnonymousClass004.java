package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.004, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass004 extends AnonymousClass008 {
    public static final int A01(CharSequence charSequence, CharSequence charSequence2, int i, int i2) {
        int i3;
        int i4;
        if (i < 0) {
            i = 0;
        }
        int length = charSequence.length();
        if (i2 > length) {
            i2 = length;
        }
        AnonymousClass045 anonymousClass045 = new AnonymousClass045(i, i2);
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            int i5 = anonymousClass045.A00;
            int i6 = anonymousClass045.A01;
            if (i5 <= i6) {
                do {
                    String str = (String) charSequence2;
                    String str2 = (String) charSequence;
                    int length2 = charSequence2.length();
                    C02940Rv.A07(str, 0);
                    C02940Rv.A07(str2, 2);
                    if (str.regionMatches(0, str2, i5, length2)) {
                        return i5;
                    }
                    i4 = i5;
                    i5++;
                } while (i4 != i6);
            }
        } else {
            int i7 = anonymousClass045.A00;
            int i8 = anonymousClass045.A01;
            if (i7 <= i8) {
                do {
                    int length3 = charSequence2.length();
                    if (i7 >= 0 && 0 <= charSequence2.length() - length3 && i7 <= charSequence.length() - length3) {
                        for (int i9 = 0; i9 < length3; i9++) {
                            if (charSequence2.charAt(i9) == charSequence.charAt(i7 + i9)) {
                            }
                        }
                        return i7;
                    }
                    i3 = i7;
                    i7++;
                } while (i3 != i8);
            }
        }
        return -1;
    }

    public static final int A02(CharSequence charSequence, String str, int i) {
        C02940Rv.A07(str, 1);
        return !(charSequence instanceof String) ? A01(charSequence, str, i, charSequence.length()) : ((String) charSequence).indexOf(str, i);
    }

    public static final String A03(CharSequence charSequence, String str) {
        C02940Rv.A07(str, 0);
        if (charSequence instanceof String) {
            String str2 = (String) charSequence;
            C02940Rv.A07(str2, 1);
            if (!str.startsWith(str2)) {
                return str;
            }
        } else {
            int length = charSequence.length();
            if (0 > str.length() - length || 0 > charSequence.length() - length) {
                return str;
            }
            for (int i = 0; i < length; i++) {
                if (str.charAt(i) != charSequence.charAt(i)) {
                    return str;
                }
            }
        }
        String substring = str.substring(charSequence.length());
        C02940Rv.A03(substring);
        return substring;
    }

    public static /* synthetic */ List A04(CharSequence charSequence, String[] strArr) {
        ArrayList A0S;
        if (strArr.length == 1) {
            String str = strArr[0];
            if (str.length() != 0) {
                int i = 0;
                int A02 = A02(charSequence, str, 0);
                if (A02 == -1) {
                    List singletonList = Collections.singletonList(charSequence.toString());
                    C02940Rv.A03(singletonList);
                    return singletonList;
                }
                A0S = AnonymousClass000.A0S(10);
                do {
                    A0S.add(charSequence.subSequence(i, A02).toString());
                    i = str.length() + A02;
                    A02 = A02(charSequence, str, i);
                } while (A02 != -1);
                A0S.add(charSequence.subSequence(i, charSequence.length()).toString());
                return A0S;
            }
        }
        List asList = Arrays.asList(strArr);
        C02940Rv.A03(asList);
        AnonymousClass081<C08E> anonymousClass081 = new AnonymousClass081(new C009307t(charSequence, new C002701y(asList)));
        A0S = AnonymousClass000.A0S(C006004d.A0E(anonymousClass081));
        for (C08E c08e : anonymousClass081) {
            C02940Rv.A07(c08e, 1);
            A0S.add(charSequence.subSequence(c08e.A00, c08e.A01 + 1).toString());
        }
        return A0S;
    }

    public static /* synthetic */ boolean A05(CharSequence charSequence, CharSequence charSequence2) {
        C02940Rv.A07(charSequence, 0);
        C02940Rv.A07(charSequence2, 1);
        return (charSequence2 instanceof String ? A02(charSequence, (String) charSequence2, 0) : A01(charSequence, charSequence2, 0, charSequence.length())) >= 0;
    }

    public static /* synthetic */ int A00(CharSequence charSequence, char c, int i, int i2) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        if (charSequence instanceof String) {
            return ((String) charSequence).indexOf(c, i);
        }
        char[] cArr = {c};
        if (i < 0) {
            i = 0;
        }
        AnonymousClass045 anonymousClass045 = new AnonymousClass045(i, charSequence.length() - 1);
        C04B c04b = new C04B(anonymousClass045.A00, anonymousClass045.A01);
        while (c04b.hasNext()) {
            int A00 = c04b.A00();
            if (cArr[0] == charSequence.charAt(A00)) {
                return A00;
            }
        }
        return -1;
    }
}
