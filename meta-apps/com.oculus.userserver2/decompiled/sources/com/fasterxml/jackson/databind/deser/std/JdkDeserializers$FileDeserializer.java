package com.fasterxml.jackson.databind.deser.std;

import java.io.File;
import java.io.IOException;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$FileDeserializer extends FromStringDeserializer<File> {
    public JdkDeserializers$FileDeserializer() {
        super(File.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return new File(str);
    }
}
