package X;

/* renamed from: X.0vf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0vf extends C12020vk {
    public static final int A01(CharSequence charSequence, String str, int i) {
        int i2;
        C0U5.A04(str, 1);
        if (charSequence instanceof String) {
            return ((String) charSequence).indexOf(str, i);
        }
        int length = charSequence.length();
        if (i < 0) {
            i = 0;
        }
        int length2 = charSequence.length();
        if (length > length2) {
            length = length2;
        }
        C0vd c0vd = new C0vd(i, length);
        int i3 = c0vd.A00;
        int i4 = c0vd.A01;
        if (i3 <= i4) {
            do {
                int length3 = str.length();
                if (i3 >= 0 && 0 <= str.length() - length3 && i3 <= charSequence.length() - length3) {
                    for (int i5 = 0; i5 < length3; i5++) {
                        if (str.charAt(i5) == charSequence.charAt(i3 + i5)) {
                        }
                    }
                    return i3;
                }
                i2 = i3;
                i3++;
            } while (i2 != i4);
        }
        return -1;
    }

    public static /* synthetic */ String A02(String str, String str2) {
        C0U5.A04(str2, 1);
        int A01 = A01(str, str2, 0);
        return A01 != -1 ? C06920gn.A0V(str, A01 + str2.length(), str.length()) : str;
    }

    public static /* synthetic */ int A00(CharSequence charSequence, char c, int i, int i2) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        C0U5.A04(charSequence, 0);
        if (charSequence instanceof String) {
            return ((String) charSequence).indexOf(c, i);
        }
        char[] cArr = {c};
        if (i < 0) {
            i = 0;
        }
        C0vd c0vd = new C0vd(i, charSequence.length() - 1);
        C12010vj c12010vj = new C12010vj(c0vd.A00, c0vd.A01);
        while (c12010vj.hasNext()) {
            int A00 = c12010vj.A00();
            if (cArr[0] == charSequence.charAt(A00)) {
                return A00;
            }
        }
        return -1;
    }
}
