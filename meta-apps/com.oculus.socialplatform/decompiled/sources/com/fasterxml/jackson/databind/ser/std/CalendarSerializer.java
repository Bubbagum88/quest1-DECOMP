package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.text.DateFormat;
import java.util.Calendar;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class CalendarSerializer extends DateTimeSerializerBase<Calendar> {
    public static final CalendarSerializer A00 = new CalendarSerializer();

    public CalendarSerializer(DateFormat dateFormat, boolean z) {
        super(Calendar.class, dateFormat, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.DateTimeSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final void serialize(C0qR c0qR, C0q2 c0q2, Calendar calendar) throws IOException, C0qS {
        if (this.A01) {
            c0qR.A0R(calendar == null ? 0L : calendar.getTimeInMillis());
            return;
        }
        DateFormat dateFormat = ((DateTimeSerializerBase) this).A00;
        if (dateFormat == null) {
            c0q2.A0H(c0qR, calendar.getTime());
        } else {
            synchronized (dateFormat) {
                c0qR.A0Z(dateFormat.format(calendar));
            }
        }
    }

    public CalendarSerializer() {
        this(null, false);
    }
}
