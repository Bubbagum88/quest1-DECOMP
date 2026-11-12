package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0eY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11310eY extends AbstractC06730Ry {
    public static final int A01(CharSequence charSequence, char c, int i) {
        if (charSequence instanceof String) {
            return ((String) charSequence).indexOf(c, i);
        }
        char[] cArr = {c};
        if (i < 0) {
            i = 0;
        }
        int length = charSequence.length() - 1;
        if (i <= length) {
            while (cArr[0] != charSequence.charAt(i)) {
                int i2 = i;
                i++;
                if (i2 == length) {
                }
            }
            return i;
        }
        return -1;
    }

    public static final int A02(CharSequence charSequence, char c, int i) {
        if (charSequence instanceof String) {
            return ((String) charSequence).lastIndexOf(c, i);
        }
        char[] cArr = {c};
        int length = charSequence.length() - 1;
        if (i > length) {
            i = length;
        }
        while (-1 < i) {
            if (cArr[0] == charSequence.charAt(i)) {
                return i;
            }
            i--;
        }
        return -1;
    }

    public static final int A03(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z) {
        int i3;
        if (i < 0) {
            i = 0;
        }
        int length = charSequence.length();
        if (i2 > length) {
            i2 = length;
        }
        C11300eX c11300eX = new C11300eX(i, i2);
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            int i4 = c11300eX.A00;
            int i5 = c11300eX.A01;
            if (i4 <= i5) {
                do {
                    String str = (String) charSequence2;
                    String str2 = (String) charSequence;
                    int length2 = str.length();
                    C12060fs.A0P(str2, 2);
                    if (!z ? str.regionMatches(0, str2, i4, length2) : str.regionMatches(z, 0, str2, i4, length2)) {
                        return i4;
                    }
                    i3 = i4;
                    i4++;
                } while (i3 != i5);
            }
        } else {
            int i6 = c11300eX.A00;
            int i7 = c11300eX.A01;
            if (i6 <= i7) {
                while (!A0B(charSequence2, charSequence, i6, charSequence2.length(), z)) {
                    int i8 = i6;
                    i6++;
                    if (i8 == i7) {
                    }
                }
                return i6;
            }
        }
        return -1;
    }

    public static final int A04(CharSequence charSequence, String str, int i, boolean z) {
        C12060fs.A0P(str, 1);
        return (z || !(charSequence instanceof String)) ? A03(charSequence, str, i, charSequence.length(), z) : ((String) charSequence).indexOf(str, i);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.CharSequence A05(java.lang.CharSequence r5) {
        /*
            r0 = 0
            X.C12060fs.A0P(r5, r0)
            int r4 = r5.length()
            r0 = 1
            int r4 = r4 - r0
            r3 = 0
            r2 = 0
        Lc:
            if (r3 > r4) goto L32
            r0 = r4
            if (r2 != 0) goto L12
            r0 = r3
        L12:
            char r1 = r5.charAt(r0)
            boolean r0 = java.lang.Character.isWhitespace(r1)
            if (r0 != 0) goto L23
            boolean r1 = java.lang.Character.isSpaceChar(r1)
            r0 = 0
            if (r1 == 0) goto L24
        L23:
            r0 = 1
        L24:
            if (r2 != 0) goto L2d
            if (r0 != 0) goto L2a
            r2 = 1
            goto Lc
        L2a:
            int r3 = r3 + 1
            goto Lc
        L2d:
            if (r0 == 0) goto L32
            int r4 = r4 + (-1)
            goto Lc
        L32:
            int r0 = r4 + 1
            java.lang.CharSequence r0 = r5.subSequence(r3, r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC11310eY.A05(java.lang.CharSequence):java.lang.CharSequence");
    }

    public static final String A06(CharSequence charSequence, String str) {
        boolean zA0B;
        C12060fs.A0P(str, 0);
        if (charSequence instanceof String) {
            String str2 = (String) charSequence;
            C12060fs.A0P(str2, 1);
            zA0B = str.startsWith(str2);
        } else {
            zA0B = A0B(str, charSequence, 0, charSequence.length(), false);
        }
        return zA0B ? str.substring(charSequence.length()) : str;
    }

    public static final String A07(String str, String str2, String str3) {
        int iA04 = A04(str, str2, 0, false);
        return iA04 != -1 ? str.substring(iA04 + str2.length(), str.length()) : str3;
    }

    public static final List A08(CharSequence charSequence, char[] cArr) {
        C12060fs.A0P(charSequence, 0);
        String strValueOf = String.valueOf(cArr[0]);
        int length = 0;
        int iA04 = A04(charSequence, strValueOf, 0, false);
        if (iA04 == -1) {
            return Collections.singletonList(charSequence.toString());
        }
        ArrayList arrayListA0u = AnonymousClass000.A0u(10);
        do {
            arrayListA0u.add(charSequence.subSequence(length, iA04).toString());
            length = strValueOf.length() + iA04;
            iA04 = A04(charSequence, strValueOf, length, false);
        } while (iA04 != -1);
        arrayListA0u.add(charSequence.subSequence(length, charSequence.length()).toString());
        return arrayListA0u;
    }

    public static final List A09(CharSequence charSequence, String[] strArr) {
        ArrayList arrayList;
        C12060fs.A0P(charSequence, 0);
        String str = strArr[0];
        if (str.length() == 0) {
            C11320eZ c11320eZ = new C11320eZ(new C11330ea(charSequence, new C2BE(Arrays.asList(strArr), 0)));
            arrayList = new ArrayList(10);
            Iterator it = c11320eZ.iterator();
            while (it.hasNext()) {
                AbstractC11290eW abstractC11290eW = (AbstractC11290eW) it.next();
                C12060fs.A0P(abstractC11290eW, 1);
                arrayList.add(charSequence.subSequence(abstractC11290eW.A00, abstractC11290eW.A01 + 1).toString());
            }
        } else {
            int length = 0;
            int iA04 = A04(charSequence, str, 0, false);
            if (iA04 == -1) {
                return Collections.singletonList(charSequence.toString());
            }
            arrayList = new ArrayList(10);
            do {
                arrayList.add(charSequence.subSequence(length, iA04).toString());
                length = str.length() + iA04;
                iA04 = A04(charSequence, str, length, false);
            } while (iA04 != -1);
            arrayList.add(charSequence.subSequence(length, charSequence.length()).toString());
        }
        return arrayList;
    }

    public static final boolean A0A(CharSequence charSequence) {
        C12060fs.A0P(charSequence, 0);
        for (int i = 0; i < charSequence.length(); i++) {
            char cCharAt = charSequence.charAt(i);
            if (!Character.isWhitespace(cCharAt) && !Character.isSpaceChar(cCharAt)) {
                return false;
            }
        }
        return true;
    }

    public static final boolean A0B(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z) {
        if (i < 0 || 0 > charSequence.length() - i2 || i > charSequence2.length() - i2) {
            return false;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            char cCharAt = charSequence.charAt(i3);
            char cCharAt2 = charSequence2.charAt(i + i3);
            if (cCharAt != cCharAt2) {
                if (!z) {
                    return false;
                }
                char upperCase = Character.toUpperCase(cCharAt);
                char upperCase2 = Character.toUpperCase(cCharAt2);
                if (upperCase != upperCase2 && Character.toLowerCase(upperCase) != Character.toLowerCase(upperCase2)) {
                    return false;
                }
            }
        }
        return true;
    }

    public static final boolean A0C(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        C12060fs.A0P(charSequence, 0);
        C12060fs.A0P(charSequence2, 1);
        return (charSequence2 instanceof String ? A04(charSequence, (String) charSequence2, 0, z) : A03(charSequence, charSequence2, 0, charSequence.length(), z)) >= 0;
    }
}
