package com.fasterxml.jackson.databind.ser.std;

import X.C11R;
import X.C16d;
import X.C18L;
import X.C19l;
import X.C1Dn;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Calendar;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;

/* loaded from: classes2.dex */
public abstract class DateTimeSerializerBase extends StdScalarSerializer implements C1Dn {
    public final DateFormat A00;
    public final boolean A01;

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A08(C16d c16d, C19l c19l, Object obj) {
        if (!(this instanceof DateSerializer)) {
            ((CalendarSerializer) this).A0A(c16d, c19l, (Calendar) obj);
            return;
        }
        Date date = (Date) obj;
        if (this.A01) {
            c16d.A0O(date == null ? 0L : date.getTime());
            return;
        }
        DateFormat dateFormat = this.A00;
        if (dateFormat == null) {
            c19l.A0G(c16d, date);
        } else {
            synchronized (dateFormat) {
                c16d.A0W(dateFormat.format(date));
            }
        }
    }

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        C18L A03;
        DateFormat dateFormat;
        if (interfaceC138418r != null && (A03 = c19l._config.A03().A03(interfaceC138418r.A2o())) != null) {
            if (A03.A00.isNumeric()) {
                return this instanceof DateSerializer ? new DateSerializer(null, true) : new CalendarSerializer(null, true);
            }
            TimeZone timeZone = A03.A03;
            String str = A03.A01;
            if (str.length() > 0) {
                Locale locale = A03.A02;
                if (locale == null) {
                    locale = c19l._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = c19l._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                dateFormat = simpleDateFormat;
                if (this instanceof DateSerializer) {
                    return new DateSerializer(simpleDateFormat, false);
                }
            } else if (timeZone != null) {
                DateFormat dateFormat2 = c19l._config._base._dateFormat;
                DateFormat dateFormat3 = (DateFormat) (dateFormat2.getClass() == C11R.class ? C11R.A06.clone() : dateFormat2.clone());
                dateFormat3.setTimeZone(timeZone);
                dateFormat = dateFormat3;
                if (this instanceof DateSerializer) {
                    return new DateSerializer(dateFormat3, false);
                }
            }
            return new CalendarSerializer(dateFormat, false);
        }
        return this;
    }

    public DateTimeSerializerBase(Class cls, DateFormat dateFormat, boolean z) {
        super(cls);
        this.A01 = z;
        this.A00 = dateFormat;
    }
}
