package X;

import android.net.Uri;
import android.text.TextUtils;
import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Locale;

/* renamed from: X.0IZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IZ {
    public static String A00(Uri uri, boolean z) {
        if (uri == null) {
            return "null";
        }
        String scheme = uri.getScheme();
        String encodedQuery = uri.getEncodedQuery();
        if (scheme != null) {
            Locale locale = Locale.US;
            if ("moqt".equals(scheme.toLowerCase(locale)) && encodedQuery != null && uri.isHierarchical()) {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                for (String string : TextUtils.split(encodedQuery, "&")) {
                    if (sbA0l.length() > 0) {
                        sbA0l.append('&');
                    }
                    int iIndexOf = string.indexOf(61);
                    String strSubstring = iIndexOf >= 0 ? string.substring(0, iIndexOf) : string;
                    if ("tok".equals(Uri.decode(strSubstring))) {
                        String strDecode = iIndexOf >= 0 ? Uri.decode(AnonymousClass000.A0h(string, iIndexOf)) : "";
                        sbA0l.append(strSubstring);
                        sbA0l.append('=');
                        if (z) {
                            try {
                                byte[] bArrDigest = MessageDigest.getInstance("SHA-256").digest(strDecode.getBytes(StandardCharsets.UTF_8));
                                StringBuilder sbA0o = AnonymousClass000.A0o("sha256-");
                                for (byte b : bArrDigest) {
                                    sbA0o.append(String.format(locale, "%02x", Byte.valueOf(b)));
                                }
                                string = sbA0o.toString();
                            } catch (NoSuchAlgorithmException e) {
                                throw new IllegalStateException("SHA-256 unavailable", e);
                            }
                        } else {
                            string = "redacted";
                        }
                    }
                    sbA0l.append(string);
                }
                uri = uri.buildUpon().encodedQuery(sbA0l.toString()).build();
            }
        }
        return uri.toString();
    }
}
