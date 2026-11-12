package X;

import java.util.Locale;
import java.util.Map;

/* renamed from: X.0lF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14730lF {
    public static final Map<String, String> A00 = C12230gM.A00("glb", "model/gltf-binary", C12230gM.A04("mkv", "video/x-matroska"));

    public static final String A00(String str) {
        C12060fs.A0P(str, 0);
        int length = str.length() - 1;
        int iA02 = AbstractC11310eY.A02(str, '.', length);
        if (iA02 < 0 || iA02 == length) {
            return null;
        }
        String strA0h = AnonymousClass000.A0h(str, iA02);
        Locale locale = Locale.US;
        C12060fs.A0M(locale);
        String lowerCase = strA0h.toLowerCase(locale);
        String strA0g = AnonymousClass001.A0g(lowerCase, AbstractC14720lE.A01);
        if (strA0g != null) {
            return strA0g;
        }
        String mimeTypeFromExtension = AbstractC14720lE.A00.getMimeTypeFromExtension(lowerCase);
        return mimeTypeFromExtension == null ? AnonymousClass001.A0g(lowerCase, A00) : mimeTypeFromExtension;
    }
}
