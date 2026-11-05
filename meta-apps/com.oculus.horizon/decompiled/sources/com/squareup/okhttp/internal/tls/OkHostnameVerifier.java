package com.squareup.okhttp.internal.tls;

import java.security.cert.CertificateParsingException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class OkHostnameVerifier implements HostnameVerifier {
    public static final int ALT_DNS_NAME = 2;
    public static final int ALT_IPA_NAME = 7;
    public static final OkHostnameVerifier INSTANCE = new OkHostnameVerifier();
    public static final Pattern VERIFY_AS_IP_ADDRESS = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");

    public static List<String> allSubjectAltNames(X509Certificate x509Certificate) throws CertificateParsingException {
        List<String> subjectAltNames = getSubjectAltNames(x509Certificate, 7);
        List<String> subjectAltNames2 = getSubjectAltNames(x509Certificate, 2);
        ArrayList arrayListA0k = AnonymousClass000.A0k(subjectAltNames.size() + subjectAltNames2.size());
        arrayListA0k.addAll(subjectAltNames);
        arrayListA0k.addAll(subjectAltNames2);
        return arrayListA0k;
    }

    private boolean verifyHostName(String str, String str2) {
        int length;
        int length2;
        if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
            if (!str.endsWith(".")) {
                str = AnonymousClass000.A0Y(AnonymousClass000.A0e(str), '.');
            }
            if (!str2.endsWith(".")) {
                str2 = AnonymousClass000.A0Y(AnonymousClass000.A0e(str2), '.');
            }
            String strA0n = C08540qd.A0n(str2);
            if (!strA0n.contains("*")) {
                return str.equals(strA0n);
            }
            if (strA0n.startsWith("*.") && strA0n.indexOf(42, 1) == -1 && (length = str.length()) >= strA0n.length() && !"*.".equals(strA0n)) {
                String strSubstring = strA0n.substring(1);
                if (str.endsWith(strSubstring) && ((length2 = length - strSubstring.length()) <= 0 || str.lastIndexOf(46, length2 - 1) == -1)) {
                    return true;
                }
            }
        }
        return false;
    }

    private boolean verifyIpAddress(String str, X509Certificate x509Certificate) throws CertificateParsingException {
        List<String> subjectAltNames = getSubjectAltNames(x509Certificate, 7);
        int size = subjectAltNames.size();
        for (int i = 0; i < size; i++) {
            if (str.equalsIgnoreCase(C08530qc.A0o(subjectAltNames, i))) {
                return true;
            }
        }
        return false;
    }

    public static boolean verifyAsIpAddress(String str) {
        return C08540qd.A1U(str, VERIFY_AS_IP_ADDRESS);
    }

    public boolean verify(String str, X509Certificate x509Certificate) {
        return C08540qd.A1U(str, VERIFY_AS_IP_ADDRESS) ? verifyIpAddress(str, x509Certificate) : verifyHostName(str, x509Certificate);
    }

    public static List<String> getSubjectAltNames(X509Certificate x509Certificate, int i) throws CertificateParsingException {
        Integer num;
        Object obj;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        try {
            Collection<List<?>> subjectAlternativeNames = x509Certificate.getSubjectAlternativeNames();
            if (subjectAlternativeNames == null) {
                return Collections.emptyList();
            }
            for (List<?> list : subjectAlternativeNames) {
                if (list != null && list.size() >= 2 && (num = (Integer) list.get(0)) != null && num.intValue() == i && (obj = list.get(1)) != null) {
                    arrayListA0j.add(obj);
                }
            }
            return arrayListA0j;
        } catch (CertificateParsingException unused) {
            return Collections.emptyList();
        }
    }

    @Override // javax.net.ssl.HostnameVerifier
    public boolean verify(String str, SSLSession sSLSession) {
        try {
            return verify(str, (X509Certificate) sSLSession.getPeerCertificates()[0]);
        } catch (SSLException unused) {
            return false;
        }
    }

    private boolean verifyHostName(String str, X509Certificate x509Certificate) throws CertificateParsingException {
        String strFindMostSpecific;
        String strA0n = C08540qd.A0n(str);
        List<String> subjectAltNames = getSubjectAltNames(x509Certificate, 2);
        int size = subjectAltNames.size();
        int i = 0;
        boolean z = false;
        while (i < size) {
            if (verifyHostName(strA0n, C08530qc.A0o(subjectAltNames, i))) {
                return true;
            }
            i++;
            z = true;
        }
        if (z || (strFindMostSpecific = new DistinguishedNameParser(x509Certificate.getSubjectX500Principal()).findMostSpecific("cn")) == null) {
            return false;
        }
        return verifyHostName(strA0n, strFindMostSpecific);
    }
}
