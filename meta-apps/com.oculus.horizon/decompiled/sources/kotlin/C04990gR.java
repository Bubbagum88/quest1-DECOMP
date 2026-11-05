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

/* renamed from: X.0gR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04990gR implements HostnameVerifier {
    public static boolean A01(String str, String str2) {
        int length;
        int length2;
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                str = AnonymousClass000.A0Y(AnonymousClass000.A0e(str), '.');
            }
            if (!str2.endsWith(".")) {
                str2 = AnonymousClass000.A0Y(AnonymousClass000.A0e(str2), '.');
            }
            String lowerCase = str2.toLowerCase(Locale.US);
            if (!lowerCase.contains("*")) {
                return str.equals(lowerCase);
            }
            if (lowerCase.startsWith("*.") && lowerCase.indexOf(42, 1) == -1 && (length = str.length()) >= lowerCase.length() && !"*.".equals(lowerCase)) {
                String strSubstring = lowerCase.substring(1);
                if (str.endsWith(strSubstring) && ((length2 = length - strSubstring.length()) <= 0 || str.lastIndexOf(46, length2 - 1) == -1)) {
                    return true;
                }
            }
        }
        return false;
    }

    @Override // javax.net.ssl.HostnameVerifier
    public final boolean verify(String str, SSLSession sSLSession) throws CertificateParsingException {
        String str2;
        char c;
        int i;
        char c2;
        try {
            X509Certificate x509Certificate = (X509Certificate) sSLSession.getPeerCertificates()[0];
            if (C0fT.A06.matcher(str).matches()) {
                List<String> listA00 = A00(x509Certificate, 7);
                int size = listA00.size();
                for (int i2 = 0; i2 < size; i2++) {
                    if (str.equalsIgnoreCase(listA00.get(i2))) {
                        return true;
                    }
                }
                return false;
            }
            String lowerCase = str.toLowerCase(Locale.US);
            List<String> listA002 = A00(x509Certificate, 2);
            int size2 = listA002.size();
            int i3 = 0;
            boolean z = false;
            while (i3 < size2) {
                if (A01(lowerCase, listA002.get(i3))) {
                    return true;
                }
                i3++;
                z = true;
            }
            if (!z) {
                C04980gQ c04980gQ = new C04980gQ(x509Certificate.getSubjectX500Principal());
                c04980gQ.A00 = 0;
                String str3 = c04980gQ.A03;
                c04980gQ.A01 = str3.toCharArray();
                String strA02 = C04980gQ.A02(c04980gQ);
                if (strA02 != null) {
                    do {
                        int i4 = c04980gQ.A00;
                        int i5 = c04980gQ.A02;
                        if (i4 != i5) {
                            char[] cArr = c04980gQ.A01;
                            char c3 = cArr[i4];
                            if (c3 == '\"') {
                                int i6 = i4 + 1;
                                c04980gQ.A00 = i6;
                                int i7 = i6;
                                while (i7 != i5) {
                                    char c4 = cArr[i7];
                                    if (c4 == '\"') {
                                        int i8 = i7 + 1;
                                        while (true) {
                                            c04980gQ.A00 = i8;
                                            if (i8 >= i5 || cArr[i8] != ' ') {
                                                break;
                                            }
                                            i8++;
                                        }
                                        str2 = new String(cArr, i6, i6 - i6);
                                    } else {
                                        if (c4 == '\\') {
                                            cArr[i6] = C04980gQ.A00(c04980gQ);
                                        } else {
                                            cArr[i6] = c4;
                                        }
                                        i7 = c04980gQ.A00 + 1;
                                        c04980gQ.A00 = i7;
                                        i6++;
                                    }
                                }
                                throw AnonymousClass000.A0J(AnonymousClass000.A0U(str3, AnonymousClass000.A0e("Unexpected end of DN: ")));
                            }
                            if (c3 == '#') {
                                if (i4 + 4 >= i5) {
                                    throw AnonymousClass000.A0J(AnonymousClass000.A0U(str3, AnonymousClass000.A0e("Unexpected end of DN: ")));
                                }
                                int i9 = i4 + 1;
                                while (true) {
                                    c04980gQ.A00 = i9;
                                    if (i9 == i5 || (c = cArr[i9]) == '+' || c == ',' || c == ';') {
                                        break;
                                    }
                                    if (c == ' ') {
                                        int i10 = i9 + 1;
                                        while (true) {
                                            c04980gQ.A00 = i10;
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
                                    throw AnonymousClass000.A0J(AnonymousClass000.A0U(str3, AnonymousClass000.A0e("Unexpected end of DN: ")));
                                }
                                int i12 = i11 >> 1;
                                int i13 = i4 + 1;
                                for (int i14 = 0; i14 < i12; i14++) {
                                    C04980gQ.A01(c04980gQ, i13);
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
                                        c04980gQ.A00 = i15;
                                        i16++;
                                        cArr[i17] = ' ';
                                        while (i15 < i5 && cArr[i15] == ' ') {
                                            int i19 = i16;
                                            i16++;
                                            cArr[i19] = ' ';
                                            i15++;
                                            c04980gQ.A00 = i15;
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
                                            cArr[i20] = C04980gQ.A00(c04980gQ);
                                            i15 = c04980gQ.A00 + 1;
                                        } else {
                                            if (c5 == '+' || c5 == ',') {
                                                break;
                                            }
                                            int i21 = i16;
                                            i16++;
                                            cArr[i21] = c5;
                                            i15++;
                                        }
                                        c04980gQ.A00 = i15;
                                    }
                                }
                                i = i16 - i4;
                                str2 = new String(cArr, i4, i);
                            }
                            if ("cn".equalsIgnoreCase(strA02)) {
                                return A01(lowerCase, str2);
                            }
                            int i22 = c04980gQ.A00;
                            if (i22 < i5) {
                                char c6 = c04980gQ.A01[i22];
                                if (c6 != ',' && c6 != ';' && c6 != '+') {
                                    throw AnonymousClass000.A0J(AnonymousClass000.A0U(str3, AnonymousClass000.A0e("Malformed DN: ")));
                                }
                                c04980gQ.A00 = i22 + 1;
                                strA02 = C04980gQ.A02(c04980gQ);
                            }
                        }
                    } while (strA02 != null);
                    throw AnonymousClass000.A0J(AnonymousClass000.A0U(str3, AnonymousClass000.A0e("Malformed DN: ")));
                }
            }
            return false;
        } catch (SSLException unused) {
            return false;
        }
    }

    public static List<String> A00(X509Certificate x509Certificate, int i) throws CertificateParsingException {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            Iterator<List<?>> it = subjectAlternativeNames.iterator();
            while (it.hasNext()) {
                AnonymousClass000.A1A(it, arrayListA0j, i);
            }
            return arrayListA0j;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }
}
