package androidx.core.net;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import android.net.Uri;

/* loaded from: classes.dex */
public final class UriCompat {
    public static String toSafeString(Uri uri) {
        StringBuilder A0V;
        String scheme = uri.getScheme();
        String schemeSpecificPart = uri.getSchemeSpecificPart();
        if (scheme != null) {
            if (scheme.equalsIgnoreCase("tel") || scheme.equalsIgnoreCase("sip") || scheme.equalsIgnoreCase("sms") || scheme.equalsIgnoreCase("smsto") || scheme.equalsIgnoreCase(MailTo.MAILTO) || scheme.equalsIgnoreCase("nfc")) {
                A0V = AnonymousClass003.A0V(64);
                A0V.append(scheme);
                A0V.append(':');
                if (schemeSpecificPart != null) {
                    for (int i = 0; i < schemeSpecificPart.length(); i++) {
                        char charAt = schemeSpecificPart.charAt(i);
                        if (charAt != '-' && charAt != '@' && charAt != '.') {
                            charAt = 'x';
                        }
                        A0V.append(charAt);
                    }
                }
                return A0V.toString();
            }
            if (scheme.equalsIgnoreCase("http") || scheme.equalsIgnoreCase("https") || scheme.equalsIgnoreCase("ftp") || scheme.equalsIgnoreCase("rtsp")) {
                schemeSpecificPart = C00170Hu.A0D("//", uri.getHost() != null ? uri.getHost() : "", uri.getPort() != -1 ? AnonymousClass003.A0S(AnonymousClass000.A0n(":"), uri.getPort()) : "", "/...");
            }
        }
        A0V = AnonymousClass003.A0V(64);
        if (scheme != null) {
            A0V.append(scheme);
            A0V.append(':');
        }
        if (schemeSpecificPart != null) {
            A0V.append(schemeSpecificPart);
        }
        return A0V.toString();
    }
}
