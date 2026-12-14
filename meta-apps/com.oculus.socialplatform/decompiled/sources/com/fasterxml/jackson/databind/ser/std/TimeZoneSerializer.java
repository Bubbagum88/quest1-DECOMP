package com.fasterxml.jackson.databind.ser.std;

import java.io.IOException;
import java.util.TimeZone;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1sJ;

/* loaded from: classes2.dex */
public class TimeZoneSerializer extends StdScalarSerializer<TimeZone> {
    public static final TimeZoneSerializer A00 = new TimeZoneSerializer();

    public TimeZoneSerializer() {
        super(TimeZone.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        c0qR.A0Z(((TimeZone) obj).getID());
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdScalarSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        TimeZone timeZone = (TimeZone) obj;
        c1sJ.A02(c0qR, TimeZone.class, timeZone);
        c0qR.A0Z(timeZone.getID());
        c1sJ.A08(c0qR, timeZone);
    }
}
