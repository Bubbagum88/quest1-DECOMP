package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.TimeZone;
import kotlin.C0OW;
import kotlin.C2V8;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class DateDeserializers$CalendarDeserializer extends DateDeserializers$DateBasedDeserializer<Calendar> {
    public final Class<? extends Calendar> _calendarClass;
    public static final DateDeserializers$CalendarDeserializer A01 = new DateDeserializers$CalendarDeserializer();
    public static final DateDeserializers$CalendarDeserializer A00 = new DateDeserializers$CalendarDeserializer(GregorianCalendar.class);

    public DateDeserializers$CalendarDeserializer(DateDeserializers$CalendarDeserializer dateDeserializers$CalendarDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$CalendarDeserializer, str, dateFormat);
        this._calendarClass = dateDeserializers$CalendarDeserializer._calendarClass;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Calendar A0R(C0OW c0ow, C2V8 c2v8) throws IllegalAccessException, InstantiationException, IOException {
        Date dateA0d = A0d(c0ow, c2v8);
        if (dateA0d == null) {
            return null;
        }
        Class<? extends Calendar> cls = this._calendarClass;
        if (cls == null) {
            Calendar calendar = Calendar.getInstance(c2v8._config._base._timeZone);
            calendar.setTime(dateA0d);
            return calendar;
        }
        try {
            Calendar calendarNewInstance = cls.newInstance();
            calendarNewInstance.setTimeInMillis(dateA0d.getTime());
            TimeZone timeZone = c2v8._config._base._timeZone;
            if (timeZone != null) {
                calendarNewInstance.setTimeZone(timeZone);
            }
            return calendarNewInstance;
        } catch (Exception e) {
            throw c2v8.A09(this._calendarClass, e);
        }
    }

    public DateDeserializers$CalendarDeserializer(Class<? extends Calendar> cls) {
        super(GregorianCalendar.class);
        this._calendarClass = GregorianCalendar.class;
    }

    public DateDeserializers$CalendarDeserializer() {
        super(Calendar.class);
        this._calendarClass = null;
    }
}
