package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.TimeZone;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class DateDeserializers$TimeZoneDeserializer extends FromStringDeserializer<TimeZone> {
    public DateDeserializers$TimeZoneDeserializer() {
        super(TimeZone.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return TimeZone.getTimeZone(str);
    }
}
