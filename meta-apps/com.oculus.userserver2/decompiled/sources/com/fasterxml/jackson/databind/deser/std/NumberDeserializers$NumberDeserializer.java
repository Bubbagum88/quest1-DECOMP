package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$NumberDeserializer extends StdScalarDeserializer<Number> {
    private final void A00(FJ fj) throws IOException, CM {
        String str;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT || enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            str = "isEnabled";
        } else {
            if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                try {
                    if (JsonDeserializer.A01(fj).indexOf(46) < 0) {
                        throw AnonymousClass00.A0B("isEnabled");
                    }
                    throw AnonymousClass00.A0B("isEnabled");
                } catch (IllegalArgumentException unused) {
                    throw AnonymousClass00.A0B("weirdStringException");
                }
            }
            str = "mappingException";
        }
        throw AnonymousClass00.A0B(str);
    }

    public NumberDeserializers$NumberDeserializer() {
        super(Number.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj);
        throw null;
    }
}
