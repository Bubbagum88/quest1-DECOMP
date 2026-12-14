package okhttp3.internal.tls;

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
import okhttp3.internal.Util;

/* loaded from: classes.dex */
public final class OkHostnameVerifier implements HostnameVerifier {
    public static final OkHostnameVerifier INSTANCE = new OkHostnameVerifier();

    private OkHostnameVerifier() {
    }

    @Override // javax.net.ssl.HostnameVerifier
    public final boolean verify(String str, SSLSession sSLSession) {
        try {
            X509Certificate x509Certificate = (X509Certificate) sSLSession.getPeerCertificates()[0];
            if (Util.verifyAsIpAddress(str)) {
                List<String> subjectAltNames = getSubjectAltNames(x509Certificate, 7);
                int size = subjectAltNames.size();
                for (int i = 0; i < size; i++) {
                    if (str.equalsIgnoreCase(subjectAltNames.get(i))) {
                        return true;
                    }
                }
                return false;
            }
            String lowerCase = str.toLowerCase(Locale.US);
            List<String> subjectAltNames2 = getSubjectAltNames(x509Certificate, 2);
            int size2 = subjectAltNames2.size();
            int i2 = 0;
            boolean z = false;
            while (i2 < size2) {
                if (verifyHostname(lowerCase, subjectAltNames2.get(i2))) {
                    return true;
                }
                i2++;
                z = true;
            }
            if (z) {
                return false;
            }
            DistinguishedNameParser distinguishedNameParser = new DistinguishedNameParser(x509Certificate.getSubjectX500Principal());
            distinguishedNameParser.pos = 0;
            distinguishedNameParser.beg = 0;
            distinguishedNameParser.end = 0;
            distinguishedNameParser.cur = 0;
            distinguishedNameParser.chars = distinguishedNameParser.dn.toCharArray();
            String nextAT = distinguishedNameParser.nextAT();
            String str2 = null;
            if (nextAT != null) {
                do {
                    String str3 = "";
                    if (distinguishedNameParser.pos != distinguishedNameParser.length) {
                        char c = distinguishedNameParser.chars[distinguishedNameParser.pos];
                        if (c == '\"') {
                            distinguishedNameParser.pos++;
                            distinguishedNameParser.beg = distinguishedNameParser.pos;
                            distinguishedNameParser.end = distinguishedNameParser.beg;
                            while (distinguishedNameParser.pos != distinguishedNameParser.length) {
                                if (distinguishedNameParser.chars[distinguishedNameParser.pos] != '\"') {
                                    if (distinguishedNameParser.chars[distinguishedNameParser.pos] == '\\') {
                                        distinguishedNameParser.chars[distinguishedNameParser.end] = distinguishedNameParser.getEscaped();
                                    } else {
                                        distinguishedNameParser.chars[distinguishedNameParser.end] = distinguishedNameParser.chars[distinguishedNameParser.pos];
                                    }
                                    distinguishedNameParser.pos++;
                                    distinguishedNameParser.end++;
                                } else {
                                    distinguishedNameParser.pos++;
                                    while (distinguishedNameParser.pos < distinguishedNameParser.length && distinguishedNameParser.chars[distinguishedNameParser.pos] == ' ') {
                                        distinguishedNameParser.pos++;
                                    }
                                    str3 = new String(distinguishedNameParser.chars, distinguishedNameParser.beg, distinguishedNameParser.end - distinguishedNameParser.beg);
                                }
                            }
                            throw new IllegalStateException("Unexpected end of DN: " + distinguishedNameParser.dn);
                        }
                        if (c == '#') {
                            str3 = distinguishedNameParser.hexAV();
                        } else if (c != '+' && c != ',' && c != ';') {
                            str3 = distinguishedNameParser.escapedAV();
                        }
                        if ("cn".equalsIgnoreCase(nextAT)) {
                            str2 = str3;
                        } else if (distinguishedNameParser.pos < distinguishedNameParser.length) {
                            if (distinguishedNameParser.chars[distinguishedNameParser.pos] != ',' && distinguishedNameParser.chars[distinguishedNameParser.pos] != ';' && distinguishedNameParser.chars[distinguishedNameParser.pos] != '+') {
                                throw new IllegalStateException("Malformed DN: " + distinguishedNameParser.dn);
                            }
                            distinguishedNameParser.pos++;
                            nextAT = distinguishedNameParser.nextAT();
                        }
                    }
                } while (nextAT != null);
                throw new IllegalStateException("Malformed DN: " + distinguishedNameParser.dn);
            }
            if (str2 != null) {
                return verifyHostname(lowerCase, str2);
            }
            return false;
        } catch (SSLException unused) {
            return false;
        }
    }

    public static List<String> allSubjectAltNames(X509Certificate x509Certificate) {
        List<String> subjectAltNames = getSubjectAltNames(x509Certificate, 7);
        List<String> subjectAltNames2 = getSubjectAltNames(x509Certificate, 2);
        ArrayList arrayList = new ArrayList(subjectAltNames.size() + subjectAltNames2.size());
        arrayList.addAll(subjectAltNames);
        arrayList.addAll(subjectAltNames2);
        return arrayList;
    }

    private static List<String> getSubjectAltNames(X509Certificate x509Certificate, int i) {
        Integer num;
        String str;
        ArrayList arrayList = new ArrayList();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            for (List<?> list : subjectAlternativeNames) {
                if (list != null && list.size() >= 2 && (num = (Integer) list.get(0)) != null && num.intValue() == i && (str = (String) list.get(1)) != null) {
                    arrayList.add(str);
                }
            }
            return arrayList;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }

    private static boolean verifyHostname(String str, String str2) {
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                str = str + '.';
            }
            if (!str2.endsWith(".")) {
                str2 = str2 + '.';
            }
            String lowerCase = str2.toLowerCase(Locale.US);
            if (!lowerCase.contains("*")) {
                return str.equals(lowerCase);
            }
            if (!lowerCase.startsWith("*.") || lowerCase.indexOf(42, 1) != -1 || str.length() < lowerCase.length() || "*.".equals(lowerCase)) {
                return false;
            }
            String substring = lowerCase.substring(1);
            if (!str.endsWith(substring)) {
                return false;
            }
            int length = str.length() - substring.length();
            return length <= 0 || str.lastIndexOf(46, length - 1) == -1;
        }
        return false;
    }
}
