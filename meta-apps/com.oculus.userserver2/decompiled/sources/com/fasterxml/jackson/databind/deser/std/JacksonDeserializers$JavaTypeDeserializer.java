package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public class JacksonDeserializers$JavaTypeDeserializer extends StdScalarDeserializer<FC> {
    private final FC A00(FJ fj) throws IOException, CM {
        String str;
        Object A03;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
            if (JsonDeserializer.A01(fj).length() == 0) {
                A03 = A03();
                return (FC) A03;
            }
            str = "getTypeFactory";
            throw AnonymousClass00.A0B(str);
        }
        if (enumC0044Bw == EnumC0044Bw.VALUE_EMBEDDED_OBJECT) {
            A03 = fj.A03();
            return (FC) A03;
        }
        str = "mappingException";
        throw AnonymousClass00.A0B(str);
    }

    public JacksonDeserializers$JavaTypeDeserializer() {
        super(FC.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A00(fj);
    }
}
