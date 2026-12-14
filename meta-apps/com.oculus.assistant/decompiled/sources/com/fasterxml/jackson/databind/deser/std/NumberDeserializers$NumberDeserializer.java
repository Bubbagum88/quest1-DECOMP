package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C16t;
import X.C18z;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.math.BigDecimal;
import java.math.BigInteger;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$NumberDeserializer extends StdScalarDeserializer {
    public static final NumberDeserializers$NumberDeserializer A00 = new NumberDeserializers$NumberDeserializer();

    public NumberDeserializers$NumberDeserializer() {
        super(Number.class);
    }

    public static final Number A00(C16n c16n, C19e c19e, NumberDeserializers$NumberDeserializer numberDeserializers$NumberDeserializer) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT) {
            return c19e.A0M(C18z.USE_BIG_INTEGER_FOR_INTS) ? c16n.A0e() : c16n.A0W();
        }
        if (A0R == C16t.VALUE_NUMBER_FLOAT) {
            return c19e.A0M(C18z.USE_BIG_DECIMAL_FOR_FLOATS) ? c16n.A0d() : Double.valueOf(c16n.A0D());
        }
        if (A0R != C16t.VALUE_STRING) {
            throw JsonDeserializer.A06(A0R, c19e, numberDeserializers$NumberDeserializer);
        }
        String A0B = C16n.A0B(c16n);
        try {
            if (A0B.indexOf(46) >= 0) {
                return c19e.A0M(C18z.USE_BIG_DECIMAL_FOR_FLOATS) ? new BigDecimal(A0B) : new Double(A0B);
            }
            if (c19e.A0M(C18z.USE_BIG_INTEGER_FOR_INTS)) {
                return new BigInteger(A0B);
            }
            long parseLong = Long.parseLong(A0B);
            return (parseLong > 2147483647L || parseLong < -2147483648L) ? Long.valueOf(parseLong) : Integer.valueOf((int) parseLong);
        } catch (IllegalArgumentException unused) {
            throw c19e.A0F(numberDeserializers$NumberDeserializer._valueClass, A0B, "not a valid number");
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        return A00(c16n, c19e, this);
    }
}
