package retrofit.mime;

import com.facebook.acra.LogCatCollector;
import java.io.UnsupportedEncodingException;
import kotlin.C0122Wf;
import kotlin.C0Z;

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
            return C0Z.A04("TypedString[", new String(this.bytes, LogCatCollector.UTF_8_ENCODING), "]");
        } catch (UnsupportedEncodingException unused) {
            throw C0122Wf.A07("Must be able to decode UTF-8");
        }
    }

    public TypedString(String str) {
        super("text/plain; charset=UTF-8", convertToBytes(str));
    }
}
