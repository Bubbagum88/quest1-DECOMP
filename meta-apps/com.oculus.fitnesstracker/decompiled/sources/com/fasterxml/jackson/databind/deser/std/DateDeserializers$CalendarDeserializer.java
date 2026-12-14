package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.TimeZone;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class DateDeserializers$CalendarDeserializer extends DateDeserializers$DateBasedDeserializer {
    public final Class _calendarClass;
    public static final DateDeserializers$CalendarDeserializer A01 = new DateDeserializers$CalendarDeserializer();
    public static final DateDeserializers$CalendarDeserializer A00 = new DateDeserializers$CalendarDeserializer(GregorianCalendar.class);

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0h(String str, DateFormat dateFormat) {
        return new DateDeserializers$CalendarDeserializer(this, str, dateFormat);
    }

    public DateDeserializers$CalendarDeserializer(DateDeserializers$CalendarDeserializer dateDeserializers$CalendarDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$CalendarDeserializer, str, dateFormat);
        this._calendarClass = dateDeserializers$CalendarDeserializer._calendarClass;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Calendar A0O(C0MK c0mk, C0LO c0lo) {
        Date A0e = A0e(c0mk, c0lo);
        if (A0e == null) {
            return null;
        }
        Class cls = this._calendarClass;
        if (cls == null) {
            Calendar calendar = Calendar.getInstance(c0lo._config._base._timeZone);
            calendar.setTime(A0e);
            return calendar;
        }
        try {
            Calendar calendar2 = (Calendar) cls.newInstance();
            calendar2.setTimeInMillis(A0e.getTime());
            TimeZone timeZone = c0lo._config._base._timeZone;
            if (timeZone != null) {
                calendar2.setTimeZone(timeZone);
            }
            return calendar2;
        } catch (Exception e) {
            throw c0lo.A0G(this._calendarClass, e);
        }
    }

    public DateDeserializers$CalendarDeserializer(Class cls) {
        super(GregorianCalendar.class);
        this._calendarClass = GregorianCalendar.class;
    }

    public DateDeserializers$CalendarDeserializer() {
        super(Calendar.class);
        this._calendarClass = null;
    }
}
