package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import java.sql.Date;
import java.text.DateFormat;

/* loaded from: classes2.dex */
public final class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$SqlDateDeserializer A00 = new DateDeserializers$SqlDateDeserializer();

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Date A0O(C0eT c0eT, C0eK c0eK) {
        java.util.Date A0c = A0c(c0eT, c0eK);
        if (A0c == null) {
            return null;
        }
        return new Date(A0c.getTime());
    }

    public DateDeserializers$SqlDateDeserializer(DateDeserializers$SqlDateDeserializer dateDeserializers$SqlDateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$SqlDateDeserializer, str, dateFormat);
    }

    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }
}
