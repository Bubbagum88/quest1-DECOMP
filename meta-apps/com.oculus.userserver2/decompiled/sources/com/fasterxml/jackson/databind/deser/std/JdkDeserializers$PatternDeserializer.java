package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.regex.Pattern;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$PatternDeserializer extends FromStringDeserializer<Pattern> {
    public JdkDeserializers$PatternDeserializer() {
        super(Pattern.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return Pattern.compile(str);
    }
}
