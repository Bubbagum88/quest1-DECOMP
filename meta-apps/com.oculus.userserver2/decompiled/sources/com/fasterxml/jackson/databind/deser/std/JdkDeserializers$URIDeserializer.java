package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.net.URI;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$URIDeserializer extends FromStringDeserializer<URI> {
    public JdkDeserializers$URIDeserializer() {
        super(URI.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return URI.create(str);
    }
}
