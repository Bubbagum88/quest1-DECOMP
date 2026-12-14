package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.Currency;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$CurrencyDeserializer extends FromStringDeserializer<Currency> {
    public JdkDeserializers$CurrencyDeserializer() {
        super(Currency.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return Currency.getInstance(str);
    }
}
