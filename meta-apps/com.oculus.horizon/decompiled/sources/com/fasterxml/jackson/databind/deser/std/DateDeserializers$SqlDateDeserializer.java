package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.sql.Date;
import java.text.DateFormat;
import kotlin.C0OW;
import kotlin.C2V8;

/* loaded from: classes2.dex */
public class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public static final DateDeserializers$SqlDateDeserializer A00 = new DateDeserializers$SqlDateDeserializer();

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Date A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        java.util.Date dateA0d = A0d(c0ow, c2v8);
        if (dateA0d == null) {
            return null;
        }
        return new Date(dateA0d.getTime());
    }

    public DateDeserializers$SqlDateDeserializer(DateDeserializers$SqlDateDeserializer dateDeserializers$SqlDateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$SqlDateDeserializer, str, dateFormat);
    }

    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }
}
