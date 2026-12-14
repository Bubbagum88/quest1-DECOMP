package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.Date;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;

/* loaded from: classes2.dex */
public class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A0C(abstractC0116Af, rj);
    }

    private final void A00(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A0C(abstractC0116Af, rj);
    }
}
