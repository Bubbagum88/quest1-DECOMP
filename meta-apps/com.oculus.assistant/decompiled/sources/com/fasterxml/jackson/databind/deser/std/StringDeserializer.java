package com.fasterxml.jackson.databind.deser.std;

import X.C16f;
import X.C16n;
import X.C16t;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringDeserializer extends StdScalarDeserializer {
    public static final StringDeserializer A00 = new StringDeserializer();
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    public static final String A00(C16n c16n, C19e c19e, StringDeserializer stringDeserializer) {
        String A0b = c16n.A0b();
        if (A0b != null) {
            return A0b;
        }
        C16t A0R = c16n.A0R();
        if (A0R != C16t.VALUE_EMBEDDED_OBJECT) {
            throw JsonDeserializer.A06(A0R, c19e, stringDeserializer);
        }
        Object A0X = c16n.A0X();
        if (A0X == null) {
            return null;
        }
        return A0X instanceof byte[] ? C16f.A01.A01((byte[]) A0X, false) : A0X.toString();
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        return A00(c16n, c19e, this);
    }
}
