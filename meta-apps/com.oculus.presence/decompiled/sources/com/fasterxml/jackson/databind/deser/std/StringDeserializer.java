package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import X.C0vP;
import X.C0va;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringDeserializer extends StdScalarDeserializer {
    public static final StringDeserializer A00 = new StringDeserializer();
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    public static final String A00(C0eT c0eT, C0eK c0eK, StringDeserializer stringDeserializer) {
        String A0R = c0eT.A0R();
        if (A0R != null) {
            return A0R;
        }
        C0va A0Z = c0eT.A0Z();
        if (A0Z != C0va.VALUE_EMBEDDED_OBJECT) {
            throw StdDeserializer.A03(A0Z, c0eK, stringDeserializer);
        }
        Object A0Q = c0eT.A0Q();
        if (A0Q == null) {
            return null;
        }
        return A0Q instanceof byte[] ? C0vP.A01.A01((byte[]) A0Q, false) : A0Q.toString();
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0eT c0eT, C0eK c0eK) {
        return A00(c0eT, c0eK, this);
    }
}
