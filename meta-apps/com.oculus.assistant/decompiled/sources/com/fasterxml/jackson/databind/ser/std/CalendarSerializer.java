package com.fasterxml.jackson.databind.ser.std;

import X.C16d;
import X.C19l;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.text.DateFormat;
import java.util.Calendar;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class CalendarSerializer extends DateTimeSerializerBase {
    public static final CalendarSerializer A00 = new CalendarSerializer();

    public CalendarSerializer(DateFormat dateFormat, boolean z) {
        super(Calendar.class, dateFormat, z);
    }

    public final void A0A(C16d c16d, C19l c19l, Calendar calendar) {
        if (this.A01) {
            c16d.A0O(calendar == null ? 0L : calendar.getTimeInMillis());
            return;
        }
        DateFormat dateFormat = ((DateTimeSerializerBase) this).A00;
        if (dateFormat == null) {
            c19l.A0G(c16d, calendar.getTime());
        } else {
            synchronized (dateFormat) {
                c16d.A0W(dateFormat.format(calendar));
            }
        }
    }

    public CalendarSerializer() {
        this(null, false);
    }
}
