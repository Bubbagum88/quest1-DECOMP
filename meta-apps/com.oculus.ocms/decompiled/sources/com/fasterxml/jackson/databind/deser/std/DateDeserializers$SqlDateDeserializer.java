package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.sql.Date;
import java.text.DateFormat;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public static final DateDeserializers$SqlDateDeserializer A00 = new DateDeserializers$SqlDateDeserializer();

    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0g(String str, DateFormat dateFormat) {
        return new DateDeserializers$SqlDateDeserializer(this, str, dateFormat);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Date A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        java.util.Date dateA0d = A0d(c0Tv, abstractC02470Tm);
        if (dateA0d == null) {
            return null;
        }
        return new Date(dateA0d.getTime());
    }

    public DateDeserializers$SqlDateDeserializer(DateDeserializers$SqlDateDeserializer dateDeserializers$SqlDateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$SqlDateDeserializer, str, dateFormat);
    }
}
