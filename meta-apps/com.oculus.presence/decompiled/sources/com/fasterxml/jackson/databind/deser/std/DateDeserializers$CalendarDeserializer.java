package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.TimeZone;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class DateDeserializers$CalendarDeserializer extends DateDeserializers$DateBasedDeserializer {
    public final Class _calendarClass;
    public static final DateDeserializers$CalendarDeserializer A01 = new DateDeserializers$CalendarDeserializer();
    public static final DateDeserializers$CalendarDeserializer A00 = new DateDeserializers$CalendarDeserializer(GregorianCalendar.class);

    public DateDeserializers$CalendarDeserializer(Class cls) {
        super(GregorianCalendar.class);
        this._calendarClass = GregorianCalendar.class;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Calendar A0O(C0eT c0eT, C0eK c0eK) {
        Date A0c = A0c(c0eT, c0eK);
        if (A0c == null) {
            return null;
        }
        Class cls = this._calendarClass;
        if (cls == null) {
            Calendar calendar = Calendar.getInstance(c0eK.A0L());
            calendar.setTime(A0c);
            return calendar;
        }
        try {
            Calendar calendar2 = (Calendar) cls.newInstance();
            calendar2.setTimeInMillis(A0c.getTime());
            TimeZone A0L = c0eK.A0L();
            if (A0L != null) {
                calendar2.setTimeZone(A0L);
            }
            return calendar2;
        } catch (Exception e) {
            throw c0eK.A0F(this._calendarClass, e);
        }
    }

    public DateDeserializers$CalendarDeserializer(DateDeserializers$CalendarDeserializer dateDeserializers$CalendarDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$CalendarDeserializer, str, dateFormat);
        this._calendarClass = dateDeserializers$CalendarDeserializer._calendarClass;
    }

    public DateDeserializers$CalendarDeserializer() {
        super(Calendar.class);
        this._calendarClass = null;
    }
}
