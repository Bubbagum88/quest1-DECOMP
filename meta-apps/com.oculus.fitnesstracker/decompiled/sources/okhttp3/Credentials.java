package okhttp3;

import X.C000200j;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class Credentials {
    public static String basic(String str, String str2, Charset charset) {
        return C000200j.A0E("Basic ", ByteString.encodeString(C000200j.A0H(str, ":", str2), charset).base64());
    }

    public static String basic(String str, String str2) {
        return basic(str, str2, StandardCharsets.ISO_8859_1);
    }
}
