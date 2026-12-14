package kotlin;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Gb {
    public static final Uri A00;
    public static final Uri A01;
    public static final Uri A02;
    public static final Uri A03;
    public static final Uri A04;
    public static final Uri A05;
    public static final Uri A06;
    public static final Uri A07;
    public static final Uri A08;
    public static final Uri A09;
    public static final Uri A0A;
    public static final Uri A0B;
    public static final Uri A0C;
    public static final Uri A0D;
    public static final Uri A0E;
    public static final Uri A0F;

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0094, code lost:
    
        if (r1.contains("_") == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x007f, code lost:
    
        if (r1.contains("_") != false) goto L21;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x00e4  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0122  */
    static {
        /*
            Method dump skipped, instructions count: 523
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Gb.<clinit>():void");
    }

    public static SecurityException A00(URISyntaxException uRISyntaxException) {
        return new SecurityException(String.format(Locale.US, "Parsing url %s caused exception: %s.", "content://com.facebook.mobileconfigservice.contentprovider", uRISyntaxException.getMessage()));
    }

    public static void A01(Uri uri, URI uri2) {
        boolean A022 = A02(uri2.getScheme(), uri.getScheme());
        boolean A023 = A02(uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart());
        if (A022 && A023) {
            return;
        }
        String A082 = A022 ? "" : AnonymousClass00.A08(String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri2.getScheme(), uri.getScheme()), AnonymousClass00.A0B(""));
        if (!A023) {
            A082 = AnonymousClass00.A08(String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri2.getSchemeSpecificPart(), uri.getSchemeSpecificPart()), AnonymousClass00.A0B(A082));
        }
        throw new SecurityException(String.format(Locale.US, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", uri2.toString(), uri.toString(), A082, "content://com.facebook.mobileconfigservice.contentprovider"));
    }

    public static boolean A02(@Nullable String str, @Nullable String str2) {
        return (str == null || str.equals("")) ? str2 == null || str2.equals("") : str.equals(str2);
    }
}
