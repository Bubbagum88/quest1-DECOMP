package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.sql.Date;
import java.text.DateFormat;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;

/* loaded from: classes.dex */
public class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public static final DateDeserializers$SqlDateDeserializer A00 = new DateDeserializers$SqlDateDeserializer();

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0i(String str, DateFormat dateFormat) {
        return new DateDeserializers$SqlDateDeserializer(this, str, dateFormat);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Date A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        java.util.Date A0f = A0f(c0qP, c0qG);
        if (A0f == null) {
            return null;
        }
        return new Date(A0f.getTime());
    }

    public DateDeserializers$SqlDateDeserializer(DateDeserializers$SqlDateDeserializer dateDeserializers$SqlDateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$SqlDateDeserializer, str, dateFormat);
    }

    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }
}
