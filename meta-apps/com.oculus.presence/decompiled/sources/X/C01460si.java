package X;

import android.net.Uri;
import java.net.URI;
import java.util.Locale;

/* renamed from: X.0si, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01460si {
    /* JADX WARN: Code restructure failed: missing block: B:18:0x00e4, code lost:
    
        if (r1.contains(com.facebook.errorreporting.lacrima.session.SessionManager.SEPARATOR) == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00cf, code lost:
    
        if (r1.contains(com.facebook.errorreporting.lacrima.session.SessionManager.SEPARATOR) != false) goto L29;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.net.Uri A00(java.lang.String r17) {
        /*
            Method dump skipped, instructions count: 399
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01460si.A00(java.lang.String):android.net.Uri");
    }

    public static SecurityException A01(Object obj, Throwable th) {
        return new SecurityException(String.format(Locale.US, "Parsing url %s caused exception: %s.", obj, th.getMessage()));
    }

    public static boolean A03(String str, String str2) {
        return (str == null || str.equals("")) ? str2 == null || str2.equals("") : str.equals(str2);
    }

    public static void A02(Uri uri, String str, URI uri2) {
        boolean A03 = A03(uri2.getScheme(), uri.getScheme());
        boolean A032 = A03(uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart());
        if (A03 && A032) {
            return;
        }
        String A0k = A03 ? "" : AnonymousClass000.A0k(String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri2.getScheme(), uri.getScheme()), AnonymousClass000.A0n(""));
        if (!A032) {
            A0k = AnonymousClass000.A0k(String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart()), AnonymousClass000.A0n(A0k));
        }
        throw new SecurityException(String.format(Locale.US, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", uri2.toString(), uri.toString(), A0k, str));
    }
}
