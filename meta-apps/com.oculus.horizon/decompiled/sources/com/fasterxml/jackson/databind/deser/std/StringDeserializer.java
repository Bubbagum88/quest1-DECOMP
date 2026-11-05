package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C05440hT;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringDeserializer extends StdScalarDeserializer<String> {
    public static final StringDeserializer A00 = new StringDeserializer();
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    public static final String A00(C0OW c0ow, C2V8 c2v8, StringDeserializer stringDeserializer) throws IOException {
        String strA0g = c0ow.A0g();
        if (strA0g != null) {
            return strA0g;
        }
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W != EnumC05350hH.VALUE_EMBEDDED_OBJECT) {
            throw StdDeserializer.A04(enumC05350hHA0W, c2v8, stringDeserializer);
        }
        Object objA0Q = c0ow.A0Q();
        if (objA0Q == null) {
            return null;
        }
        return objA0Q instanceof byte[] ? C05440hT.A01.A01((byte[]) objA0Q, false) : objA0Q.toString();
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return A00(c0ow, c2v8, this);
    }
}
