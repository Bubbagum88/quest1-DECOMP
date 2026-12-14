package X;

import android.net.Uri;
import com.facebook.assistant.oacr.OacrConstants;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;

/* renamed from: X.0RL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RL {
    /* JADX WARN: Code restructure failed: missing block: B:18:0x00bf, code lost:
    
        if (r1.contains("_") == false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00aa, code lost:
    
        if (r1.contains("_") != false) goto L28;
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
        throw new UnsupportedOperationException("Method not decompiled: X.C0RL.A00(java.lang.String):android.net.Uri");
    }

    public static SecurityException A01(Object obj, URISyntaxException uRISyntaxException) {
        return new SecurityException(String.format(Locale.US, "Parsing url %s caused exception: %s.", obj, uRISyntaxException.getMessage()));
    }

    public static boolean A03(String str, String str2) {
        return (str == null || str.equals(OacrConstants.AUTO_SPEECH_DOMAIN)) ? str2 == null || str2.equals(OacrConstants.AUTO_SPEECH_DOMAIN) : str.equals(str2);
    }

    public static void A02(Uri uri, String str, URI uri2) {
        boolean A03 = A03(uri2.getScheme(), uri.getScheme());
        boolean A032 = A03(uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart());
        if (A03 && A032) {
            return;
        }
        String str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (!A03) {
            str2 = AnonymousClass000.A0G(String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri2.getScheme(), uri.getScheme()), AnonymousClass000.A0N(OacrConstants.AUTO_SPEECH_DOMAIN));
        }
        if (!A032) {
            str2 = AnonymousClass000.A0G(String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart()), AnonymousClass000.A0N(str2));
        }
        throw new SecurityException(String.format(Locale.US, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", uri2.toString(), uri.toString(), str2, str));
    }
}
