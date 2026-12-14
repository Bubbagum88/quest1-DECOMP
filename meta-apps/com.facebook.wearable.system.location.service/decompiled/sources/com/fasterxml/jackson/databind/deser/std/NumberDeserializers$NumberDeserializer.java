package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$NumberDeserializer extends StdScalarDeserializer<Number> {
    private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String str;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_NUMBER_INT || jd == Jd.VALUE_NUMBER_FLOAT) {
            str = "isEnabled";
        } else {
            if (jd == Jd.VALUE_STRING) {
                try {
                    if (StdDeserializer.A01(abstractC0116Af).indexOf(46) < 0) {
                        throw C0143Md.A02("isEnabled");
                    }
                    throw C0143Md.A02("isEnabled");
                } catch (IllegalArgumentException unused) {
                    throw C0143Md.A02("weirdStringException");
                }
            }
            str = "mappingException";
        }
        throw C0143Md.A02(str);
    }

    public NumberDeserializers$NumberDeserializer() {
        super(Number.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af);
        throw null;
    }
}
