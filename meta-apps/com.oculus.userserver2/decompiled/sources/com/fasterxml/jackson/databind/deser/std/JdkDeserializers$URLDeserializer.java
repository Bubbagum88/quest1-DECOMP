package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.net.URL;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$URLDeserializer extends FromStringDeserializer<URL> {
    public JdkDeserializers$URLDeserializer() {
        super(URL.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return new URL(str);
    }
}
