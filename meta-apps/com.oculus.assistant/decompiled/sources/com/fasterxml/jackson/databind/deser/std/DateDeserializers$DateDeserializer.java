package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C19e;
import java.text.DateFormat;
import java.util.Date;

/* loaded from: classes2.dex */
public class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$DateDeserializer A00 = new DateDeserializers$DateDeserializer();

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        return A0b(c16n, c19e);
    }

    private final void A00(C16n c16n, C19e c19e) {
        A0b(c16n, c19e);
    }

    public DateDeserializers$DateDeserializer(DateDeserializers$DateDeserializer dateDeserializers$DateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateDeserializer, str, dateFormat);
    }

    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }
}
