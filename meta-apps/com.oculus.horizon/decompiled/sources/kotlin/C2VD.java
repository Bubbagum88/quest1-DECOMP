package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.2VD, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2VD {
    public abstract C2VD A03(C2ZW c2zw);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static Object A00(C0OW c0ow, C2WC c2wc) throws IOException {
        Class<?> cls = c2wc._class;
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W != null) {
            switch (enumC05350hHA0W.ordinal()) {
                case 7:
                    if (cls.isAssignableFrom(String.class)) {
                        return c0ow.A0h();
                    }
                    break;
                case 8:
                    if (cls.isAssignableFrom(Integer.class)) {
                        return Integer.valueOf(c0ow.A0K());
                    }
                    break;
                case 9:
                    if (cls.isAssignableFrom(Double.class)) {
                        return Double.valueOf(c0ow.A0I());
                    }
                    break;
                case 10:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.TRUE;
                    }
                    break;
                case 11:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.FALSE;
                    }
                    break;
            }
        }
        return null;
    }

    public final Object A04(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (this instanceof C2W6) {
            return C2W6.A01(c0ow, c2v8, (C2W6) this);
        }
        C2W5 c2w5 = (C2W5) this;
        return (!(c2w5 instanceof C2W3) || c0ow.A0W() == EnumC05350hH.START_ARRAY) ? C2W5.A02(c0ow, c2v8, c2w5) : c2w5.A06(c0ow, c2v8);
    }

    public final Object A05(C0OW c0ow, C2V8 c2v8) throws IOException {
        return this instanceof C2W6 ? C2W6.A01(c0ow, c2v8, (C2W6) this) : C2W5.A02(c0ow, c2v8, (C2W5) this);
    }

    public final Object A06(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (this instanceof C2W6) {
            return C2W6.A01(c0ow, c2v8, (C2W6) this);
        }
        C2W5 c2w5 = (C2W5) this;
        if (!(c2w5 instanceof C2W3)) {
            return C2W5.A02(c0ow, c2v8, c2w5);
        }
        C2W3 c2w3 = (C2W3) c2w5;
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.START_OBJECT) {
            enumC05350hHA0W = c0ow.A0e();
        } else if (enumC05350hHA0W == EnumC05350hH.START_ARRAY || enumC05350hHA0W != EnumC05350hH.FIELD_NAME) {
            return C2W3.A01(c0ow, c2v8, c2w3, null);
        }
        C11462Tv c11462Tv = null;
        while (enumC05350hHA0W == EnumC05350hH.FIELD_NAME) {
            String strA0Y = c0ow.A0Y();
            c0ow.A0e();
            if (c2w3._typePropertyName.equals(strA0Y)) {
                String strA0h = c0ow.A0h();
                JsonDeserializer<Object> jsonDeserializerA08 = c2w3.A08(c2v8, strA0h);
                if (!c2w3._typeIdVisible) {
                    if (c11462Tv != null) {
                    }
                    c0ow.A0e();
                    return jsonDeserializerA08.A0R(c0ow, c2v8);
                }
                if (c11462Tv == null) {
                    c11462Tv = new C11462Tv(null);
                }
                c11462Tv.A09(c0ow.A0Y());
                c11462Tv.A0A(strA0h);
                c0ow = C11452Tu.A00(c11462Tv.A03(c0ow), c0ow);
                c0ow.A0e();
                return jsonDeserializerA08.A0R(c0ow, c2v8);
            }
            if (c11462Tv == null) {
                c11462Tv = new C11462Tv(null);
            }
            c11462Tv.A09(strA0Y);
            c11462Tv.A08(c0ow);
            enumC05350hHA0W = c0ow.A0e();
        }
        return C2W3.A01(c0ow, c2v8, c2w3, c11462Tv);
    }
}
