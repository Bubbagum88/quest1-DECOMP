package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import java.sql.Timestamp;
import java.text.DateFormat;

/* loaded from: classes2.dex */
public final class DateDeserializers$TimestampDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$TimestampDeserializer A00 = new DateDeserializers$TimestampDeserializer();

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Timestamp A0O(C0eT c0eT, C0eK c0eK) {
        return new Timestamp(A0c(c0eT, c0eK).getTime());
    }

    public DateDeserializers$TimestampDeserializer(DateDeserializers$TimestampDeserializer dateDeserializers$TimestampDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$TimestampDeserializer, str, dateFormat);
    }

    public DateDeserializers$TimestampDeserializer() {
        super(Timestamp.class);
    }
}
