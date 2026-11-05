package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.security.cert.X509Certificate;
import java.util.Locale;
import java.util.regex.Pattern;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0k1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0k1 implements HostnameVerifier {
    public static final Pattern A00 = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");

    public static boolean A00(String str, String str2) {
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
    public final boolean verify(String str, SSLSession sSLSession) {
        try {
            return A01(str, (X509Certificate) sSLSession.getPeerCertificates()[0]).A01;
        } catch (SSLException unused) {
            return false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:148:0x0143 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0145  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0jz A01(java.lang.String r18, java.security.cert.X509Certificate r19) throws java.security.cert.CertificateParsingException {
        /*
            Method dump skipped, instructions count: 509
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0k1.A01(java.lang.String, java.security.cert.X509Certificate):X.0jz");
    }
}
