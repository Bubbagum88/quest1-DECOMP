package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.TimeZone;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;

@JacksonStdImpl
/* loaded from: classes.dex */
public class DateDeserializers$CalendarDeserializer extends DateDeserializers$DateBasedDeserializer<Calendar> {
    public final Class<? extends Calendar> _calendarClass;
    public static final DateDeserializers$CalendarDeserializer A01 = new DateDeserializers$CalendarDeserializer();
    public static final DateDeserializers$CalendarDeserializer A00 = new DateDeserializers$CalendarDeserializer(GregorianCalendar.class);

    public DateDeserializers$CalendarDeserializer(Class<? extends Calendar> cls) {
        super(GregorianCalendar.class);
        this._calendarClass = GregorianCalendar.class;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer
    public final /* bridge */ /* synthetic */ DateDeserializers$DateBasedDeserializer A0g(String str, DateFormat dateFormat) {
        return new DateDeserializers$CalendarDeserializer(this, str, dateFormat);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Calendar A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IllegalAccessException, InstantiationException, IOException {
        Date dateA0d = A0d(c0Tv, abstractC02470Tm);
        if (dateA0d == null) {
            return null;
        }
        Class<? extends Calendar> cls = this._calendarClass;
        if (cls == null) {
            Calendar calendar = Calendar.getInstance(abstractC02470Tm._config._base._timeZone);
            calendar.setTime(dateA0d);
            return calendar;
        }
        try {
            Calendar calendarNewInstance = cls.newInstance();
            calendarNewInstance.setTimeInMillis(dateA0d.getTime());
            TimeZone timeZone = abstractC02470Tm._config._base._timeZone;
            if (timeZone != null) {
                calendarNewInstance.setTimeZone(timeZone);
            }
            return calendarNewInstance;
        } catch (Exception e) {
            throw abstractC02470Tm.A0E(this._calendarClass, e);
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
