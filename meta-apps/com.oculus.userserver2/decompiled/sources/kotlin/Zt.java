package kotlin;

import java.security.cert.CertificateParsingException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;

/* loaded from: classes2.dex */
public final class Zt implements HostnameVerifier {
    public static boolean A01(String str, String str2) {
        int length;
        int length2;
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                StringBuilder A0M = AnonymousClass00.A0M(str);
                A0M.append('.');
                str = A0M.toString();
            }
            if (!str2.endsWith(".")) {
                StringBuilder A0M2 = AnonymousClass00.A0M(str2);
                A0M2.append('.');
                str2 = A0M2.toString();
            }
            String lowerCase = str2.toLowerCase(Locale.US);
            if (!lowerCase.contains("*")) {
                return str.equals(lowerCase);
            }
            if (lowerCase.startsWith("*.") && lowerCase.indexOf(42, 1) == -1 && (length = str.length()) >= lowerCase.length() && !"*.".equals(lowerCase)) {
                String substring = lowerCase.substring(1);
                if (str.endsWith(substring) && ((length2 = length - substring.length()) <= 0 || str.lastIndexOf(46, length2 - 1) == -1)) {
                    return true;
                }
            }
        }
        return false;
    }

    @Override // javax.net.ssl.HostnameVerifier
    public final boolean verify(String str, SSLSession sSLSession) {
        String str2;
        char c;
        int i;
        char c2;
        try {
            X509Certificate x509Certificate = (X509Certificate) sSLSession.getPeerCertificates()[0];
            if (Zr.A06.matcher(str).matches()) {
                List<String> A00 = A00(x509Certificate, 7);
                int size = A00.size();
                for (int i2 = 0; i2 < size; i2++) {
                    if (str.equalsIgnoreCase(C0122Wf.A0E(A00, i2))) {
                        return true;
                    }
                }
                return false;
            }
            String lowerCase = str.toLowerCase(Locale.US);
            List<String> A002 = A00(x509Certificate, 2);
            int size2 = A002.size();
            int i3 = 0;
            boolean z = false;
            while (i3 < size2) {
                if (A01(lowerCase, C0122Wf.A0E(A002, i3))) {
                    return true;
                }
                i3++;
                z = true;
            }
            if (!z) {
                C0145a1 c0145a1 = new C0145a1(x509Certificate.getSubjectX500Principal());
                c0145a1.A00 = 0;
                String str3 = c0145a1.A03;
                c0145a1.A01 = str3.toCharArray();
                String A02 = C0145a1.A02(c0145a1);
                if (A02 != null) {
                    do {
                        int i4 = c0145a1.A00;
                        int i5 = c0145a1.A02;
                        if (i4 != i5) {
                            char[] cArr = c0145a1.A01;
                            char c3 = cArr[i4];
                            if (c3 == '\"') {
                                int i6 = i4 + 1;
                                c0145a1.A00 = i6;
                                int i7 = i6;
                                while (i7 != i5) {
                                    char c4 = cArr[i7];
                                    if (c4 == '\"') {
                                        int i8 = i7 + 1;
                                        while (true) {
                                            c0145a1.A00 = i8;
                                            if (i8 >= i5 || cArr[i8] != ' ') {
                                                break;
                                            }
                                            i8++;
                                        }
                                        str2 = new String(cArr, i6, i6 - i6);
                                    } else {
                                        if (c4 == '\\') {
                                            cArr[i6] = C0145a1.A00(c0145a1);
                                        } else {
                                            cArr[i6] = c4;
                                        }
                                        i7 = c0145a1.A00 + 1;
                                        c0145a1.A00 = i7;
                                        i6++;
                                    }
                                }
                                throw C0122Wf.A0A("Unexpected end of DN: ", str3);
                            }
                            if (c3 == '#') {
                                if (i4 + 4 >= i5) {
                                    throw C0122Wf.A0A("Unexpected end of DN: ", str3);
                                }
                                int i9 = i4 + 1;
                                while (true) {
                                    c0145a1.A00 = i9;
                                    if (i9 == i5 || (c = cArr[i9]) == '+' || c == ',' || c == ';') {
                                        break;
                                    }
                                    if (c == ' ') {
                                        int i10 = i9 + 1;
                                        while (true) {
                                            c0145a1.A00 = i10;
                                            if (i10 >= i5 || cArr[i10] != ' ') {
                                                break;
                                            }
                                            i10++;
                                        }
                                    } else {
                                        if (c >= 'A' && c <= 'F') {
                                            cArr[i9] = (char) (c + ' ');
                                        }
                                        i9++;
                                    }
                                }
                                int i11 = i9 - i4;
                                if (i11 < 5 || (i11 & 1) == 0) {
                                    throw C0122Wf.A0A("Unexpected end of DN: ", str3);
                                }
                                int i12 = i11 >> 1;
                                int i13 = i4 + 1;
                                for (int i14 = 0; i14 < i12; i14++) {
                                    C0145a1.A01(c0145a1, i13);
                                    i13 += 2;
                                }
                                str2 = new String(cArr, i4, i11);
                            } else if (c3 == '+' || c3 == ',' || c3 == ';') {
                                str2 = "";
                            } else {
                                int i15 = i4;
                                int i16 = i4;
                                while (i15 < i5) {
                                    char c5 = cArr[i15];
                                    if (c5 == ' ') {
                                        int i17 = i16;
                                        int i18 = i16;
                                        i15++;
                                        c0145a1.A00 = i15;
                                        i16++;
                                        cArr[i17] = ' ';
                                        while (i15 < i5 && cArr[i15] == ' ') {
                                            int i19 = i16;
                                            i16++;
                                            cArr[i19] = ' ';
                                            i15++;
                                            c0145a1.A00 = i15;
                                        }
                                        if (i15 == i5 || (c2 = cArr[i15]) == ',' || c2 == '+' || c2 == ';') {
                                            i = i18 - i4;
                                            break;
                                        }
                                    } else {
                                        if (c5 == ';') {
                                            break;
                                        }
                                        if (c5 == '\\') {
                                            int i20 = i16;
                                            i16++;
                                            cArr[i20] = C0145a1.A00(c0145a1);
                                            i15 = c0145a1.A00 + 1;
                                        } else {
                                            if (c5 == '+' || c5 == ',') {
                                                break;
                                            }
                                            int i21 = i16;
                                            i16++;
                                            cArr[i21] = c5;
                                            i15++;
                                        }
                                        c0145a1.A00 = i15;
                                    }
                                }
                                i = i16 - i4;
                                str2 = new String(cArr, i4, i);
                            }
                            if ("cn".equalsIgnoreCase(A02)) {
                                return A01(lowerCase, str2);
                            }
                            int i22 = c0145a1.A00;
                            if (i22 < i5) {
                                char c6 = c0145a1.A01[i22];
                                if (c6 != ',' && c6 != ';' && c6 != '+') {
                                    throw C0122Wf.A0A("Malformed DN: ", str3);
                                }
                                c0145a1.A00 = i22 + 1;
                                A02 = C0145a1.A02(c0145a1);
                            }
                        }
                    } while (A02 != null);
                    throw C0122Wf.A0A("Malformed DN: ", str3);
                }
            }
            return false;
        } catch (SSLException unused) {
            return false;
        }
    }

    public static List<String> A00(X509Certificate x509Certificate, int i) {
        ArrayList A0P = AnonymousClass00.A0P();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            Iterator<List<?>> it = subjectAlternativeNames.iterator();
            while (it.hasNext()) {
                C0122Wf.A0T(it, A0P, i);
            }
            return A0P;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }
}
