package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import java.sql.Date;
import java.text.DateFormat;

/* loaded from: classes.dex */
public final class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$SqlDateDeserializer A00 = new DateDeserializers$SqlDateDeserializer();

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0h(String str, DateFormat dateFormat) {
        return new DateDeserializers$SqlDateDeserializer(this, str, dateFormat);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Date A0O(C0MK c0mk, C0LO c0lo) {
        java.util.Date A0e = A0e(c0mk, c0lo);
        if (A0e == null) {
            return null;
        }
        return new Date(A0e.getTime());
    }

    public DateDeserializers$SqlDateDeserializer(DateDeserializers$SqlDateDeserializer dateDeserializers$SqlDateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$SqlDateDeserializer, str, dateFormat);
    }

    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }
}
