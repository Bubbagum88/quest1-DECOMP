package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Date;
import kotlin.C07o;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qR;
import kotlin.C0qS;

/* loaded from: classes2.dex */
public class StdKeySerializers$CalendarKeySerializer extends StdSerializer<Calendar> {
    public static final JsonSerializer<?> A00 = new StdKeySerializers$CalendarKeySerializer();

    public StdKeySerializers$CalendarKeySerializer() {
        super(Calendar.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        String format;
        long timeInMillis = ((Calendar) obj).getTimeInMillis();
        C0q3 c0q3 = C0q3.WRITE_DATE_KEYS_AS_TIMESTAMPS;
        C07o c07o = c0q2._config;
        if (c07o.A0E(c0q3)) {
            format = String.valueOf(timeInMillis);
        } else {
            DateFormat dateFormat = c0q2._dateFormat;
            if (dateFormat == null) {
                dateFormat = (DateFormat) c07o._base._dateFormat.clone();
                c0q2._dateFormat = dateFormat;
            }
            format = dateFormat.format(new Date(timeInMillis));
        }
        c0qR.A0W(format);
    }
}
