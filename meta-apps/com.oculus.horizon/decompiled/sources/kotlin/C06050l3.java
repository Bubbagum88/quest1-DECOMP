package kotlin;

import android.annotation.SuppressLint;
import android.net.Uri;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* renamed from: X.0l3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06050l3 {
    /* JADX WARN: Code restructure failed: missing block: B:27:0x00aa, code lost:
    
        if (r1.contains("_") != false) goto L28;
     */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0112  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0154  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.net.Uri A00(java.lang.String r20) {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06050l3.A00(java.lang.String):android.net.Uri");
    }

    public static SecurityException A01(Object obj, URISyntaxException uRISyntaxException) {
        return new SecurityException(String.format(Locale.US, "Parsing url %s caused exception: %s.", obj, uRISyntaxException.getMessage()));
    }

    public static boolean A03(@Nullable String str, @Nullable String str2) {
        return (str == null || str.equals("")) ? str2 == null || str2.equals("") : str.equals(str2);
    }

    public static void A02(Uri uri, String str, URI uri2) {
        boolean zA03 = A03(uri2.getScheme(), uri.getScheme());
        boolean zA032 = A03(uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart());
        if (zA03 && zA032) {
            return;
        }
        String strA0U = zA03 ? "" : AnonymousClass000.A0U(String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri2.getScheme(), uri.getScheme()), AnonymousClass000.A0e(""));
        if (!zA032) {
            strA0U = AnonymousClass000.A0U(String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart()), AnonymousClass000.A0e(strA0U));
        }
        throw new SecurityException(String.format(Locale.US, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", uri2.toString(), uri.toString(), strA0U, str));
    }
}
