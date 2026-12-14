package X;

import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import okio.Buffer;

/* renamed from: X.0pn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00930pn {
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
                Buffer buffer = new Buffer();
                buffer.writeUtf8(str, i, i3);
                while (i3 < i2) {
                    int codePointAt = str.codePointAt(i3);
                    if (codePointAt == 37) {
                        int i4 = i3 + 2;
                        if (i4 < i2) {
                            int A00 = A00(str.charAt(i3 + 1));
                            int A002 = A00(str.charAt(i4));
                            if (A00 != -1 && A002 != -1) {
                                buffer.writeByte((A00 << 4) + A002);
                                i3 = i4;
                            }
                        }
                        buffer.writeUtf8CodePoint(codePointAt);
                    } else {
                        if (codePointAt == 43 && z) {
                            buffer.writeByte(32);
                        }
                        buffer.writeUtf8CodePoint(codePointAt);
                    }
                    i3 += Character.charCount(codePointAt);
                }
                return buffer.readUtf8();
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
        return str.substring(indexOf, C0pY.A00(str, "?#", indexOf, str.length()));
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
        return str.substring(length, C0pY.A00(str, ":@", length, str.length()));
    }

    public final URI A0B() {
        String A0R;
        C00940po c00940po = new C00940po();
        String str = this.A03;
        c00940po.A05 = str;
        c00940po.A03 = A0A();
        c00940po.A02 = A07();
        c00940po.A04 = this.A02;
        int i = this.A00;
        if (i == A01(str)) {
            i = -1;
        }
        c00940po.A00 = i;
        List list = c00940po.A07;
        list.clear();
        list.addAll(A0C());
        c00940po.A04(A09());
        if (this.A01 == null) {
            A0R = null;
        } else {
            String str2 = this.A04;
            A0R = AnonymousClass003.A0R(str2.indexOf(35), str2);
        }
        c00940po.A01 = A0R;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            String str3 = (String) list.get(i2);
            list.set(i2, A03(str3, "[]", 0, str3.length(), true, true, false, true));
        }
        List list2 = c00940po.A06;
        if (list2 != null) {
            int size2 = list2.size();
            for (int i3 = 0; i3 < size2; i3++) {
                String str4 = (String) c00940po.A06.get(i3);
                if (str4 != null) {
                    c00940po.A06.set(i3, A03(str4, "\\^`{|}", 0, str4.length(), true, true, true, true));
                }
            }
        }
        String str5 = c00940po.A01;
        if (str5 != null) {
            c00940po.A01 = A03(str5, " \"#<>\\^`{|}", 0, str5.length(), true, true, false, false);
        }
        String obj = c00940po.toString();
        try {
            return new URI(obj);
        } catch (URISyntaxException e) {
            try {
                return URI.create(obj.replaceAll("[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]", ""));
            } catch (Exception unused) {
                throw new RuntimeException(e);
            }
        }
    }

    public final List A0C() {
        String str = this.A04;
        int indexOf = str.indexOf(47, this.A03.length() + 3);
        int A00 = C0pY.A00(str, "?#", indexOf, str.length());
        ArrayList A0v = AnonymousClass000.A0v();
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
            A0v.add(str.substring(i, indexOf));
        }
        return A0v;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C00930pn) && ((C00930pn) obj).A04.equals(this.A04);
    }

    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C00930pn(C00940po c00940po) {
        this.A03 = c00940po.A05;
        String str = c00940po.A03;
        this.A07 = A02(str, 0, str.length(), false);
        String str2 = c00940po.A02;
        this.A06 = A02(str2, 0, str2.length(), false);
        this.A02 = c00940po.A04;
        int i = c00940po.A00;
        this.A00 = i == -1 ? A01(c00940po.A05) : i;
        this.A08 = A05(c00940po.A07, false);
        List list = c00940po.A06;
        this.A05 = list != null ? A05(list, true) : null;
        String str3 = c00940po.A01;
        this.A01 = str3 != null ? A02(str3, 0, str3.length(), false) : null;
        this.A04 = c00940po.toString();
    }

    public static List A04(String str) {
        String str2;
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return A0v;
            }
            int indexOf = str.indexOf(38, i);
            if (indexOf == -1) {
                indexOf = length;
            }
            int indexOf2 = str.indexOf(61, i);
            if (indexOf2 == -1 || indexOf2 > indexOf) {
                A0v.add(str.substring(i, indexOf));
                str2 = null;
            } else {
                A0v.add(str.substring(i, indexOf2));
                str2 = str.substring(indexOf2 + 1, indexOf);
            }
            A0v.add(str2);
            i = indexOf + 1;
        }
    }

    public static List A05(List list, boolean z) {
        int size = list.size();
        ArrayList A0w = AnonymousClass000.A0w(size);
        for (int i = 0; i < size; i++) {
            String A0t = AnonymousClass002.A0t(list, i);
            A0w.add(A0t != null ? A02(A0t, 0, A0t.length(), z) : null);
        }
        return Collections.unmodifiableList(A0w);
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
            Buffer buffer = new Buffer();
            buffer.writeUtf8(str, i, i3);
            Buffer buffer2 = null;
            while (i3 < i2) {
                int codePointAt2 = str.codePointAt(i3);
                if (!z || (codePointAt2 != 9 && codePointAt2 != 10 && codePointAt2 != 12 && codePointAt2 != 13)) {
                    if (codePointAt2 == 43 && z3) {
                        buffer.writeUtf8(z ? "+" : "%2B");
                    } else if (codePointAt2 < 32 || codePointAt2 == 127 || ((codePointAt2 >= 128 && z4) || str2.indexOf(codePointAt2) != -1 || (codePointAt2 == 37 && (!z || (z2 && !A06(str, i3, i2)))))) {
                        if (buffer2 == null) {
                            buffer2 = new Buffer();
                        }
                        buffer2.writeUtf8CodePoint(codePointAt2);
                        while (!buffer2.exhausted()) {
                            int readByte = buffer2.readByte() & 255;
                            buffer.writeByte(37);
                            char[] cArr = A09;
                            buffer.writeByte((int) cArr[(readByte >> 4) & 15]);
                            buffer.writeByte((int) cArr[readByte & 15]);
                        }
                    } else {
                        buffer.writeUtf8CodePoint(codePointAt2);
                    }
                }
                i3 += Character.charCount(codePointAt2);
            }
            return buffer.readUtf8();
        }
        return str.substring(i, i2);
    }
}
