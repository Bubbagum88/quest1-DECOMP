package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.13n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C132813n {
    public String A01;
    public String A04;
    public String A05;
    public List A06;
    public final List A07;
    public String A03 = OacrConstants.AUTO_SPEECH_DOMAIN;
    public String A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
    public int A00 = -1;

    public static String A00(int i, int i2, String str) {
        String A02 = C132713m.A02(str, i, i2, false);
        if (!A02.contains(":")) {
            return C132613l.A02(A02);
        }
        InetAddress A01 = (A02.startsWith("[") && A02.endsWith("]")) ? A01(A02, 1, A02.length() - 1) : A01(A02, 0, A02.length());
        if (A01 == null) {
            return null;
        }
        byte[] address = A01.getAddress();
        int length = address.length;
        if (length != 16) {
            throw new AssertionError();
        }
        int i3 = 0;
        int i4 = -1;
        int i5 = 0;
        int i6 = 0;
        do {
            int i7 = i5;
            while (address[i7] == 0 && address[i7 + 1] == 0 && (i7 = i7 + 2) < 16) {
            }
            int i8 = i7 - i5;
            if (i8 > i6) {
                i4 = i5;
                i6 = i8;
            }
            i5 = i7 + 2;
        } while (i5 < length);
        C13a c13a = new C13a();
        while (true) {
            if (i3 == i4) {
                c13a.A08(58);
                i3 += i6;
                if (i3 == 16) {
                    c13a.A08(58);
                    break;
                }
            } else {
                if (i3 > 0) {
                    c13a.A08(58);
                }
                c13a.A0C(((address[i3] & 255) << 8) | (address[i3 + 1] & 255));
                i3 += 2;
            }
            if (i3 >= length) {
                break;
            }
        }
        return c13a.A04();
    }

    public final void A05(String str) {
        this.A06 = str != null ? C132713m.A04(C132713m.A03(str, " \"'<>#", 0, str.length(), true, false, true, true)) : null;
    }

    public final void A06(String str, String str2) {
        if (str == null) {
            throw AnonymousClass000.A0B("name == null");
        }
        List list = this.A06;
        if (list == null) {
            list = AnonymousClass000.A0R();
            this.A06 = list;
        }
        list.add(C132713m.A03(str, " \"'<>#&=", 0, str.length(), false, false, true, true));
        this.A06.add(str2 != null ? C132713m.A03(str2, " \"'<>#&=", 0, str2.length(), false, false, true, true) : null);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.InetAddress A01(java.lang.String r16, int r17, int r18) {
        /*
            Method dump skipped, instructions count: 214
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C132813n.A01(java.lang.String, int, int):java.net.InetAddress");
    }

    public static void A02(String str, C132813n c132813n, int i, int i2, boolean z, boolean z2) {
        List list;
        String str2;
        String A03 = C132713m.A03(str, " \"<>^`{}|/\\?#", i, i2, z2, false, false, true);
        if (A03.equals(".") || A03.equalsIgnoreCase("%2e")) {
            return;
        }
        if (A03.equals("..") || A03.equalsIgnoreCase("%2e.") || A03.equalsIgnoreCase(".%2e") || A03.equalsIgnoreCase("%2e%2e")) {
            list = c132813n.A07;
            boolean isEmpty = ((String) list.remove(list.size() - 1)).isEmpty();
            str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
            if (isEmpty && !list.isEmpty()) {
                list.set(list.size() - 1, OacrConstants.AUTO_SPEECH_DOMAIN);
                return;
            }
        } else {
            list = c132813n.A07;
            if (C0S9.A0j(list, list.size() - 1).isEmpty()) {
                list.set(list.size() - 1, A03);
            } else {
                list.add(A03);
            }
            if (!z) {
                return;
            } else {
                str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
            }
        }
        list.add(str2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:194:0x0211, code lost:
    
        if (r7 <= 65535) goto L149;
     */
    /* JADX WARN: Code restructure failed: missing block: B:229:0x00a9, code lost:
    
        if (r7 <= 'z') goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0055, code lost:
    
        if (r7 >= 'A') goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0057, code lost:
    
        if (r7 <= 'Z') goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00a9, code lost:
    
        r5 = r5 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00ab, code lost:
    
        if (r5 >= r1) goto L205;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00ad, code lost:
    
        r7 = r21.charAt(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00b1, code lost:
    
        if (r7 >= 'a') goto L206;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00b3, code lost:
    
        if (r7 >= 'A') goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b7, code lost:
    
        if (r7 < '0') goto L208;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00c4, code lost:
    
        if (r7 == '+') goto L215;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00c8, code lost:
    
        if (r7 == '-') goto L216;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00cc, code lost:
    
        if (r7 != '.') goto L213;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00bb, code lost:
    
        if (r7 <= '9') goto L218;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00bf, code lost:
    
        if (r7 == ':') goto L35;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:37:0x00b3 -> B:32:0x0057). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Integer A03(java.lang.String r21, X.C132713m r22) {
        /*
            Method dump skipped, instructions count: 632
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C132813n.A03(java.lang.String, X.13m):java.lang.Integer");
    }

    public final C132713m A04() {
        String str;
        if (this.A05 == null) {
            str = "scheme == null";
        } else {
            if (this.A04 != null) {
                return new C132713m(this);
            }
            str = "host == null";
        }
        throw AnonymousClass000.A0A(str);
    }

    public C132813n() {
        ArrayList A0R = AnonymousClass000.A0R();
        this.A07 = A0R;
        A0R.add(OacrConstants.AUTO_SPEECH_DOMAIN);
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        String str = this.A05;
        A0L.append(str);
        A0L.append("://");
        String str2 = this.A03;
        if (!str2.isEmpty() || !this.A02.isEmpty()) {
            A0L.append(str2);
            String str3 = this.A02;
            if (!str3.isEmpty()) {
                A0L.append(':');
                A0L.append(str3);
            }
            A0L.append('@');
        }
        String str4 = this.A04;
        if (str4.indexOf(58) != -1) {
            A0L.append('[');
            A0L.append(str4);
            A0L.append(']');
        } else {
            A0L.append(str4);
        }
        int i = this.A00;
        if (i == -1) {
            i = C132713m.A01(str);
        }
        if (i != C132713m.A01(str)) {
            A0L.append(':');
            A0L.append(i);
        }
        List list = this.A07;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            A0L.append('/');
            A0L.append(C0S9.A0j(list, i2));
        }
        List list2 = this.A06;
        if (list2 != null) {
            A0L.append('?');
            int size2 = list2.size();
            for (int i3 = 0; i3 < size2; i3 += 2) {
                String A0j = C0S9.A0j(list2, i3);
                String A0j2 = C0S9.A0j(list2, i3 + 1);
                if (i3 > 0) {
                    A0L.append('&');
                }
                A0L.append(A0j);
                if (A0j2 != null) {
                    A0L.append('=');
                    A0L.append(A0j2);
                }
            }
        }
        String str5 = this.A01;
        if (str5 != null) {
            A0L.append('#');
            A0L.append(str5);
        }
        return A0L.toString();
    }
}
