package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C19e;
import java.sql.Timestamp;
import java.text.DateFormat;

/* loaded from: classes2.dex */
public class DateDeserializers$TimestampDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$TimestampDeserializer A00 = new DateDeserializers$TimestampDeserializer();

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Timestamp A0P(C16n c16n, C19e c19e) {
        return new Timestamp(A0b(c16n, c19e).getTime());
    }

    public DateDeserializers$TimestampDeserializer(DateDeserializers$TimestampDeserializer dateDeserializers$TimestampDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$TimestampDeserializer, str, dateFormat);
    }

    public DateDeserializers$TimestampDeserializer() {
        super(Timestamp.class);
    }
}
