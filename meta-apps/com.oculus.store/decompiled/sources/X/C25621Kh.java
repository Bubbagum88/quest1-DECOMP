package X;

import java.security.cert.CertificateParsingException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.Locale;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;

/* renamed from: X.1Kh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25621Kh implements HostnameVerifier {
    public static final C25621Kh A00 = new C25621Kh();

    public static List<String> A00(X509Certificate x509Certificate, int i) throws CertificateParsingException {
        Number number;
        Object obj;
        ArrayList arrayList = new ArrayList();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.EMPTY_LIST;
            }
            for (List<?> list : subjectAlternativeNames) {
                if (list != null && list.size() >= 2 && (number = (Number) list.get(0)) != null && number.intValue() == i && (obj = list.get(1)) != null) {
                    arrayList.add(obj);
                }
            }
            return arrayList;
        } catch (CertificateParsingException unused) {
            return Collections.EMPTY_LIST;
        }
    }

    public final boolean A01(String str, X509Certificate x509Certificate) throws CertificateParsingException {
        int length;
        int length2;
        if (AbstractC25731Ku.A03.matcher(str).matches()) {
            List<String> listA00 = A00(x509Certificate, 7);
            int size = listA00.size();
            for (int i = 0; i < size; i++) {
                if (!str.equalsIgnoreCase(listA00.get(i))) {
                }
            }
            return false;
        }
        Locale locale = Locale.US;
        String lowerCase = str.toLowerCase(locale);
        for (String strA0B : A00(x509Certificate, 2)) {
            String strA0B2 = lowerCase;
            if (lowerCase.length() != 0 && !lowerCase.startsWith(".") && !lowerCase.endsWith("..") && strA0B != null && strA0B.length() != 0 && !strA0B.startsWith(".") && !strA0B.endsWith("..")) {
                if (!lowerCase.endsWith(".")) {
                    strA0B2 = AbstractC10410d4.A0B(lowerCase, '.');
                }
                if (!strA0B.endsWith(".")) {
                    strA0B = AbstractC10410d4.A0B(strA0B, '.');
                }
                String lowerCase2 = strA0B.toLowerCase(locale);
                if (lowerCase2.contains("*")) {
                    if (lowerCase2.startsWith("*.") && lowerCase2.indexOf(42, 1) == -1 && (length = strA0B2.length()) >= lowerCase2.length() && !"*.".equals(lowerCase2)) {
                        String strSubstring = lowerCase2.substring(1);
                        if (!strA0B2.endsWith(strSubstring) || ((length2 = length - strSubstring.length()) > 0 && strA0B2.lastIndexOf(46, length2 - 1) != -1)) {
                        }
                    }
                } else if (strA0B2.equals(lowerCase2)) {
                }
            }
        }
        return false;
        return true;
    }

    @Override // javax.net.ssl.HostnameVerifier
    public final boolean verify(String str, SSLSession sSLSession) {
        try {
            return A01(str, (X509Certificate) sSLSession.getPeerCertificates()[0]);
        } catch (SSLException unused) {
            return false;
        }
    }
}
