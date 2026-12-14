package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.nio.charset.Charset;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$CharsetDeserializer extends FromStringDeserializer<Charset> {
    public JdkDeserializers$CharsetDeserializer() {
        super(Charset.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return Charset.forName(str);
    }
}
