package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.text.DateFormat;
import java.util.Date;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;

/* loaded from: classes.dex */
public class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public static final DateDeserializers$DateDeserializer A00 = new DateDeserializers$DateDeserializer();

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0i(String str, DateFormat dateFormat) {
        return new DateDeserializers$DateDeserializer(this, str, dateFormat);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return A0f(c0qP, c0qG);
    }

    private final void A00(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0f(c0qP, c0qG);
    }

    public DateDeserializers$DateDeserializer(DateDeserializers$DateDeserializer dateDeserializers$DateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateDeserializer, str, dateFormat);
    }

    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }
}
