package retrofit.mime;

import com.facebook.acra.LogCatCollector;
import java.io.UnsupportedEncodingException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

/* loaded from: classes2.dex */
public class TypedString extends TypedByteArray {
    public static byte[] convertToBytes(String str) {
        try {
            return str.getBytes(LogCatCollector.UTF_8_ENCODING);
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // retrofit.mime.TypedByteArray
    public String toString() {
        try {
            return AnonymousClass008.A0C("TypedString[", new String(this.bytes, LogCatCollector.UTF_8_ENCODING), "]");
        } catch (UnsupportedEncodingException unused) {
            throw AnonymousClass000.A0F("Must be able to decode UTF-8");
        }
    }

    public TypedString(String str) {
        super("text/plain; charset=UTF-8", convertToBytes(str));
    }
}
