package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Calendar;
import java.util.Date;
import kotlin.AnonymousClass00;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public class DateDeserializers$CalendarDeserializer extends DateDeserializers$DateBasedDeserializer<Calendar> {
    public final Class<? extends Calendar> _calendarClass;

    public DateDeserializers$CalendarDeserializer() {
        super(Calendar.class);
        this._calendarClass = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Calendar A04(FJ fj, FE fe) throws IOException, CM {
        Date A0C = A0C(fj, fe);
        if (A0C == null) {
            return null;
        }
        Class<? extends Calendar> cls = this._calendarClass;
        if (cls == null) {
            throw AnonymousClass00.A0B("constructCalendar");
        }
        try {
            cls.newInstance().setTimeInMillis(A0C.getTime());
            throw AnonymousClass00.A0B("getTimeZone");
        } catch (Exception unused) {
            throw AnonymousClass00.A0B("instantiationException");
        }
    }
}
