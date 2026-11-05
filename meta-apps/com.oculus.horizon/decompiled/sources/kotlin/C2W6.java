package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.2W6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W6 extends C2W4 implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C2W6(C2ZW c2zw, C2W6 c2w6) {
        super(c2zw, c2w6);
    }

    public static final Object A01(C0OW c0ow, C2V8 c2v8, C2W6 c2w6) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        EnumC05350hH enumC05350hH = EnumC05350hH.START_OBJECT;
        if (enumC05350hHA0W != enumC05350hH) {
            throw C2V8.A00(c0ow, enumC05350hH, C003303x.A02("need JSON Object to contain As.WRAPPER_OBJECT type information for class ", c2w6._baseType._class.getName()));
        }
        EnumC05350hH enumC05350hHA0e = c0ow.A0e();
        EnumC05350hH enumC05350hH2 = EnumC05350hH.FIELD_NAME;
        if (enumC05350hHA0e != enumC05350hH2) {
            throw C2V8.A00(c0ow, enumC05350hH2, C003303x.A09("need JSON String that contains type id (for subtype of ", c2w6._baseType._class.getName(), ")"));
        }
        String strA0h = c0ow.A0h();
        JsonDeserializer<Object> jsonDeserializerA08 = c2w6.A08(c2v8, strA0h);
        c0ow.A0e();
        if (c2w6._typeIdVisible && c0ow.A0W() == enumC05350hH) {
            C11462Tv c11462Tv = new C11462Tv(null);
            c11462Tv.A07();
            c11462Tv.A09(c2w6._typePropertyName);
            c11462Tv.A0A(strA0h);
            c0ow = C11452Tu.A00(c11462Tv.A03(c0ow), c0ow);
            c0ow.A0e();
        }
        Object objA0R = jsonDeserializerA08.A0R(c0ow, c2v8);
        EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
        EnumC05350hH enumC05350hH3 = EnumC05350hH.END_OBJECT;
        if (enumC05350hHA0e2 == enumC05350hH3) {
            return objA0R;
        }
        throw C2V8.A00(c0ow, enumC05350hH3, "expected closing END_OBJECT after type information and deserialized value");
    }

    public C2W6(C2WC c2wc, C2YK c2yk, String str, boolean z) {
        super(c2wc, c2yk, null, str, z);
    }
}
