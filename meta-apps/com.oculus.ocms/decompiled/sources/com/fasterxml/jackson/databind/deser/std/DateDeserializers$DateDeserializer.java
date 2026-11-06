package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.text.DateFormat;
import java.util.Date;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public static final DateDeserializers$DateDeserializer A00 = new DateDeserializers$DateDeserializer();

    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0g(String str, DateFormat dateFormat) {
        return new DateDeserializers$DateDeserializer(this, str, dateFormat);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A0d(c0Tv, abstractC02470Tm);
    }

    private final void A0F(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0d(c0Tv, abstractC02470Tm);
    }

    public DateDeserializers$DateDeserializer(DateDeserializers$DateDeserializer dateDeserializers$DateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateDeserializer, str, dateFormat);
    }
}
