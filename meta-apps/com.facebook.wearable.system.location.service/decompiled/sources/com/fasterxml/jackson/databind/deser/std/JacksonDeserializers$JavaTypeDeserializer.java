package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.SU;

/* loaded from: classes2.dex */
public class JacksonDeserializers$JavaTypeDeserializer extends StdScalarDeserializer<SU> {
    private final SU A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String str;
        Object A04;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_STRING) {
            if (StdDeserializer.A01(abstractC0116Af).length() == 0) {
                A04 = A03();
                return (SU) A04;
            }
            str = "getTypeFactory";
            throw C0143Md.A02(str);
        }
        if (jd == Jd.VALUE_EMBEDDED_OBJECT) {
            A04 = abstractC0116Af.A04();
            return (SU) A04;
        }
        str = "mappingException";
        throw C0143Md.A02(str);
    }

    public JacksonDeserializers$JavaTypeDeserializer() {
        super(SU.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }
}
