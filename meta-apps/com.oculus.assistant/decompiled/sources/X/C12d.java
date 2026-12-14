package X;

import android.os.Build;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.assistant.oacr.OacrConstants;
import java.net.ProxySelector;
import java.security.cert.CertificateParsingException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;

/* renamed from: X.12d, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12d implements HostnameVerifier {
    public static boolean A02(String str, String str2) {
        int length;
        int length2;
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                str = AnonymousClass000.A0J(AnonymousClass000.A0N(str), '.');
            }
            if (!str2.endsWith(".")) {
                str2 = AnonymousClass000.A0J(AnonymousClass000.A0N(str2), '.');
            }
            String A0P = C0SA.A0P(str2);
            if (!A0P.contains("*")) {
                return str.equals(A0P);
            }
            if (A0P.startsWith("*.") && A0P.indexOf(42, 1) == -1 && (length = str.length()) >= A0P.length() && !"*.".equals(A0P)) {
                String substring = A0P.substring(1);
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
            if (C132613l.A06.matcher(str).matches()) {
                List A00 = A00(x509Certificate, 7);
                int size = A00.size();
                for (int i2 = 0; i2 < size; i2++) {
                    if (str.equalsIgnoreCase(C0S9.A0j(A00, i2))) {
                        return true;
                    }
                }
                return false;
            }
            String A0P = C0SA.A0P(str);
            List A002 = A00(x509Certificate, 2);
            int size2 = A002.size();
            int i3 = 0;
            boolean z = false;
            while (i3 < size2) {
                if (A02(A0P, C0S9.A0j(A002, i3))) {
                    return true;
                }
                i3++;
                z = true;
            }
            if (!z) {
                C131812e c131812e = new C131812e(x509Certificate.getSubjectX500Principal());
                c131812e.A00 = 0;
                String str3 = c131812e.A03;
                c131812e.A01 = str3.toCharArray();
                String A02 = C131812e.A02(c131812e);
                if (A02 != null) {
                    do {
                        int i4 = c131812e.A00;
                        int i5 = c131812e.A02;
                        if (i4 != i5) {
                            char[] cArr = c131812e.A01;
                            char c3 = cArr[i4];
                            if (c3 == '\"') {
                                int i6 = i4 + 1;
                                c131812e.A00 = i6;
                                int i7 = i6;
                                while (i7 != i5) {
                                    char c4 = cArr[i7];
                                    if (c4 == '\"') {
                                        int i8 = i7 + 1;
                                        while (true) {
                                            c131812e.A00 = i8;
                                            if (i8 >= i5 || cArr[i8] != ' ') {
                                                break;
                                            }
                                            i8++;
                                        }
                                        str2 = new String(cArr, i6, i6 - i6);
                                    } else {
                                        if (c4 == '\\') {
                                            cArr[i6] = C131812e.A00(c131812e);
                                        } else {
                                            cArr[i6] = c4;
                                        }
                                        i7 = c131812e.A00 + 1;
                                        c131812e.A00 = i7;
                                        i6++;
                                    }
                                }
                                throw AnonymousClass000.A0A(AnonymousClass002.A02("Unexpected end of DN: ", str3));
                            }
                            if (c3 == '#') {
                                if (i4 + 4 >= i5) {
                                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Unexpected end of DN: ", str3));
                                }
                                int i9 = i4 + 1;
                                while (true) {
                                    c131812e.A00 = i9;
                                    if (i9 == i5 || (c = cArr[i9]) == '+' || c == ',' || c == ';') {
                                        break;
                                    }
                                    if (c == ' ') {
                                        int i10 = i9 + 1;
                                        while (true) {
                                            c131812e.A00 = i10;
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
                                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Unexpected end of DN: ", str3));
                                }
                                int i12 = i11 >> 1;
                                int i13 = i4 + 1;
                                for (int i14 = 0; i14 < i12; i14++) {
                                    C131812e.A01(c131812e, i13);
                                    i13 += 2;
                                }
                                str2 = new String(cArr, i4, i11);
                            } else if (c3 == '+' || c3 == ',' || c3 == ';') {
                                str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
                            } else {
                                int i15 = i4;
                                int i16 = i4;
                                while (i15 < i5) {
                                    char c5 = cArr[i15];
                                    if (c5 == ' ') {
                                        int i17 = i16;
                                        int i18 = i16;
                                        i15++;
                                        c131812e.A00 = i15;
                                        i16++;
                                        cArr[i17] = ' ';
                                        while (i15 < i5 && cArr[i15] == ' ') {
                                            int i19 = i16;
                                            i16++;
                                            cArr[i19] = ' ';
                                            i15++;
                                            c131812e.A00 = i15;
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
                                            cArr[i20] = C131812e.A00(c131812e);
                                            i15 = c131812e.A00 + 1;
                                        } else {
                                            if (c5 == '+' || c5 == ',') {
                                                break;
                                            }
                                            int i21 = i16;
                                            i16++;
                                            cArr[i21] = c5;
                                            i15++;
                                        }
                                        c131812e.A00 = i15;
                                    }
                                }
                                i = i16 - i4;
                                str2 = new String(cArr, i4, i);
                            }
                            if ("cn".equalsIgnoreCase(A02)) {
                                return A02(A0P, str2);
                            }
                            int i22 = c131812e.A00;
                            if (i22 < i5) {
                                char c6 = c131812e.A01[i22];
                                if (c6 != ',' && c6 != ';' && c6 != '+') {
                                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Malformed DN: ", str3));
                                }
                                c131812e.A00 = i22 + 1;
                                A02 = C131812e.A02(c131812e);
                            }
                        }
                    } while (A02 != null);
                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Malformed DN: ", str3));
                }
            }
            return false;
        } catch (SSLException unused) {
            return false;
        }
    }

    public static C14H A01() {
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        C14X c14x = new C14X();
        List list = C14H.A0N;
        List list2 = C14H.A0M;
        ProxySelector proxySelector = ProxySelector.getDefault();
        C15Y c15y = C15Y.A00;
        SocketFactory socketFactory = SocketFactory.getDefault();
        C12d c12d = new C12d();
        InterfaceC136515a interfaceC136515a = InterfaceC136515a.A00;
        return new C14H(proxySelector, list2, arrayList, arrayList2, list, socketFactory, c12d, interfaceC136515a, interfaceC136515a, C02500Pp.A01(Build.TIME), new C134714i(), c15y, c14x, C15W.A00, AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS, AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS, AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS);
    }

    public static List A00(X509Certificate x509Certificate, int i) {
        Integer num;
        Object obj;
        ArrayList A0R = AnonymousClass000.A0R();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            for (List<?> list : subjectAlternativeNames) {
                if (list != null && list.size() >= 2 && (num = (Integer) list.get(0)) != null && num.intValue() == i && (obj = list.get(1)) != null) {
                    A0R.add(obj);
                }
            }
            return A0R;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }
}
