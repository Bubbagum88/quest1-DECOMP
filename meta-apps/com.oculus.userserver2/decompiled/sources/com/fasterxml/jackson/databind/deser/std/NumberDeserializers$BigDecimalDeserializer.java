package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.math.BigDecimal;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public class NumberDeserializers$BigDecimalDeserializer extends StdScalarDeserializer<BigDecimal> {
    private final BigDecimal A00(FJ fj) throws IOException, CM {
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT || enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            return fj.A05();
        }
        if (enumC0044Bw != EnumC0044Bw.VALUE_STRING) {
            throw AnonymousClass00.A0B("mappingException");
        }
        String A01 = JsonDeserializer.A01(fj);
        if (A01.length() == 0) {
            return null;
        }
        try {
            return new BigDecimal(A01);
        } catch (IllegalArgumentException unused) {
            throw AnonymousClass00.A0B("weirdStringException");
        }
    }

    public NumberDeserializers$BigDecimalDeserializer() {
        super(BigDecimal.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A00(fj);
    }
}
