package kotlin;

import com.squareup.okhttp.HttpUrl;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.aN, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0152aN {
    public String A01;
    public String A04;
    public String A05;
    public List<String> A06;
    public final List<String> A07;
    public String A03 = "";
    public String A02 = "";
    public int A00 = -1;

    public static String A00(String str, int i, int i2) {
        String A02 = aO.A02(str, i, i2, false);
        if (!A02.contains(":")) {
            return Zr.A01(A02);
        }
        InetAddress A01 = (A02.startsWith("[") && A02.endsWith("]")) ? A01(A02, 1, A02.length() - 1) : A01(A02, 0, A02.length());
        if (A01 == null) {
            return null;
        }
        byte[] address = A01.getAddress();
        int length = address.length;
        if (length != 16) {
            throw C0122Wf.A06();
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
        aP A012 = aP.A01();
        while (true) {
            if (i3 == i5) {
                A012.A0B(58);
                i3 += i6;
                if (i3 == 16) {
                    A012.A0B(58);
                    break;
                }
            } else {
                if (i3 > 0) {
                    A012.A0B(58);
                }
                A012.A0F(((address[i3] & 255) << 8) | (address[i3 + 1] & 255));
                i3 += 2;
            }
            if (i3 >= length) {
                break;
            }
        }
        return A012.A06();
    }

    public final void A04(String str) {
        this.A06 = str != null ? aO.A04(aO.A03(str, HttpUrl.QUERY_ENCODE_SET, 0, str.length(), true, false, true, true)) : null;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.InetAddress A01(java.lang.String r16, int r17, int r18) {
        /*
            Method dump skipped, instructions count: 201
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0152aN.A01(java.lang.String, int, int):java.net.InetAddress");
    }

    public final aO A03() {
        String str;
        if (this.A05 == null) {
            str = "scheme == null";
        } else {
            if (this.A04 != null) {
                return new aO(this);
            }
            str = "host == null";
        }
        throw AnonymousClass00.A0A(str);
    }

    public C0152aN() {
        ArrayList A0P = AnonymousClass00.A0P();
        this.A07 = A0P;
        A0P.add("");
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        String str = this.A05;
        A0K.append(str);
        A0K.append("://");
        String str2 = this.A03;
        if (!str2.isEmpty() || !this.A02.isEmpty()) {
            A0K.append(str2);
            String str3 = this.A02;
            if (!str3.isEmpty()) {
                A0K.append(':');
                A0K.append(str3);
            }
            A0K.append('@');
        }
        String str4 = this.A04;
        if (str4.indexOf(58) != -1) {
            A0K.append('[');
            A0K.append(str4);
            A0K.append(']');
        } else {
            A0K.append(str4);
        }
        int i = this.A00;
        if (i == -1) {
            i = aO.A01(str);
        }
        if (i != aO.A01(str)) {
            A0K.append(':');
            A0K.append(i);
        }
        List<String> list = this.A07;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            A0K.append('/');
            A0K.append(C0122Wf.A0E(list, i2));
        }
        List<String> list2 = this.A06;
        if (list2 != null) {
            A0K.append('?');
            int size2 = list2.size();
            for (int i3 = 0; i3 < size2; i3 += 2) {
                String A0E = C0122Wf.A0E(list2, i3);
                String A0E2 = C0122Wf.A0E(list2, i3 + 1);
                if (i3 > 0) {
                    A0K.append('&');
                }
                A0K.append(A0E);
                if (A0E2 != null) {
                    A0K.append('=');
                    A0K.append(A0E2);
                }
            }
        }
        String str5 = this.A01;
        if (str5 != null) {
            A0K.append('#');
            A0K.append(str5);
        }
        return A0K.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:118:0x019d, code lost:
    
        if (r9 != false) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:219:0x0285, code lost:
    
        if (r6 <= 65535) goto L175;
     */
    /* JADX WARN: Code restructure failed: missing block: B:254:0x00a9, code lost:
    
        if (r7 <= 'z') goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0055, code lost:
    
        if (r7 >= 'A') goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0057, code lost:
    
        if (r7 <= 'Z') goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00a9, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00ab, code lost:
    
        if (r6 >= r1) goto L230;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00ad, code lost:
    
        r7 = r24.charAt(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00b1, code lost:
    
        if (r7 >= 'a') goto L231;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00b3, code lost:
    
        if (r7 >= 'A') goto L232;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b7, code lost:
    
        if (r7 < '0') goto L233;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00c4, code lost:
    
        if (r7 == '+') goto L240;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00c8, code lost:
    
        if (r7 == '-') goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00cc, code lost:
    
        if (r7 != '.') goto L238;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00bb, code lost:
    
        if (r7 <= '9') goto L243;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00bf, code lost:
    
        if (r7 == ':') goto L35;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:37:0x00b3 -> B:32:0x0057). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Integer A02(java.lang.String r24, kotlin.aO r25) {
        /*
            Method dump skipped, instructions count: 747
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0152aN.A02(java.lang.String, X.aO):java.lang.Integer");
    }
}
