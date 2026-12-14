package okhttp3;

import java.nio.charset.Charset;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.ByteString;

/* loaded from: classes.dex */
public final class Credentials {
    public static String basic(String str, String str2) {
        return basic(str, str2, Charset.forName("ISO-8859-1"));
    }

    public static String basic(String str, String str2, Charset charset) {
        return AnonymousClass001.A0Z(ByteString.of(C03K.A0C(str, ":", str2).getBytes(charset)).base64(), AnonymousClass001.A0i("Basic "));
    }
}
