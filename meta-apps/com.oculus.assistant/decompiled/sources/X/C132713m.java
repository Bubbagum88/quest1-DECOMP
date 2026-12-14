package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.13m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C132713m {
    public static final char[] A09 = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    public final int A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final List A05;
    public final String A06;
    public final String A07;
    public final List A08;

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
                C13a c13a = new C13a();
                c13a.A0E(str, i, i3);
                while (i3 < i2) {
                    int codePointAt = str.codePointAt(i3);
                    if (codePointAt == 37) {
                        int i4 = i3 + 2;
                        if (i4 < i2) {
                            int A00 = A00(str.charAt(i3 + 1));
                            int A002 = A00(str.charAt(i4));
                            if (A00 != -1 && A002 != -1) {
                                c13a.A08((A00 << 4) + A002);
                                i3 = i4;
                            }
                        }
                        c13a.A0B(codePointAt);
                    } else {
                        if (codePointAt == 43 && z) {
                            c13a.A08(32);
                        }
                        c13a.A0B(codePointAt);
                    }
                    i3 += Character.charCount(codePointAt);
                }
                return c13a.A04();
            }
            i3++;
        }
        return str.substring(i, i2);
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
                    if (z2 && !A06(i3, i2, str)) {
                    }
                    i3 += Character.charCount(codePointAt);
                }
            }
            C13a c13a = new C13a();
            c13a.A0E(str, i, i3);
            C13a c13a2 = null;
            while (i3 < i2) {
                int codePointAt2 = str.codePointAt(i3);
                if (!z || (codePointAt2 != 9 && codePointAt2 != 10 && codePointAt2 != 12 && codePointAt2 != 13)) {
                    if (codePointAt2 == 43 && z3) {
                        c13a.A0D(z ? "+" : "%2B");
                    } else if (codePointAt2 < 32 || codePointAt2 == 127 || ((codePointAt2 >= 128 && z4) || str2.indexOf(codePointAt2) != -1 || (codePointAt2 == 37 && (!z || (z2 && !A06(i3, i2, str)))))) {
                        if (c13a2 == null) {
                            c13a2 = new C13a();
                        }
                        c13a2.A0B(codePointAt2);
                        while (!c13a2.A1y()) {
                            int readByte = c13a2.readByte() & 255;
                            c13a.A08(37);
                            char[] cArr = A09;
                            c13a.A08(cArr[(readByte >> 4) & 15]);
                            c13a.A08(cArr[readByte & 15]);
                        }
                    } else {
                        c13a.A0B(codePointAt2);
                    }
                }
                i3 += Character.charCount(codePointAt2);
            }
            return c13a.A04();
        }
        return str.substring(i, i2);
    }

    public static int A01(String str) {
        if (str.equals("http")) {
            return 80;
        }
        return str.equals("https") ? 443 : -1;
    }

    public static boolean A06(int i, int i2, String str) {
        int i3 = i + 2;
        return i3 < i2 && str.charAt(i) == '%' && A00(str.charAt(i + 1)) != -1 && A00(str.charAt(i3)) != -1;
    }

    public final String A07() {
        if (this.A06.isEmpty()) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        String str = this.A04;
        return str.substring(str.indexOf(58, this.A03.length() + 3) + 1, str.indexOf(64));
    }

    public final String A08() {
        String str = this.A04;
        int indexOf = str.indexOf(47, this.A03.length() + 3);
        return str.substring(indexOf, C132613l.A00(str, "?#", indexOf, str.length()));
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
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        int length = this.A03.length() + 3;
        String str = this.A04;
        return str.substring(length, C132613l.A00(str, ":@", length, str.length()));
    }

    public final List A0C() {
        String str = this.A04;
        int indexOf = str.indexOf(47, this.A03.length() + 3);
        int A00 = C132613l.A00(str, "?#", indexOf, str.length());
        ArrayList A0R = AnonymousClass000.A0R();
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
            A0R.add(str.substring(i, indexOf));
        }
        return A0R;
    }

    public final C132813n A0D() {
        String substring;
        C132813n c132813n = new C132813n();
        String str = this.A03;
        c132813n.A05 = str;
        c132813n.A03 = A0A();
        c132813n.A02 = A07();
        c132813n.A04 = this.A02;
        int i = this.A00;
        if (i == A01(str)) {
            i = -1;
        }
        c132813n.A00 = i;
        List list = c132813n.A07;
        list.clear();
        list.addAll(A0C());
        c132813n.A05(A09());
        if (this.A01 == null) {
            substring = null;
        } else {
            String str2 = this.A04;
            substring = str2.substring(str2.indexOf(35) + 1);
        }
        c132813n.A01 = substring;
        return c132813n;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C132713m) && ((C132713m) obj).A04.equals(this.A04);
    }

    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C132713m(C132813n c132813n) {
        this.A03 = c132813n.A05;
        String str = c132813n.A03;
        this.A07 = A02(str, 0, str.length(), false);
        String str2 = c132813n.A02;
        this.A06 = A02(str2, 0, str2.length(), false);
        this.A02 = c132813n.A04;
        int i = c132813n.A00;
        this.A00 = i == -1 ? A01(c132813n.A05) : i;
        this.A08 = A05(c132813n.A07, false);
        List list = c132813n.A06;
        this.A05 = list != null ? A05(list, true) : null;
        String str3 = c132813n.A01;
        this.A01 = str3 != null ? A02(str3, 0, str3.length(), false) : null;
        this.A04 = c132813n.toString();
    }

    public static List A04(String str) {
        String str2;
        ArrayList A0R = AnonymousClass000.A0R();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return A0R;
            }
            int indexOf = str.indexOf(38, i);
            if (indexOf == -1) {
                indexOf = length;
            }
            int indexOf2 = str.indexOf(61, i);
            if (indexOf2 == -1 || indexOf2 > indexOf) {
                A0R.add(str.substring(i, indexOf));
                str2 = null;
            } else {
                A0R.add(str.substring(i, indexOf2));
                str2 = str.substring(indexOf2 + 1, indexOf);
            }
            A0R.add(str2);
            i = indexOf + 1;
        }
    }

    public static List A05(List list, boolean z) {
        int size = list.size();
        ArrayList A0S = AnonymousClass000.A0S(size);
        for (int i = 0; i < size; i++) {
            String A0j = C0S9.A0j(list, i);
            A0S.add(A0j != null ? A02(A0j, 0, A0j.length(), z) : null);
        }
        return Collections.unmodifiableList(A0S);
    }

    public final URI A0B() {
        C132813n A0D = A0D();
        List list = A0D.A07;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            String str = (String) list.get(i);
            list.set(i, A03(str, "[]", 0, str.length(), true, true, false, true));
        }
        List list2 = A0D.A06;
        if (list2 != null) {
            int size2 = list2.size();
            for (int i2 = 0; i2 < size2; i2++) {
                String str2 = (String) A0D.A06.get(i2);
                if (str2 != null) {
                    A0D.A06.set(i2, A03(str2, "\\^`{|}", 0, str2.length(), true, true, true, true));
                }
            }
        }
        String str3 = A0D.A01;
        if (str3 != null) {
            A0D.A01 = A03(str3, " \"#<>\\^`{|}", 0, str3.length(), true, true, false, false);
        }
        String c132813n = A0D.toString();
        try {
            return new URI(c132813n);
        } catch (URISyntaxException e) {
            try {
                return URI.create(c132813n.replaceAll("[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]", OacrConstants.AUTO_SPEECH_DOMAIN));
            } catch (Exception unused) {
                throw C0SA.A0L(e);
            }
        }
    }

    public final String toString() {
        return this.A04;
    }
}
