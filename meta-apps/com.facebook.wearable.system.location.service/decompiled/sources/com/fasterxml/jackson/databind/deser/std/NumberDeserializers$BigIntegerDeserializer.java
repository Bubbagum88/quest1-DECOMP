package com.fasterxml.jackson.databind.deser.std;

import com.facebook.quicklog.QPLConfigConstants;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.math.BigInteger;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.RT;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class NumberDeserializers$BigIntegerDeserializer extends StdScalarDeserializer<BigInteger> {
    private final BigInteger A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_NUMBER_INT) {
            switch (abstractC0116Af.A03().intValue()) {
                case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                case 1:
                    return BigInteger.valueOf(((RT) abstractC0116Af).A09().longValue());
            }
        }
        if (jd == Jd.VALUE_NUMBER_FLOAT) {
            return abstractC0116Af.A07().toBigInteger();
        }
        if (jd != Jd.VALUE_STRING) {
            throw C0143Md.A02("mappingException");
        }
        String A01 = StdDeserializer.A01(abstractC0116Af);
        if (A01.length() == 0) {
            return null;
        }
        try {
            return new BigInteger(A01);
        } catch (IllegalArgumentException unused) {
            throw C0143Md.A02("weirdStringException");
        }
    }

    public NumberDeserializers$BigIntegerDeserializer() {
        super(BigInteger.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }
}
