package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import java.util.Date;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;

/* loaded from: classes2.dex */
public class StdKeySerializers$DateKeySerializer extends StdSerializer<Date> {
    public static final JsonSerializer<?> A00 = new StdKeySerializers$DateKeySerializer();

    public StdKeySerializers$DateKeySerializer() {
        super(Date.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        c0q2.A0G(c0qR, (Date) obj);
    }
}
