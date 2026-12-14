package kotlin;

import com.squareup.okhttp.HttpUrl;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes2.dex */
public final class aO {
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

    public static String A02(String str, int i, int i2, boolean z) {
        int i3 = i;
        while (i3 < i2) {
            char charAt = str.charAt(i3);
            if (charAt == '%' || (charAt == '+' && z)) {
                aP A01 = aP.A01();
                A01.A0H(str, i, i3);
                while (i3 < i2) {
                    int codePointAt = str.codePointAt(i3);
                    if (codePointAt == 37) {
                        int i4 = i3 + 2;
                        if (i4 < i2) {
                            int A00 = A00(str.charAt(i3 + 1));
                            int A002 = A00(str.charAt(i4));
                            if (A00 != -1 && A002 != -1) {
                                A01.A0B((A00 << 4) + A002);
                                i3 = i4;
                            }
                        }
                        A01.A0D(codePointAt);
                    } else {
                        if (codePointAt == 43 && z) {
                            A01.A0B(32);
                        }
                        A01.A0D(codePointAt);
                    }
                    i3 += Character.charCount(codePointAt);
                }
                return A01.A06();
            }
            i3++;
        }
        return str.substring(i, i2);
    }

    public static int A01(String str) {
        if (str.equals("http")) {
            return 80;
        }
        return str.equals("https") ? 443 : -1;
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
        int indexOf = str.indexOf(47, this.A03.length() + 3);
        return str.substring(indexOf, Zr.A00(str, indexOf, str.length(), "?#"));
    }

    public final String A09() {
        if (this.A05 == null) {
            return null;
        }
        String str = this.A04;
        int indexOf = str.indexOf(63) + 1;
        int i = indexOf + 1;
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
        return str.substring(indexOf, i);
    }

    public final String A0A() {
        if (this.A07.isEmpty()) {
            return "";
        }
        int length = this.A03.length() + 3;
        String str = this.A04;
        return str.substring(length, Zr.A00(str, length, str.length(), ":@"));
    }

    public final List<String> A0C() {
        String str = this.A04;
        int indexOf = str.indexOf(47, this.A03.length() + 3);
        int A00 = Zr.A00(str, indexOf, str.length(), "?#");
        ArrayList A0P = AnonymousClass00.A0P();
        while (indexOf < A00) {
            int i = indexOf + 1;
            indexOf = i;
            while (true) {
                if (indexOf >= A00) {
                    indexOf = A00;
                    break;
                }
                if (str.charAt(indexOf) != '/') {
                    indexOf++;
                }
            }
            A0P.add(str.substring(i, indexOf));
        }
        return A0P;
    }

    public final C0152aN A0D() {
        String substring;
        C0152aN c0152aN = new C0152aN();
        String str = this.A03;
        c0152aN.A05 = str;
        c0152aN.A03 = A0A();
        c0152aN.A02 = A07();
        c0152aN.A04 = this.A02;
        int i = this.A00;
        if (i == A01(str)) {
            i = -1;
        }
        c0152aN.A00 = i;
        List<String> list = c0152aN.A07;
        list.clear();
        list.addAll(A0C());
        c0152aN.A04(A09());
        if (this.A01 == null) {
            substring = null;
        } else {
            String str2 = this.A04;
            substring = str2.substring(str2.indexOf(35) + 1);
        }
        c0152aN.A01 = substring;
        return c0152aN;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof aO) && ((aO) obj).A04.equals(this.A04);
    }

    public final int hashCode() {
        return this.A04.hashCode();
    }

    public aO(C0152aN c0152aN) {
        this.A03 = c0152aN.A05;
        String str = c0152aN.A03;
        this.A07 = A02(str, 0, str.length(), false);
        String str2 = c0152aN.A02;
        this.A06 = A02(str2, 0, str2.length(), false);
        this.A02 = c0152aN.A04;
        int i = c0152aN.A00;
        this.A00 = i == -1 ? A01(c0152aN.A05) : i;
        this.A08 = A05(c0152aN.A07, false);
        List<String> list = c0152aN.A06;
        this.A05 = list != null ? A05(list, true) : null;
        String str3 = c0152aN.A01;
        this.A01 = str3 != null ? A02(str3, 0, str3.length(), false) : null;
        this.A04 = c0152aN.toString();
    }

    public static List<String> A04(String str) {
        String str2;
        ArrayList A0P = AnonymousClass00.A0P();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return A0P;
            }
            int indexOf = str.indexOf(38, i);
            if (indexOf == -1) {
                indexOf = length;
            }
            int indexOf2 = str.indexOf(61, i);
            if (indexOf2 == -1 || indexOf2 > indexOf) {
                A0P.add(str.substring(i, indexOf));
                str2 = null;
            } else {
                A0P.add(str.substring(i, indexOf2));
                str2 = str.substring(indexOf2 + 1, indexOf);
            }
            A0P.add(str2);
            i = indexOf + 1;
        }
    }

    public static List<String> A05(List<String> list, boolean z) {
        int size = list.size();
        ArrayList arrayList = new ArrayList(size);
        for (int i = 0; i < size; i++) {
            String A0E = C0122Wf.A0E(list, i);
            arrayList.add(A0E != null ? A02(A0E, 0, A0E.length(), z) : null);
        }
        return Collections.unmodifiableList(arrayList);
    }

    public final URI A0B() {
        C0152aN A0D = A0D();
        List<String> list = A0D.A07;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            String str = list.get(i);
            list.set(i, A03(str, HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, 0, str.length(), true, true, false, true));
        }
        List<String> list2 = A0D.A06;
        if (list2 != null) {
            int size2 = list2.size();
            for (int i2 = 0; i2 < size2; i2++) {
                String str2 = A0D.A06.get(i2);
                if (str2 != null) {
                    A0D.A06.set(i2, A03(str2, HttpUrl.QUERY_COMPONENT_ENCODE_SET_URI, 0, str2.length(), true, true, true, true));
                }
            }
        }
        String str3 = A0D.A01;
        if (str3 != null) {
            A0D.A01 = A03(str3, HttpUrl.FRAGMENT_ENCODE_SET_URI, 0, str3.length(), true, true, false, false);
        }
        String c0152aN = A0D.toString();
        try {
            return new URI(c0152aN);
        } catch (URISyntaxException e) {
            try {
                return URI.create(c0152aN.replaceAll("[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]", ""));
            } catch (Exception unused) {
                throw new RuntimeException(e);
            }
        }
    }

    public final String toString() {
        return this.A04;
    }

    public static String A03(String str, String str2, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4) {
        int i3 = i;
        while (i3 < i2) {
            int codePointAt = str.codePointAt(i3);
            if (codePointAt >= 32 && codePointAt != 127 && ((codePointAt < 128 || !z4) && str2.indexOf(codePointAt) == -1)) {
                if (codePointAt != 37) {
                    if (codePointAt == 43 && z3) {
                    }
                    i3 += Character.charCount(codePointAt);
                } else if (z) {
                    if (z2 && !A06(str, i3, i2)) {
                    }
                    i3 += Character.charCount(codePointAt);
                }
            }
            aP A01 = aP.A01();
            A01.A0H(str, i, i3);
            aP aPVar = null;
            while (i3 < i2) {
                int codePointAt2 = str.codePointAt(i3);
                if (!z || (codePointAt2 != 9 && codePointAt2 != 10 && codePointAt2 != 12 && codePointAt2 != 13)) {
                    if (codePointAt2 == 43 && z3) {
                        A01.A0G(z ? "+" : "%2B");
                    } else if (codePointAt2 < 32 || codePointAt2 == 127 || ((codePointAt2 >= 128 && z4) || str2.indexOf(codePointAt2) != -1 || (codePointAt2 == 37 && (!z || (z2 && !A06(str, i3, i2)))))) {
                        if (aPVar == null) {
                            aPVar = aP.A01();
                        }
                        aPVar.A0D(codePointAt2);
                        while (!aPVar.A11()) {
                            int readByte = aPVar.readByte() & 255;
                            A01.A0B(37);
                            char[] cArr = A09;
                            A01.A0B(cArr[(readByte >> 4) & 15]);
                            A01.A0B(cArr[readByte & 15]);
                        }
                    } else {
                        A01.A0D(codePointAt2);
                    }
                }
                i3 += Character.charCount(codePointAt2);
            }
            return A01.A06();
        }
        return str.substring(i, i2);
    }
}
