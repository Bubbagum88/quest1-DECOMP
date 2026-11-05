package retrofit.mime;

import java.io.UnsupportedEncodingException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class TypedString extends TypedByteArray {
    public static byte[] convertToBytes(String str) {
        try {
            return str.getBytes("UTF-8");
        } catch (UnsupportedEncodingException e) {
            throw C08540qd.A0j(e);
        }
    }

    @Override // retrofit.mime.TypedByteArray
    public String toString() {
        try {
            return C003303x.A09("TypedString[", new String(this.bytes, "UTF-8"), "]");
        } catch (UnsupportedEncodingException unused) {
            throw AnonymousClass000.A0G("Must be able to decode UTF-8");
        }
    }

    public TypedString(String str) {
        super("text/plain; charset=UTF-8", convertToBytes(str));
    }
}
