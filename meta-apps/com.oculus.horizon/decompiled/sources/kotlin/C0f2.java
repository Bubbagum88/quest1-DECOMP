package kotlin;

import com.squareup.okhttp.HttpUrl;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0f2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0f2 {
    public String A00;
    public String A02;
    public String A05;
    public List<String> A06;
    public final List<String> A07;
    public String A04 = "";
    public String A03 = "";
    public int A01 = -1;

    public static String A00(String str, int i, int i2) {
        String strA02 = C0f3.A02(str, i, i2, false);
        if (!strA02.contains(":")) {
            return C0fT.A01(strA02);
        }
        InetAddress inetAddressA01 = (strA02.startsWith("[") && strA02.endsWith("]")) ? A01(strA02, 1, strA02.length() - 1) : A01(strA02, 0, strA02.length());
        if (inetAddressA01 == null) {
            return null;
        }
        byte[] address = inetAddressA01.getAddress();
        int length = address.length;
        if (length != 16) {
            throw AnonymousClass000.A0F();
        }
        int i3 = 0;
        int i4 = 0;
        int i5 = -1;
        int i6 = 0;
        do {
            int i7 = i4;
            while (address[i7] == 0 && address[i7 + 1] == 0 && (i7 = i7 + 2) < 16) {
            }
            int i8 = i7 - i4;
            if (i8 > i6) {
                i5 = i4;
                i6 = i8;
            }
            i4 = i7 + 2;
        } while (i4 < length);
        C06P c06p = new C06P();
        while (true) {
            if (i3 == i5) {
                c06p.A0C(58);
                i3 += i6;
                if (i3 == 16) {
                    c06p.A0C(58);
                    break;
                }
            } else {
                if (i3 > 0) {
                    c06p.A0C(58);
                }
                c06p.A0H(((address[i3] & 255) << 8) | (address[i3 + 1] & 255));
                i3 += 2;
            }
            if (i3 >= length) {
                break;
            }
        }
        return c06p.A06();
    }

    public final void A05(String str) {
        this.A06 = str != null ? C0f3.A04(C0f3.A03(str, HttpUrl.QUERY_ENCODE_SET, 0, str.length(), true, false, true, true)) : null;
    }

    public final void A08(String str, String str2) {
        if (str == null) {
            throw AnonymousClass000.A0K("name == null");
        }
        List listA0j = this.A06;
        if (listA0j == null) {
            listA0j = AnonymousClass000.A0j();
            this.A06 = listA0j;
        }
        listA0j.add(C0f3.A03(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, 0, str.length(), false, false, true, true));
        this.A06.add(str2 != null ? C0f3.A03(str2, HttpUrl.QUERY_COMPONENT_ENCODE_SET, 0, str2.length(), false, false, true, true) : null);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00bb A[LOOP:2: B:32:0x0071->B:57:0x00bb, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0097 A[EDGE_INSN: B:82:0x0097->B:47:0x0097 BREAK  A[LOOP:2: B:32:0x0071->B:57:0x00bb], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.InetAddress A01(java.lang.String r16, int r17, int r18) {
        /*
            Method dump skipped, instructions count: 213
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0f2.A01(java.lang.String, int, int):java.net.InetAddress");
    }

    public static void A02(String str, C0f2 c0f2, int i, int i2, boolean z, boolean z2) {
        List<String> list;
        String str2;
        String strA03 = C0f3.A03(str, HttpUrl.PATH_SEGMENT_ENCODE_SET, i, i2, z2, false, false, true);
        if (strA03.equals(".") || strA03.equalsIgnoreCase("%2e")) {
            return;
        }
        if (strA03.equals("..") || strA03.equalsIgnoreCase("%2e.") || strA03.equalsIgnoreCase(".%2e") || strA03.equalsIgnoreCase("%2e%2e")) {
            list = c0f2.A07;
            str2 = "";
            if (list.remove(list.size() - 1).isEmpty() && !list.isEmpty()) {
                list.set(list.size() - 1, "");
                return;
            }
        } else {
            list = c0f2.A07;
            if (((String) AnonymousClass000.A0N(list)).isEmpty()) {
                list.set(list.size() - 1, strA03);
            } else {
                list.add(strA03);
            }
            if (!z) {
                return;
            } else {
                str2 = "";
            }
        }
        list.add(str2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:183:0x00a9, code lost:
    
        if (r7 <= 'z') goto L220;
     */
    /* JADX WARN: Removed duplicated region for block: B:203:0x0059 A[EDGE_INSN: B:203:0x0059->B:34:0x0059 BREAK  A[LOOP:2: B:54:0x00a9->B:214:0x00a9], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:219:0x00a9 A[SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:58:0x00b3 -> B:33:0x0057). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Integer A03(java.lang.String r24, kotlin.C0f3 r25) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 632
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0f2.A03(java.lang.String, X.0f3):java.lang.Integer");
    }

    public final C0f3 A04() {
        String str;
        if (this.A05 == null) {
            str = "scheme == null";
        } else {
            if (this.A00 != null) {
                return new C0f3(this);
            }
            str = "host == null";
        }
        throw AnonymousClass000.A0J(str);
    }

    public final void A06(String str) {
        if (str == null) {
            throw AnonymousClass000.A0K("host == null");
        }
        String strA00 = A00(str, 0, str.length());
        if (strA00 == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("unexpected host: ")));
        }
        this.A00 = strA00;
    }

    public final void A07(String str) {
        if (str == null) {
            throw AnonymousClass000.A0K("scheme == null");
        }
        String str2 = "http";
        if (!str.equalsIgnoreCase("http")) {
            str2 = "https";
            if (!str.equalsIgnoreCase("https")) {
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("unexpected scheme: ")));
            }
        }
        this.A05 = str2;
    }

    public C0f2() {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        this.A07 = arrayListA0j;
        arrayListA0j.add("");
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        String str = this.A05;
        sbA0b.append(str);
        sbA0b.append("://");
        String str2 = this.A04;
        if (!str2.isEmpty() || !this.A03.isEmpty()) {
            sbA0b.append(str2);
            String str3 = this.A03;
            if (!str3.isEmpty()) {
                sbA0b.append(':');
                sbA0b.append(str3);
            }
            sbA0b.append('@');
        }
        String str4 = this.A00;
        if (str4.indexOf(58) != -1) {
            sbA0b.append('[');
            sbA0b.append(str4);
            sbA0b.append(']');
        } else {
            sbA0b.append(str4);
        }
        int iA01 = this.A01;
        if (iA01 == -1) {
            iA01 = C0f3.A01(str);
        }
        if (iA01 != C0f3.A01(str)) {
            sbA0b.append(':');
            sbA0b.append(iA01);
        }
        List<String> list = this.A07;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            sbA0b.append('/');
            sbA0b.append(list.get(i));
        }
        List<String> list2 = this.A06;
        if (list2 != null) {
            sbA0b.append('?');
            int size2 = list2.size();
            for (int i2 = 0; i2 < size2; i2 += 2) {
                String str5 = list2.get(i2);
                String str6 = list2.get(i2 + 1);
                if (i2 > 0) {
                    sbA0b.append('&');
                }
                sbA0b.append(str5);
                if (str6 != null) {
                    sbA0b.append('=');
                    sbA0b.append(str6);
                }
            }
        }
        String str7 = this.A02;
        if (str7 != null) {
            sbA0b.append('#');
            sbA0b.append(str7);
        }
        return sbA0b.toString();
    }
}
