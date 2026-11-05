package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.2W5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2W5 extends C2W4 implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C2W5(C2ZW c2zw, C2W5 c2w5) {
        super(c2zw, c2w5);
    }

    public static final Object A02(C0OW c0ow, C2V8 c2v8, C2W5 c2w5) throws IOException {
        EnumC05350hH enumC05350hH;
        StringBuilder sbA0f;
        String name;
        String strA0h;
        boolean zA0G = c0ow.A0G();
        if (zA0G) {
            EnumC05350hH enumC05350hHA0e = c0ow.A0e();
            enumC05350hH = EnumC05350hH.VALUE_STRING;
            if (enumC05350hHA0e == enumC05350hH) {
                strA0h = c0ow.A0h();
                c0ow.A0e();
            } else {
                if (c2w5._defaultImpl == null) {
                    sbA0f = AnonymousClass000.A0f("need JSON String that contains type id (for subtype of ");
                    C08520qb.A1E(c2w5._baseType._class, sbA0f);
                    name = ")";
                    throw C2V8.A00(c0ow, enumC05350hH, AnonymousClass000.A0U(name, sbA0f));
                }
                strA0h = c2w5._idResolver.A41();
            }
        } else {
            if (c2w5._defaultImpl == null) {
                enumC05350hH = EnumC05350hH.START_ARRAY;
                sbA0f = AnonymousClass000.A0f("need JSON Array to contain As.WRAPPER_ARRAY type information for class ");
                name = c2w5._baseType._class.getName();
                throw C2V8.A00(c0ow, enumC05350hH, AnonymousClass000.A0U(name, sbA0f));
            }
            strA0h = c2w5._idResolver.A41();
        }
        JsonDeserializer<Object> jsonDeserializerA08 = c2w5.A08(c2v8, strA0h);
        if (c2w5._typeIdVisible && c0ow.A0W() == EnumC05350hH.START_OBJECT) {
            C11462Tv c11462Tv = new C11462Tv(null);
            c11462Tv.A07();
            c11462Tv.A09(c2w5._typePropertyName);
            c11462Tv.A0A(strA0h);
            c0ow = C11452Tu.A00(c11462Tv.A03(c0ow), c0ow);
            c0ow.A0e();
        }
        Object objA0R = jsonDeserializerA08.A0R(c0ow, c2v8);
        if (zA0G) {
            EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
            EnumC05350hH enumC05350hH2 = EnumC05350hH.END_ARRAY;
            if (enumC05350hHA0e2 != enumC05350hH2) {
                throw C2V8.A00(c0ow, enumC05350hH2, "expected closing END_ARRAY after type information and deserialized value");
            }
        }
        return objA0R;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;LX/2YK;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C2W5(C2WC c2wc, C2YK c2yk, Class cls, String str, boolean z) {
        super(c2wc, c2yk, cls, str, z);
    }
}
