package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.2W3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W3 extends C2W5 {
    public static final long serialVersionUID = 1;

    public C2W3(C2ZW c2zw, C2W3 c2w3) {
        super(c2zw, c2w3);
    }

    public static final Object A01(C0OW c0ow, C2V8 c2v8, C2W3 c2w3, C11462Tv c11462Tv) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA07 = c2w3.A07(c2v8);
        if (jsonDeserializerA07 != null) {
            if (c11462Tv != null) {
                c11462Tv.A05();
                c0ow = c11462Tv.A03(c0ow);
                c0ow.A0e();
            }
            return jsonDeserializerA07.A0R(c0ow, c2v8);
        }
        Object objA00 = C2VD.A00(c0ow, c2w3._baseType);
        if (objA00 != null) {
            return objA00;
        }
        if (c0ow.A0W() == EnumC05350hH.START_ARRAY) {
            return C2W5.A02(c0ow, c2v8, c2w3);
        }
        throw C2V8.A00(c0ow, EnumC05350hH.FIELD_NAME, C003303x.A0D("missing property '", c2w3._typePropertyName, "' that is to contain type id  (for class ", c2w3._baseType._class.getName(), ")"));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;LX/2YK;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C2W3(C2WC c2wc, C2YK c2yk, Class cls, String str, boolean z) {
        super(c2wc, c2yk, cls, str, z);
    }
}
