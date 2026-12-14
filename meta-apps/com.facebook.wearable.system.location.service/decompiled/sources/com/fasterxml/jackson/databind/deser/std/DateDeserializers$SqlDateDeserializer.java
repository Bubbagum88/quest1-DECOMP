package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.sql.Date;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;

/* loaded from: classes2.dex */
public class DateDeserializers$SqlDateDeserializer extends DateDeserializers$DateBasedDeserializer<Date> {
    public DateDeserializers$SqlDateDeserializer() {
        super(Date.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Date A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        java.util.Date A0C = A0C(abstractC0116Af, rj);
        if (A0C == null) {
            return null;
        }
        return new Date(A0C.getTime());
    }
}
