package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import java.text.DateFormat;
import java.util.Date;

/* loaded from: classes.dex */
public final class DateDeserializers$DateDeserializer extends DateDeserializers$DateBasedDeserializer {
    public static final DateDeserializers$DateDeserializer A00 = new DateDeserializers$DateDeserializer();

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0h(String str, DateFormat dateFormat) {
        return new DateDeserializers$DateDeserializer(this, str, dateFormat);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0MK c0mk, C0LO c0lo) {
        return A0e(c0mk, c0lo);
    }

    public DateDeserializers$DateDeserializer(DateDeserializers$DateDeserializer dateDeserializers$DateDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateDeserializer, str, dateFormat);
    }

    private final void A00(C0MK c0mk, C0LO c0lo) {
        A0e(c0mk, c0lo);
    }

    public DateDeserializers$DateDeserializer() {
        super(Date.class);
    }
}
