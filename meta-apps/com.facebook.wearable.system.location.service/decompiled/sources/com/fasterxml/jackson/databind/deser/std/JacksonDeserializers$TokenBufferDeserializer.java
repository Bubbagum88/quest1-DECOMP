package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;
import kotlin.RV;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class JacksonDeserializers$TokenBufferDeserializer extends StdScalarDeserializer<RV> {
    public JacksonDeserializers$TokenBufferDeserializer() {
        super(RV.class);
    }

    public static final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        new RV().A04(abstractC0116Af);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        RV rv = new RV();
        rv.A04(abstractC0116Af);
        return rv;
    }
}
