package kotlin;

import com.oculus.appmanager.info.ApkUpdateStorage;
import com.squareup.okhttp.HttpUrl;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1fU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06601fU {
    public String A01;
    public String A04;
    public String A05;
    public List<String> A06;
    public final List<String> A07;
    public String A03 = "";
    public String A02 = "";
    public int A00 = -1;

    public static String A00(String str, int i, int i2) {
        String strA02 = C06611fV.A02(str, i, i2, false);
        if (!strA02.contains(ApkUpdateStorage.LIST_DELIMITER)) {
            return C06571fP.A01(strA02);
        }
        InetAddress inetAddressA01 = (strA02.startsWith("[") && strA02.endsWith("]")) ? A01(strA02, 1, strA02.length() - 1) : A01(strA02, 0, strA02.length());
        if (inetAddressA01 == null) {
            return null;
        }
        byte[] address = inetAddressA01.getAddress();
        int length = address.length;
        if (length != 16) {
            throw new AssertionError();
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
        C09n c09n = new C09n();
        while (true) {
            if (i3 == i5) {
                c09n.A0B(58);
                i3 += i6;
                if (i3 == 16) {
                    c09n.A0B(58);
                    break;
                }
            } else {
                if (i3 > 0) {
                    c09n.A0B(58);
                }
                c09n.A0G(((address[i3] & 255) << 8) | (address[i3 + 1] & 255));
                i3 += 2;
            }
            if (i3 >= length) {
                break;
            }
        }
        return c09n.A06();
    }

    public final void A04(String str) {
        this.A06 = str != null ? C06611fV.A04(C06611fV.A03(str, HttpUrl.QUERY_ENCODE_SET, 0, str.length(), true, false, true, true)) : null;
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
            Method dump skipped, instructions count: 214
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06601fU.A01(java.lang.String, int, int):java.net.InetAddress");
    }

    /* JADX WARN: Code restructure failed: missing block: B:208:0x00a9, code lost:
    
        if (r7 <= 'z') goto L245;
     */
    /* JADX WARN: Removed duplicated region for block: B:115:0x019f  */
    /* JADX WARN: Removed duplicated region for block: B:228:0x0059 A[EDGE_INSN: B:228:0x0059->B:34:0x0059 BREAK  A[LOOP:2: B:54:0x00a9->B:239:0x00a9], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:244:0x00a9 A[SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:58:0x00b3 -> B:33:0x0057). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Integer A02(java.lang.String r24, kotlin.C06611fV r25) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 747
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06601fU.A02(java.lang.String, X.1fV):java.lang.Integer");
    }

    public final C06611fV A03() {
        String str;
        if (this.A05 == null) {
            str = "scheme == null";
        } else {
            if (this.A04 != null) {
                return new C06611fV(this);
            }
            str = "host == null";
        }
        throw AnonymousClass000.A0H(str);
    }

    public C06601fU() {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        this.A07 = arrayListA0c;
        arrayListA0c.add("");
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        String str = this.A05;
        sbA0U.append(str);
        sbA0U.append("://");
        String str2 = this.A03;
        if (!str2.isEmpty() || !this.A02.isEmpty()) {
            sbA0U.append(str2);
            String str3 = this.A02;
            if (!str3.isEmpty()) {
                sbA0U.append(':');
                sbA0U.append(str3);
            }
            sbA0U.append('@');
        }
        String str4 = this.A04;
        if (str4.indexOf(58) != -1) {
            sbA0U.append('[');
            sbA0U.append(str4);
            sbA0U.append(']');
        } else {
            sbA0U.append(str4);
        }
        int iA01 = this.A00;
        if (iA01 == -1) {
            iA01 = C06611fV.A01(str);
        }
        if (iA01 != C06611fV.A01(str)) {
            sbA0U.append(':');
            sbA0U.append(iA01);
        }
        List<String> list = this.A07;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            sbA0U.append('/');
            sbA0U.append(C04790l0.A0q(list, i));
        }
        List<String> list2 = this.A06;
        if (list2 != null) {
            sbA0U.append('?');
            int size2 = list2.size();
            for (int i2 = 0; i2 < size2; i2 += 2) {
                String strA0q = C04790l0.A0q(list2, i2);
                String strA0q2 = C04790l0.A0q(list2, i2 + 1);
                if (i2 > 0) {
                    sbA0U.append('&');
                }
                sbA0U.append(strA0q);
                if (strA0q2 != null) {
                    sbA0U.append('=');
                    sbA0U.append(strA0q2);
                }
            }
        }
        String str5 = this.A01;
        if (str5 != null) {
            sbA0U.append('#');
            sbA0U.append(str5);
        }
        return sbA0U.toString();
    }
}
