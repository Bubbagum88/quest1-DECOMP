package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1sM;

@JacksonStdImpl
/* loaded from: classes.dex */
public class JacksonDeserializers$TokenBufferDeserializer extends StdScalarDeserializer<C1sM> {
    public static final JacksonDeserializers$TokenBufferDeserializer A00 = new JacksonDeserializers$TokenBufferDeserializer();

    public JacksonDeserializers$TokenBufferDeserializer() {
        super(C1sM.class);
    }

    public static final C1sM A00(C0qP c0qP) throws IOException, C19n {
        C1sM c1sM = new C1sM(c0qP.A0W());
        c1sM.A0k(c0qP);
        return c1sM;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return A00(c0qP);
    }
}
