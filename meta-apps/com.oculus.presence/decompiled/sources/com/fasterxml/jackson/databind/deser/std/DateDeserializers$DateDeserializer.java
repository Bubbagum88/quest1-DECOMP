package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import java.text.DateFormat;
import java.util.Date;

/* loaded from: classes2.dex */
public final class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$DateDeserializer A00 = new DateDeserializers$DateDeserializer();

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0eT c0eT, C0eK c0eK) {
        return A0c(c0eT, c0eK);
    }

    private final void A00(C0eT c0eT, C0eK c0eK) {
        A0c(c0eT, c0eK);
    }

    public DateDeserializers$DateDeserializer(DateDeserializers$DateDeserializer dateDeserializers$DateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateDeserializer, str, dateFormat);
    }

    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }
}
