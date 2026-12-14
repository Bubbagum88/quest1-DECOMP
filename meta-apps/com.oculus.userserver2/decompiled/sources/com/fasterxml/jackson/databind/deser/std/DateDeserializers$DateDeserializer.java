package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.Date;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }

    private final void A00(FJ fj, FE fe) throws IOException, CM {
        A0C(fj, fe);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A0C(fj, fe);
    }
}
