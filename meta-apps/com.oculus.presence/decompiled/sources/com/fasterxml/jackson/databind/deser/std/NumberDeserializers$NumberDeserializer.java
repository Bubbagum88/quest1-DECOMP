package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import X.C0va;
import X.EnumC01810wR;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;
import java.math.BigInteger;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$NumberDeserializer extends StdScalarDeserializer {
    public static final NumberDeserializers$NumberDeserializer A00 = new NumberDeserializers$NumberDeserializer();

    public NumberDeserializers$NumberDeserializer() {
        super(Number.class);
    }

    public static final Number A00(C0eT c0eT, C0eK c0eK, NumberDeserializers$NumberDeserializer numberDeserializers$NumberDeserializer) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT) {
            return c0eK.A0O(EnumC01810wR.A0B) ? c0eT.A0T() : c0eT.A0P();
        }
        if (A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return c0eK.A0O(EnumC01810wR.A0A) ? c0eT.A0S() : Double.valueOf(c0eT.A0H());
        }
        if (A0Z != C0va.VALUE_STRING) {
            throw StdDeserializer.A03(A0Z, c0eK, numberDeserializers$NumberDeserializer);
        }
        String A0A = StdDeserializer.A0A(c0eT);
        try {
            if (A0A.indexOf(46) >= 0) {
                return c0eK.A0O(EnumC01810wR.A0A) ? new BigDecimal(A0A) : new Double(A0A);
            }
            if (c0eK.A0O(EnumC01810wR.A0B)) {
                return new BigInteger(A0A);
            }
            long parseLong = Long.parseLong(A0A);
            return (parseLong > 2147483647L || parseLong < LibraryDBContract.VERSION_NOT_INSTALLED) ? Long.valueOf(parseLong) : Integer.valueOf((int) parseLong);
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(numberDeserializers$NumberDeserializer._valueClass, A0A, "not a valid number");
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0eT c0eT, C0eK c0eK) {
        return A00(c0eT, c0eK, this);
    }
}
