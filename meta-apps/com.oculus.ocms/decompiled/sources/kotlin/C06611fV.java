package kotlin;

import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import com.squareup.okhttp.HttpUrl;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1fV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06611fV {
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

    public static int A00(char c) {
        char c2;
        if (c < '0') {
            return -1;
        }
        if (c <= '9') {
            return c - '0';
        }
        char c3 = 'a';
        if (c >= 'a') {
            c2 = 'f';
        } else {
            c3 = 'A';
            if (c < 'A') {
                return -1;
            }
            c2 = 'F';
        }
        if (c <= c2) {
            return (c - c3) + 10;
        }
        return -1;
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0057  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A02(java.lang.String r7, int r8, int r9, boolean r10) {
        /*
            r5 = r8
        L1:
            if (r5 >= r9) goto L63
            char r1 = r7.charAt(r5)
            r0 = 37
            if (r1 == r0) goto L11
            r0 = 43
            if (r1 != r0) goto L5b
            if (r10 == 0) goto L5b
        L11:
            X.09n r4 = new X.09n
            r4.<init>()
            r4.A0I(r7, r8, r5)
        L19:
            if (r5 >= r9) goto L5e
            int r6 = r7.codePointAt(r5)
            r0 = 37
            if (r6 != r0) goto L4b
            int r3 = r5 + 2
            if (r3 >= r9) goto L57
            int r0 = r5 + 1
            char r0 = r7.charAt(r0)
            int r2 = A00(r0)
            char r0 = r7.charAt(r3)
            int r1 = A00(r0)
            r0 = -1
            if (r2 == r0) goto L57
            if (r1 == r0) goto L57
            int r0 = r2 << 4
            int r0 = r0 + r1
            r4.A0B(r0)
            r5 = r3
        L45:
            int r0 = java.lang.Character.charCount(r6)
            int r5 = r5 + r0
            goto L19
        L4b:
            r0 = 43
            if (r6 != r0) goto L57
            if (r10 == 0) goto L57
            r0 = 32
            r4.A0B(r0)
            goto L45
        L57:
            r4.A0E(r6)
            goto L45
        L5b:
            int r5 = r5 + 1
            goto L1
        L5e:
            java.lang.String r0 = r4.A06()
            return r0
        L63:
            java.lang.String r0 = r7.substring(r8, r9)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06611fV.A02(java.lang.String, int, int, boolean):java.lang.String");
    }

    public static int A01(String str) {
        if (str.equals("http")) {
            return 80;
        }
        return str.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL) ? 443 : -1;
    }

    public static boolean A06(String str, int i, int i2) {
        int i3 = i + 2;
        return i3 < i2 && str.charAt(i) == '%' && A00(str.charAt(i + 1)) != -1 && A00(str.charAt(i3)) != -1;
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
        return str.substring(iIndexOf, C06571fP.A00(str, iIndexOf, str.length(), "?#"));
    }

    public final String A09() {
        if (this.A05 == null) {
            return null;
        }
        String str = this.A04;
        int iIndexOf = str.indexOf(63) + 1;
        int i = iIndexOf + 1;
        int length = str.length();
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
        return str.substring(length, C06571fP.A00(str, length, str.length(), ":@"));
    }

    public final List<String> A0C() {
        String str = this.A04;
        int iIndexOf = str.indexOf(47, this.A03.length() + 3);
        int iA00 = C06571fP.A00(str, iIndexOf, str.length(), "?#");
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        while (iIndexOf < iA00) {
            int i = iIndexOf + 1;
            iIndexOf = i;
            while (true) {
                if (iIndexOf >= iA00) {
                    iIndexOf = iA00;
                    break;
                }
                if (str.charAt(iIndexOf) != '/') {
                    iIndexOf++;
                }
            }
            arrayListA0c.add(str.substring(i, iIndexOf));
        }
        return arrayListA0c;
    }

    public final C06601fU A0D() {
        String strSubstring;
        C06601fU c06601fU = new C06601fU();
        String str = this.A03;
        c06601fU.A05 = str;
        c06601fU.A03 = A0A();
        c06601fU.A02 = A07();
        c06601fU.A04 = this.A02;
        int i = this.A00;
        if (i == A01(str)) {
            i = -1;
        }
        c06601fU.A00 = i;
        List<String> list = c06601fU.A07;
        list.clear();
        list.addAll(A0C());
        c06601fU.A04(A09());
        if (this.A01 == null) {
            strSubstring = null;
        } else {
            String str2 = this.A04;
            strSubstring = str2.substring(str2.indexOf(35) + 1);
        }
        c06601fU.A01 = strSubstring;
        return c06601fU;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C06611fV) && ((C06611fV) obj).A04.equals(this.A04);
    }

    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C06611fV(C06601fU c06601fU) {
        this.A03 = c06601fU.A05;
        String str = c06601fU.A03;
        this.A07 = A02(str, 0, str.length(), false);
        String str2 = c06601fU.A02;
        this.A06 = A02(str2, 0, str2.length(), false);
        this.A02 = c06601fU.A04;
        int i = c06601fU.A00;
        this.A00 = i == -1 ? A01(c06601fU.A05) : i;
        this.A08 = A05(c06601fU.A07, false);
        List<String> list = c06601fU.A06;
        this.A05 = list != null ? A05(list, true) : null;
        String str3 = c06601fU.A01;
        this.A01 = str3 != null ? A02(str3, 0, str3.length(), false) : null;
        this.A04 = c06601fU.toString();
    }

    public static List<String> A04(String str) {
        String strSubstring;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return arrayListA0c;
            }
            int iIndexOf = str.indexOf(38, i);
            if (iIndexOf == -1) {
                iIndexOf = length;
            }
            int iIndexOf2 = str.indexOf(61, i);
            if (iIndexOf2 == -1 || iIndexOf2 > iIndexOf) {
                arrayListA0c.add(str.substring(i, iIndexOf));
                strSubstring = null;
            } else {
                arrayListA0c.add(str.substring(i, iIndexOf2));
                strSubstring = str.substring(iIndexOf2 + 1, iIndexOf);
            }
            arrayListA0c.add(strSubstring);
            i = iIndexOf + 1;
        }
    }

    public static List<String> A05(List<String> list, boolean z) {
        int size = list.size();
        ArrayList arrayListA0d = AnonymousClass000.A0d(size);
        for (int i = 0; i < size; i++) {
            String strA0q = C04790l0.A0q(list, i);
            arrayListA0d.add(strA0q != null ? A02(strA0q, 0, strA0q.length(), z) : null);
        }
        return Collections.unmodifiableList(arrayListA0d);
    }

    public final URI A0B() {
        C06601fU c06601fUA0D = A0D();
        List<String> list = c06601fUA0D.A07;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            String str = list.get(i);
            list.set(i, A03(str, HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, 0, str.length(), true, true, false, true));
        }
        List<String> list2 = c06601fUA0D.A06;
        if (list2 != null) {
            int size2 = list2.size();
            for (int i2 = 0; i2 < size2; i2++) {
                String str2 = c06601fUA0D.A06.get(i2);
                if (str2 != null) {
                    c06601fUA0D.A06.set(i2, A03(str2, HttpUrl.QUERY_COMPONENT_ENCODE_SET_URI, 0, str2.length(), true, true, true, true));
                }
            }
        }
        String str3 = c06601fUA0D.A01;
        if (str3 != null) {
            c06601fUA0D.A01 = A03(str3, HttpUrl.FRAGMENT_ENCODE_SET_URI, 0, str3.length(), true, true, false, false);
        }
        String string = c06601fUA0D.toString();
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

    public final String toString() {
        return this.A04;
    }

    public static String A03(String str, String str2, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4) {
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
            C09n c09n = new C09n();
            c09n.A0I(str, i, iCharCount);
            C09n c09n2 = null;
            while (iCharCount < i2) {
                int iCodePointAt2 = str.codePointAt(iCharCount);
                if (!z || (iCodePointAt2 != 9 && iCodePointAt2 != 10 && iCodePointAt2 != 12 && iCodePointAt2 != 13)) {
                    if (iCodePointAt2 == 43 && z3) {
                        c09n.A0H(z ? "+" : "%2B");
                    } else if (iCodePointAt2 < 32 || iCodePointAt2 == 127 || ((iCodePointAt2 >= 128 && z4) || str2.indexOf(iCodePointAt2) != -1 || (iCodePointAt2 == 37 && (!z || (z2 && !A06(str, iCharCount, i2)))))) {
                        if (c09n2 == null) {
                            c09n2 = new C09n();
                        }
                        c09n2.A0E(iCodePointAt2);
                        while (!c09n2.A2H()) {
                            int i3 = c09n2.readByte() & 255;
                            c09n.A0B(37);
                            char[] cArr = A09;
                            c09n.A0B(cArr[(i3 >> 4) & 15]);
                            c09n.A0B(cArr[i3 & 15]);
                        }
                    } else {
                        c09n.A0E(iCodePointAt2);
                    }
                }
                iCharCount += Character.charCount(iCodePointAt2);
            }
            return c09n.A06();
        }
        return str.substring(i, i2);
    }
}
