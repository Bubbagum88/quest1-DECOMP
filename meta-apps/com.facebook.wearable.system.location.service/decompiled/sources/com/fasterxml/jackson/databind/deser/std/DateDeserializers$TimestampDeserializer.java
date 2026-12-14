package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.sql.Timestamp;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;

/* loaded from: classes2.dex */
public class DateDeserializers$TimestampDeserializer extends DateDeserializers$DateBasedDeserializer<Timestamp> {
    public DateDeserializers$TimestampDeserializer() {
        super(Timestamp.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Timestamp A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return new Timestamp(A0C(abstractC0116Af, rj).getTime());
    }
}
