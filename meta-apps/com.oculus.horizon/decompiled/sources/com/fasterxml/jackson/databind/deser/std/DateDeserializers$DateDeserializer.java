package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.text.DateFormat;
import java.util.Date;
import kotlin.C0OW;
import kotlin.C2V8;

/* loaded from: classes2.dex */
public class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public static final DateDeserializers$DateDeserializer A00 = new DateDeserializers$DateDeserializer();

    private final void A00(C0OW c0ow, C2V8 c2v8) throws IOException {
        A0d(c0ow, c2v8);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return A0d(c0ow, c2v8);
    }

    public DateDeserializers$DateDeserializer(DateDeserializers$DateDeserializer dateDeserializers$DateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateDeserializer, str, dateFormat);
    }

    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }
}
