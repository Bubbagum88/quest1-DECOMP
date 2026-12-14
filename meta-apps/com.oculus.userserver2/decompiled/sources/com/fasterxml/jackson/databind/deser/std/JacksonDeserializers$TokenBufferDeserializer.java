package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C8J;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public class JacksonDeserializers$TokenBufferDeserializer extends StdScalarDeserializer<C8J> {
    public JacksonDeserializers$TokenBufferDeserializer() {
        super(C8J.class);
    }

    public static final void A00(FJ fj) throws IOException, CM {
        new C8J().A04(fj);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        C8J c8j = new C8J();
        c8j.A04(fj);
        return c8j;
    }
}
