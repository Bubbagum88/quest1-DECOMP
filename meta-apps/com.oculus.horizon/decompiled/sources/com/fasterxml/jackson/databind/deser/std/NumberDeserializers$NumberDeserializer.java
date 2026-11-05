package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;
import kotlin.C0OW;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$NumberDeserializer extends StdScalarDeserializer<Number> {
    public static final NumberDeserializers$NumberDeserializer A00 = new NumberDeserializers$NumberDeserializer();

    public NumberDeserializers$NumberDeserializer() {
        super(Number.class);
    }

    public static final Number A00(C0OW c0ow, C2V8 c2v8, NumberDeserializers$NumberDeserializer numberDeserializers$NumberDeserializer) throws NumberFormatException, IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT) {
            return c2v8.A0H(C2V1.USE_BIG_INTEGER_FOR_INTS) ? c0ow.A0S() : c0ow.A0P();
        }
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return c2v8.A0H(C2V1.USE_BIG_DECIMAL_FOR_FLOATS) ? c0ow.A0R() : Double.valueOf(c0ow.A0I());
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            throw StdDeserializer.A04(enumC05350hHA0W, c2v8, numberDeserializers$NumberDeserializer);
        }
        String strA0D = StdDeserializer.A0D(c0ow);
        try {
            if (strA0D.indexOf(46) >= 0) {
                return c2v8.A0H(C2V1.USE_BIG_DECIMAL_FOR_FLOATS) ? new BigDecimal(strA0D) : new Double(strA0D);
            }
            if (c2v8.A0H(C2V1.USE_BIG_INTEGER_FOR_INTS)) {
                return new BigInteger(strA0D);
            }
            long j = Long.parseLong(strA0D);
            return (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) ? Long.valueOf(j) : Integer.valueOf((int) j);
        } catch (IllegalArgumentException unused) {
            StdDeserializer.A0H(c2v8, numberDeserializers$NumberDeserializer);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return A00(c0ow, c2v8, this);
    }
}
