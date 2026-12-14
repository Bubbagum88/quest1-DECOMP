package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.sql.Date;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Date A04(FJ fj, FE fe) throws IOException, CM {
        java.util.Date A0C = A0C(fj, fe);
        if (A0C == null) {
            return null;
        }
        return new Date(A0C.getTime());
    }
}
