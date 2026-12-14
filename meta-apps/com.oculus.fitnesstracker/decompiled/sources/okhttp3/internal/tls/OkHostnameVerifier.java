package okhttp3.internal.tls;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06910gm;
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
import okhttp3.CertificatePinner;
import okhttp3.internal.Util;

/* loaded from: classes2.dex */
public final class OkHostnameVerifier implements HostnameVerifier {
    public static final int ALT_DNS_NAME = 2;
    public static final int ALT_IPA_NAME = 7;
    public static final OkHostnameVerifier INSTANCE = new OkHostnameVerifier();

    public static List allSubjectAltNames(X509Certificate x509Certificate) {
        List subjectAltNames = getSubjectAltNames(x509Certificate, 7);
        List subjectAltNames2 = getSubjectAltNames(x509Certificate, 2);
        ArrayList A0Q = AnonymousClass001.A0Q(subjectAltNames.size() + subjectAltNames2.size());
        A0Q.addAll(subjectAltNames);
        A0Q.addAll(subjectAltNames2);
        return A0Q;
    }

    private boolean verifyIpAddress(String str, X509Certificate x509Certificate) {
        List subjectAltNames = getSubjectAltNames(x509Certificate, 7);
        int size = subjectAltNames.size();
        for (int i = 0; i < size; i++) {
            if (str.equalsIgnoreCase(C06910gm.A0q(subjectAltNames, i))) {
                return true;
            }
        }
        return false;
    }

    public boolean verifyHostname(String str, String str2) {
        int length;
        int length2;
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                str = C06910gm.A0o(AnonymousClass000.A0g(str), '.');
            }
            if (!str2.endsWith(".")) {
                str2 = C06910gm.A0o(AnonymousClass000.A0g(str2), '.');
            }
            String lowerCase = str2.toLowerCase(Locale.US);
            if (!lowerCase.contains("*")) {
                return str.equals(lowerCase);
            }
            if (lowerCase.startsWith(CertificatePinner.Pin.WILDCARD) && lowerCase.indexOf(42, 1) == -1 && (length = str.length()) >= lowerCase.length() && !CertificatePinner.Pin.WILDCARD.equals(lowerCase)) {
                String substring = lowerCase.substring(1);
                if (str.endsWith(substring) && ((length2 = length - substring.length()) <= 0 || str.lastIndexOf(46, length2 - 1) == -1)) {
                    return true;
                }
            }
        }
        return false;
    }

    public static List getSubjectAltNames(X509Certificate x509Certificate, int i) {
        Number number;
        Object obj;
        ArrayList A0i = AnonymousClass000.A0i();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            for (List<?> list : subjectAlternativeNames) {
                if (list != null && list.size() >= 2 && (number = (Number) list.get(0)) != null && number.intValue() == i && (obj = list.get(1)) != null) {
                    A0i.add(obj);
                }
            }
            return A0i;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }

    public boolean verify(String str, X509Certificate x509Certificate) {
        return Util.verifyAsIpAddress(str) ? verifyIpAddress(str, x509Certificate) : verifyHostname(str, x509Certificate);
    }

    private boolean verifyHostname(String str, X509Certificate x509Certificate) {
        String lowerCase = str.toLowerCase(Locale.US);
        Iterator it = getSubjectAltNames(x509Certificate, 2).iterator();
        while (it.hasNext()) {
            if (verifyHostname(lowerCase, AnonymousClass000.A0T(it))) {
                return true;
            }
        }
        return false;
    }

    @Override // javax.net.ssl.HostnameVerifier
    public boolean verify(String str, SSLSession sSLSession) {
        try {
            return verify(str, (X509Certificate) sSLSession.getPeerCertificates()[0]);
        } catch (SSLException unused) {
            return false;
        }
    }
}
