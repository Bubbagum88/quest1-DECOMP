package X;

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

/* renamed from: X.0ol, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ol implements HostnameVerifier {
    public static final C0ol A00 = new C0ol();

    public static boolean A01(String str, String str2) {
        int length;
        int length2;
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                str = AnonymousClass000.A0l(AnonymousClass000.A0n(str), '.');
            }
            if (!str2.endsWith(".")) {
                str2 = AnonymousClass000.A0l(AnonymousClass000.A0n(str2), '.');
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
        char[] cArr;
        char c2;
        try {
            X509Certificate x509Certificate = (X509Certificate) sSLSession.getPeerCertificates()[0];
            if (AnonymousClass003.A0x(str, C0pY.A06)) {
                List A002 = A00(x509Certificate, 7);
                int size = A002.size();
                for (int i = 0; i < size; i++) {
                    if (str.equalsIgnoreCase(AnonymousClass002.A0t(A002, i))) {
                        return true;
                    }
                }
                return false;
            }
            String lowerCase = str.toLowerCase(Locale.US);
            List A003 = A00(x509Certificate, 2);
            int size2 = A003.size();
            int i2 = 0;
            boolean z = false;
            while (i2 < size2) {
                if (A01(lowerCase, AnonymousClass002.A0t(A003, i2))) {
                    return true;
                }
                i2++;
                z = true;
            }
            if (!z) {
                C0om c0om = new C0om(x509Certificate.getSubjectX500Principal());
                c0om.A00 = 0;
                String str3 = c0om.A03;
                c0om.A01 = str3.toCharArray();
                String A02 = C0om.A02(c0om);
                if (A02 != null) {
                    do {
                        int i3 = c0om.A00;
                        int i4 = c0om.A02;
                        if (i3 != i4) {
                            char[] cArr2 = c0om.A01;
                            char c3 = cArr2[i3];
                            if (c3 == '\"') {
                                int i5 = i3 + 1;
                                c0om.A00 = i5;
                                int i6 = i5;
                                while (i6 != i4) {
                                    char[] cArr3 = c0om.A01;
                                    char c4 = cArr3[i6];
                                    if (c4 == '\"') {
                                        int i7 = i6 + 1;
                                        while (true) {
                                            c0om.A00 = i7;
                                            if (i7 >= i4 || cArr3[i7] != ' ') {
                                                break;
                                            }
                                            i7++;
                                        }
                                        str2 = new String(cArr3, i5, i5 - i5);
                                    } else {
                                        if (c4 == '\\') {
                                            cArr3[i5] = C0om.A00(c0om);
                                        } else {
                                            cArr3[i5] = c4;
                                        }
                                        i6 = c0om.A00 + 1;
                                        c0om.A00 = i6;
                                        i5++;
                                    }
                                }
                                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str3, AnonymousClass000.A0n("Unexpected end of DN: ")));
                            }
                            if (c3 == '#') {
                                if (i3 + 4 >= i4) {
                                    throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str3, AnonymousClass000.A0n("Unexpected end of DN: ")));
                                }
                                int i8 = i3 + 1;
                                while (true) {
                                    c0om.A00 = i8;
                                    if (i8 == i4 || (c = cArr2[i8]) == '+' || c == ',' || c == ';') {
                                        break;
                                    }
                                    if (c == ' ') {
                                        int i9 = i8 + 1;
                                        while (true) {
                                            c0om.A00 = i9;
                                            if (i9 >= i4 || cArr2[i9] != ' ') {
                                                break;
                                            }
                                            i9++;
                                        }
                                    } else {
                                        if (c >= 'A' && c <= 'F') {
                                            cArr2[i8] = (char) (c + ' ');
                                        }
                                        i8++;
                                    }
                                }
                                int i10 = i8 - i3;
                                if (i10 < 5 || (i10 & 1) == 0) {
                                    throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str3, AnonymousClass000.A0n("Unexpected end of DN: ")));
                                }
                                int i11 = i10 >> 1;
                                int i12 = i3 + 1;
                                for (int i13 = 0; i13 < i11; i13++) {
                                    C0om.A01(c0om, i12);
                                    i12 += 2;
                                }
                                str2 = new String(c0om.A01, i3, i10);
                            } else if (c3 == '+' || c3 == ',' || c3 == ';') {
                                str2 = "";
                            } else {
                                int i14 = i3;
                                int i15 = i3;
                                while (true) {
                                    cArr = c0om.A01;
                                    if (i14 >= i4) {
                                        break;
                                    }
                                    char c5 = cArr[i14];
                                    if (c5 == ' ') {
                                        int i16 = i15;
                                        i14++;
                                        c0om.A00 = i14;
                                        i15++;
                                        cArr[i16] = ' ';
                                        while (i14 < i4 && cArr[i14] == ' ') {
                                            int i17 = i15;
                                            i15++;
                                            cArr[i17] = ' ';
                                            i14++;
                                            c0om.A00 = i14;
                                        }
                                        if (i14 == i4 || (c2 = cArr[i14]) == ',' || c2 == '+' || c2 == ';') {
                                            break;
                                        }
                                    } else {
                                        if (c5 == ';') {
                                            break;
                                        }
                                        if (c5 == '\\') {
                                            int i18 = i15;
                                            i15++;
                                            cArr[i18] = C0om.A00(c0om);
                                            i14 = c0om.A00 + 1;
                                        } else {
                                            if (c5 == '+' || c5 == ',') {
                                                break;
                                            }
                                            int i19 = i15;
                                            i15++;
                                            cArr[i19] = c5;
                                            i14++;
                                        }
                                        c0om.A00 = i14;
                                    }
                                }
                                int i20 = i15 - i3;
                                str2 = new String(cArr, i3, i20);
                            }
                            if ("cn".equalsIgnoreCase(A02)) {
                                return A01(lowerCase, str2);
                            }
                            int i21 = c0om.A00;
                            if (i21 < i4) {
                                char c6 = c0om.A01[i21];
                                if (c6 != ',' && c6 != ';' && c6 != '+') {
                                    throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str3, AnonymousClass000.A0n("Malformed DN: ")));
                                }
                                c0om.A00 = i21 + 1;
                                A02 = C0om.A02(c0om);
                            }
                        }
                    } while (A02 != null);
                    throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str3, AnonymousClass000.A0n("Malformed DN: ")));
                }
            }
            return false;
        } catch (SSLException unused) {
            return false;
        }
    }

    public static List A00(X509Certificate x509Certificate, int i) {
        ArrayList A0v = AnonymousClass000.A0v();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            Iterator<List<?>> it = subjectAlternativeNames.iterator();
            while (it.hasNext()) {
                AnonymousClass000.A1R(A0v, it, i);
            }
            return A0v;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }
}
