package com.facebook.ssl.verification;

import com.facebook.infer.annotation.Nullsafe;
import java.security.cert.CertificateParsingException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.regex.Pattern;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbHostnameVerifier implements HostnameVerifier {
    public static final Pattern VERIFY_AS_IP_ADDRESS = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");

    private List<String> getSubjectAltNames(X509Certificate x509Certificate, int i) throws CertificateParsingException {
        Integer num;
        String str;
        ArrayList arrayList = new ArrayList();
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
    }

    public FbHostnameVerifierResult verify(String str, X509Certificate x509Certificate) {
        List<String> arrayList;
        String str2;
        List<String> arrayList2;
        String str3;
        if (VERIFY_AS_IP_ADDRESS.matcher(str).matches()) {
            try {
                arrayList2 = getSubjectAltNames(x509Certificate, 7);
                str3 = "";
            } catch (CertificateParsingException e) {
                arrayList2 = new ArrayList<>(0);
                str3 = "Failed parsing subjectAltName: " + e.getMessage();
            }
            FbHostnameVerifierResult fbHostnameVerifierResult = new FbHostnameVerifierResult(str);
            fbHostnameVerifierResult.mAttemptedMatchedIpAddress = true;
            fbHostnameVerifierResult.mCommonName = str;
            fbHostnameVerifierResult.mSubjectAlts = arrayList2;
            Iterator<String> it = arrayList2.iterator();
            while (true) {
                if (it.hasNext()) {
                    String next = it.next();
                    if (str.equalsIgnoreCase(next)) {
                        fbHostnameVerifierResult.mMatchedIpAddress = true;
                        fbHostnameVerifierResult.mNameMatched = next;
                        fbHostnameVerifierResult.success();
                        break;
                    }
                } else {
                    fbHostnameVerifierResult.fail();
                    break;
                }
            }
            fbHostnameVerifierResult.mFailMessage = str3;
            return fbHostnameVerifierResult;
        }
        String findMostSpecific = new DistinguishedNameParser(x509Certificate.getSubjectX500Principal()).findMostSpecific("cn");
        try {
            arrayList = getSubjectAltNames(x509Certificate, 2);
            str2 = "";
        } catch (CertificateParsingException e2) {
            arrayList = new ArrayList<>(0);
            str2 = "Failed parsing subjectAltName: " + e2.getMessage();
        }
        FbHostnameVerifierResult fbHostnameVerifierResult2 = new FbHostnameVerifierResult(str);
        fbHostnameVerifierResult2.mCommonName = findMostSpecific;
        fbHostnameVerifierResult2.mSubjectAlts = arrayList;
        String lowerCase = str.toLowerCase(Locale.US);
        Iterator<String> it2 = arrayList.iterator();
        boolean z = false;
        while (true) {
            if (it2.hasNext()) {
                String next2 = it2.next();
                if (verifyHostName(lowerCase, next2)) {
                    fbHostnameVerifierResult2.mMatchedSubjectAltName = true;
                    fbHostnameVerifierResult2.mNameMatched = next2;
                    fbHostnameVerifierResult2.success();
                    break;
                }
                z = true;
            } else if (!z && findMostSpecific != null && verifyHostName(lowerCase, findMostSpecific)) {
                fbHostnameVerifierResult2.mMatchedCommonName = true;
                fbHostnameVerifierResult2.mNameMatched = findMostSpecific;
                fbHostnameVerifierResult2.success();
            } else {
                fbHostnameVerifierResult2.fail();
            }
        }
        fbHostnameVerifierResult2.mFailMessage = str2;
        return fbHostnameVerifierResult2;
    }

    @Override // javax.net.ssl.HostnameVerifier
    public boolean verify(String str, SSLSession sSLSession) {
        try {
            return verify(str, (X509Certificate) sSLSession.getPeerCertificates()[0]).mSuccessful;
        } catch (SSLException unused) {
            return false;
        }
    }

    private boolean verifyHostName(String str, String str2) {
        int length;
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
            if (!lowerCase.startsWith("*.") || lowerCase.indexOf(42, 1) != -1 || (length = str.length()) < lowerCase.length() || "*.".equals(lowerCase)) {
                return false;
            }
            String substring = lowerCase.substring(1);
            if (!str.endsWith(substring)) {
                return false;
            }
            int length2 = length - substring.length();
            return length2 <= 0 || str.lastIndexOf(46, length2 - 1) == -1;
        }
        return false;
    }
}
