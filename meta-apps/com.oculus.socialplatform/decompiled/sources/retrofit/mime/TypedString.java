package retrofit.mime;

import java.io.UnsupportedEncodingException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class TypedString extends TypedByteArray {
    public static byte[] convertToBytes(String str) {
        try {
            return str.getBytes("UTF-8");
        } catch (UnsupportedEncodingException e) {
            throw C1Gf.A0H(e);
        }
    }

    @Override // retrofit.mime.TypedByteArray
    public String toString() {
        try {
            return C03K.A0C("TypedString[", new String(this.bytes, "UTF-8"), "]");
        } catch (UnsupportedEncodingException unused) {
            throw AnonymousClass001.A0L("Must be able to decode UTF-8");
        }
    }

    public TypedString(String str) {
        super("text/plain; charset=UTF-8", convertToBytes(str));
    }
}
