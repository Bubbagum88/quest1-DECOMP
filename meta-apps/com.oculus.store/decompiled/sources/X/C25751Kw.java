package X;

import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Kw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25751Kw {
    public static final char[] A09 = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    public final int A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final List<String> A05;
    public final String A06;
    public final String A07;
    public final List<String> A08;

    public C25751Kw(C25741Kv c25741Kv) {
        this.A03 = c25741Kv.A05;
        String str = c25741Kv.A03;
        this.A07 = A01(str, 0, str.length(), false);
        String str2 = c25741Kv.A02;
        this.A06 = A01(str2, 0, str2.length(), false);
        this.A02 = c25741Kv.A04;
        int i = c25741Kv.A00;
        this.A00 = i == -1 ? A00(c25741Kv.A05) : i;
        this.A08 = A04(c25741Kv.A07, false);
        List<String> list = c25741Kv.A06;
        this.A05 = list != null ? A04(list, true) : null;
        String str3 = c25741Kv.A01;
        this.A01 = str3 != null ? A01(str3, 0, str3.length(), false) : null;
        this.A04 = c25741Kv.toString();
    }

    public static int A00(String str) {
        if (str.equals("http")) {
            return 80;
        }
        return str.equals("https") ? 443 : -1;
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0055  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(java.lang.String r8, int r9, int r10, boolean r11) {
        /*
            r5 = r9
        L1:
            if (r5 >= r10) goto L65
            char r1 = r8.charAt(r5)
            r4 = 37
            if (r1 == r4) goto L11
            r0 = 43
            if (r1 != r0) goto L59
            if (r11 == 0) goto L59
        L11:
            X.1Mc r3 = new X.1Mc
            r3.<init>()
            r3.A0E(r8, r9, r5)
        L19:
            if (r5 >= r10) goto L5c
            int r6 = r8.codePointAt(r5)
            if (r6 != r4) goto L49
            int r7 = r5 + 2
            if (r7 >= r10) goto L55
            int r0 = r5 + 1
            char r0 = r8.charAt(r0)
            int r2 = X.AbstractC25731Ku.A00(r0)
            char r0 = r8.charAt(r7)
            int r1 = X.AbstractC25731Ku.A00(r0)
            r0 = -1
            if (r2 == r0) goto L55
            if (r1 == r0) goto L55
            int r0 = r2 << 4
            int r0 = r0 + r1
            r3.AOR(r0)
            r5 = r7
        L43:
            int r0 = java.lang.Character.charCount(r6)
            int r5 = r5 + r0
            goto L19
        L49:
            r0 = 43
            if (r6 != r0) goto L55
            if (r11 == 0) goto L55
            r0 = 32
            r3.AOR(r0)
            goto L43
        L55:
            r3.A0A(r6)
            goto L43
        L59:
            int r5 = r5 + 1
            goto L1
        L5c:
            long r1 = r3.A00
            java.nio.charset.Charset r0 = X.AbstractC30771dn.A05
            java.lang.String r0 = X.C26051Mc.A00(r0, r3, r1)
            return r0
        L65:
            java.lang.String r0 = r8.substring(r9, r10)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25751Kw.A01(java.lang.String, int, int, boolean):java.lang.String");
    }

    public static String A02(String str, String str2, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4) {
        int iCharCount = i;
        while (iCharCount < i2) {
            int iCodePointAt = str.codePointAt(iCharCount);
            if (iCodePointAt >= 32 && iCodePointAt != 127 && ((iCodePointAt < 128 || !z4) && str2.indexOf(iCodePointAt) == -1)) {
                if (iCodePointAt == 37) {
                    if (z && (!z2 || A06(str, iCharCount, i2))) {
                        iCharCount += Character.charCount(iCodePointAt);
                    }
                } else if (iCodePointAt != 43 || !z3) {
                    iCharCount += Character.charCount(iCodePointAt);
                }
            }
            C26051Mc c26051Mc = new C26051Mc();
            c26051Mc.A0E(str, i, iCharCount);
            C26051Mc c26051Mc2 = null;
            while (iCharCount < i2) {
                int iCodePointAt2 = str.codePointAt(iCharCount);
                if (!z || (iCodePointAt2 != 9 && iCodePointAt2 != 10 && iCodePointAt2 != 12 && iCodePointAt2 != 13)) {
                    if (iCodePointAt2 == 43 && z3) {
                        c26051Mc.AOa(z ? "+" : "%2B");
                    } else if (iCodePointAt2 < 32 || iCodePointAt2 == 127 || ((iCodePointAt2 >= 128 && z4) || str2.indexOf(iCodePointAt2) != -1 || (iCodePointAt2 == 37 && (!z || (z2 && !A06(str, iCharCount, i2)))))) {
                        if (c26051Mc2 == null) {
                            c26051Mc2 = new C26051Mc();
                        }
                        c26051Mc2.A0A(iCodePointAt2);
                        while (!c26051Mc2.A4l()) {
                            byte b = c26051Mc2.readByte();
                            c26051Mc.AOR(37);
                            char[] cArr = A09;
                            c26051Mc.AOR(cArr[((b & 255) >> 4) & 15]);
                            c26051Mc.AOR(cArr[b & 15]);
                        }
                    } else {
                        c26051Mc.A0A(iCodePointAt2);
                    }
                }
                iCharCount += Character.charCount(iCodePointAt2);
            }
            return C26051Mc.A00(AbstractC30771dn.A05, c26051Mc, c26051Mc.A00);
        }
        return str.substring(i, i2);
    }

    public static List<String> A03(String str) {
        String strSubstring;
        ArrayList arrayList = new ArrayList();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return arrayList;
            }
            int iIndexOf = str.indexOf(38, i);
            if (iIndexOf == -1) {
                iIndexOf = length;
            }
            int iIndexOf2 = str.indexOf(61, i);
            if (iIndexOf2 == -1 || iIndexOf2 > iIndexOf) {
                arrayList.add(str.substring(i, iIndexOf));
                strSubstring = null;
            } else {
                arrayList.add(str.substring(i, iIndexOf2));
                strSubstring = str.substring(iIndexOf2 + 1, iIndexOf);
            }
            arrayList.add(strSubstring);
            i = iIndexOf + 1;
        }
    }

    public static List<String> A04(List<String> list, boolean z) {
        int size = list.size();
        ArrayList arrayList = new ArrayList(size);
        for (int i = 0; i < size; i++) {
            String str = list.get(i);
            arrayList.add(str != null ? A01(str, 0, str.length(), z) : null);
        }
        return Collections.unmodifiableList(arrayList);
    }

    public static void A05(StringBuilder sb, List<String> list) {
        int size = list.size();
        for (int i = 0; i < size; i += 2) {
            String str = list.get(i);
            String str2 = list.get(i + 1);
            if (i > 0) {
                sb.append('&');
            }
            sb.append(str);
            if (str2 != null) {
                sb.append('=');
                sb.append(str2);
            }
        }
    }

    public static boolean A06(String str, int i, int i2) {
        int i3 = i + 2;
        return i3 < i2 && str.charAt(i) == '%' && AbstractC25731Ku.A00(str.charAt(i + 1)) != -1 && AbstractC25731Ku.A00(str.charAt(i3)) != -1;
    }

    public final String A07() {
        if (this.A06.isEmpty()) {
            return "";
        }
        String str = this.A04;
        return str.substring(str.indexOf(58, this.A03.length() + 3) + 1, str.indexOf(64));
    }

    public final String A08() {
        String str = this.A04;
        int iIndexOf = str.indexOf(47, this.A03.length() + 3);
        return str.substring(iIndexOf, AbstractC25731Ku.A02(str, "?#", iIndexOf, str.length()));
    }

    public final String A09() {
        if (this.A05 == null) {
            return null;
        }
        String str = this.A04;
        int iIndexOf = str.indexOf(63) + 1;
        int length = str.length();
        int i = iIndexOf;
        byte[] bArr = AbstractC25731Ku.A07;
        while (true) {
            if (i >= length) {
                i = length;
                break;
            }
            if (str.charAt(i) == '#') {
                break;
            }
            i++;
        }
        return str.substring(iIndexOf, i);
    }

    public final String A0A() {
        if (this.A07.isEmpty()) {
            return "";
        }
        int length = this.A03.length() + 3;
        String str = this.A04;
        return str.substring(length, AbstractC25731Ku.A02(str, ":@", length, str.length()));
    }

    public final String A0B() {
        C25741Kv c25741Kv;
        try {
            c25741Kv = new C25741Kv();
            c25741Kv.A08("/...", this);
        } catch (IllegalArgumentException unused) {
            c25741Kv = null;
        }
        int length = "".length();
        c25741Kv.A03 = A02("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        c25741Kv.A02 = A02("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        return c25741Kv.A01().toString();
    }

    public final URI A0C() {
        C25741Kv c25741KvA0E = A0E();
        List<String> list = c25741KvA0E.A07;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            String str = list.get(i);
            list.set(i, A02(str, "[]", 0, str.length(), true, true, false, true));
        }
        List<String> list2 = c25741KvA0E.A06;
        if (list2 != null) {
            int size2 = list2.size();
            for (int i2 = 0; i2 < size2; i2++) {
                String str2 = c25741KvA0E.A06.get(i2);
                if (str2 != null) {
                    c25741KvA0E.A06.set(i2, A02(str2, "\\^`{|}", 0, str2.length(), true, true, true, true));
                }
            }
        }
        String str3 = c25741KvA0E.A01;
        if (str3 != null) {
            c25741KvA0E.A01 = A02(str3, " \"#<>\\^`{|}", 0, str3.length(), true, true, false, false);
        }
        String string = c25741KvA0E.toString();
        try {
            return new URI(string);
        } catch (URISyntaxException e) {
            try {
                return URI.create(string.replaceAll("[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]", ""));
            } catch (Exception unused) {
                throw new RuntimeException(e);
            }
        }
    }

    public final List<String> A0D() {
        String str = this.A04;
        int iIndexOf = str.indexOf(47, this.A03.length() + 3);
        int iA02 = AbstractC25731Ku.A02(str, "?#", iIndexOf, str.length());
        ArrayList arrayList = new ArrayList();
        while (iIndexOf < iA02) {
            int i = iIndexOf + 1;
            iIndexOf = i;
            while (true) {
                if (iIndexOf >= iA02) {
                    iIndexOf = iA02;
                    break;
                }
                if (str.charAt(iIndexOf) != '/') {
                    iIndexOf++;
                }
            }
            arrayList.add(str.substring(i, iIndexOf));
        }
        return arrayList;
    }

    public final C25741Kv A0E() {
        String strSubstring;
        C25741Kv c25741Kv = new C25741Kv();
        String str = this.A03;
        c25741Kv.A05 = str;
        c25741Kv.A03 = A0A();
        c25741Kv.A02 = A07();
        c25741Kv.A04 = this.A02;
        int i = this.A00;
        if (i == A00(str)) {
            i = -1;
        }
        c25741Kv.A00 = i;
        List<String> list = c25741Kv.A07;
        list.clear();
        list.addAll(A0D());
        c25741Kv.A04(A09());
        if (this.A01 == null) {
            strSubstring = null;
        } else {
            String str2 = this.A04;
            strSubstring = str2.substring(str2.indexOf(35) + 1);
        }
        c25741Kv.A01 = strSubstring;
        return c25741Kv;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C25751Kw) && ((C25751Kw) obj).A04.equals(this.A04);
    }

    public final int hashCode() {
        return this.A04.hashCode();
    }

    public final String toString() {
        return this.A04;
    }
}
