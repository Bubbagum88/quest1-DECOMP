package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2Us;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringArrayDeserializer extends StdDeserializer<String[]> implements C2V9 {
    public static final StringArrayDeserializer A00 = new StringArrayDeserializer();
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer<String> _elementDeserializer;

    /* JADX WARN: Multi-variable type inference failed */
    public StringArrayDeserializer(JsonDeserializer<?> jsonDeserializer) {
        super((Class<?>) String[].class);
        this._elementDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /* JADX WARN: Type inference failed for: r2v0, types: [com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r2v10 */
    /* JADX WARN: Type inference failed for: r2v3, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v9 */
    @Override // kotlin.C2V9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1w(kotlin.C2ZW r4, kotlin.C2V8 r5) throws kotlin.C2Mu {
        /*
            r3 = this;
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._elementDeserializer
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0G(r4, r5)
            if (r2 != 0) goto L31
            java.lang.Class<java.lang.String> r2 = java.lang.String.class
            X.2Vy r0 = r5._config
            X.2Wg r0 = r0._base
            X.2VY r1 = r0._typeFactory
            r0 = 0
            X.2WC r0 = r1.A08(r0, r2)
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r5.A04(r4, r0)
        L18:
            if (r2 == 0) goto L27
        L1a:
            java.lang.Class r1 = r2.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L27
            r2 = 0
        L27:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r0 = r3._elementDeserializer
            if (r0 == r2) goto L3c
            com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer
            r0.<init>(r2)
            return r0
        L31:
            boolean r0 = r2 instanceof kotlin.C2V9
            if (r0 == 0) goto L1a
            X.2V9 r2 = (kotlin.C2V9) r2
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r2.A1w(r4, r5)
            goto L18
        L3c:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer.A1w(X.2ZW, X.2V8):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final String[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        String strA0g;
        if (c0ow.A0G()) {
            JsonDeserializer<String> jsonDeserializer = this._elementDeserializer;
            C2Us c2UsA08 = StdDeserializer.A08(c2v8);
            Object[] objArrA01 = c2UsA08.A01();
            int i = 0;
            if (jsonDeserializer != null) {
                while (true) {
                    EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                    if (enumC05350hHA0e == EnumC05350hH.END_ARRAY) {
                        String[] strArr = (String[]) c2UsA08.A03(objArrA01, i, String.class);
                        c2v8.A0F(c2UsA08);
                        return strArr;
                    }
                    String strA0R = enumC05350hHA0e == EnumC05350hH.VALUE_NULL ? null : jsonDeserializer.A0R(c0ow, c2v8);
                    if (i >= objArrA01.length) {
                        objArrA01 = c2UsA08.A02(objArrA01);
                        i = 0;
                    }
                    objArrA01[i] = strA0R;
                    i++;
                }
            } else {
                while (true) {
                    EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
                    if (enumC05350hHA0e2 == EnumC05350hH.END_ARRAY) {
                        String[] strArr2 = (String[]) c2UsA08.A03(objArrA01, i, String.class);
                        c2v8.A0F(c2UsA08);
                        return strArr2;
                    }
                    if (enumC05350hHA0e2 != EnumC05350hH.VALUE_STRING) {
                        if (enumC05350hHA0e2 != EnumC05350hH.VALUE_NULL) {
                            strA0g = c0ow.A0g();
                            if (strA0g == null) {
                                break;
                            }
                        } else {
                            strA0g = null;
                        }
                    } else {
                        strA0g = c0ow.A0h();
                    }
                    if (i >= objArrA01.length) {
                        objArrA01 = c2UsA08.A02(objArrA01);
                        i = 0;
                    }
                    objArrA01[i] = strA0g;
                    i++;
                }
            }
        } else {
            String strA0g2 = null;
            if (!c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                    return null;
                }
                c2v8.A0D();
                throw null;
            }
            String[] strArr3 = new String[1];
            if (c0ow.A0W() == EnumC05350hH.VALUE_NULL || (strA0g2 = c0ow.A0g()) != null) {
                strArr3[0] = strA0g2;
                return strArr3;
            }
        }
        throw c2v8.A07(c0ow.A0W(), String.class);
    }

    public StringArrayDeserializer() {
        super((Class<?>) String[].class);
        this._elementDeserializer = null;
    }
}
