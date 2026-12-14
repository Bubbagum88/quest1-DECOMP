package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Calendar;
import java.util.Date;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.RJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class DateDeserializers$CalendarDeserializer extends DateDeserializers$DateBasedDeserializer<Calendar> {
    public final Class<? extends Calendar> _calendarClass;

    public DateDeserializers$CalendarDeserializer() {
        super(Calendar.class);
        this._calendarClass = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Calendar A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        Date A0C = A0C(abstractC0116Af, rj);
        if (A0C == null) {
            return null;
        }
        Class<? extends Calendar> cls = this._calendarClass;
        if (cls == null) {
            throw C0143Md.A02("constructCalendar");
        }
        try {
            cls.newInstance().setTimeInMillis(A0C.getTime());
            throw C0143Md.A02("getTimeZone");
        } catch (Exception unused) {
            throw C0143Md.A02("instantiationException");
        }
    }
}
