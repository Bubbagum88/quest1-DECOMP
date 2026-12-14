package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C05260cY;
import X.C0LQ;
import X.C0MM;
import X.C0Z4;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* loaded from: classes.dex */
public abstract class DateTimeSerializerBase extends StdScalarSerializer implements InterfaceC04030Zr {
    public final DateFormat A00;
    public final boolean A01;

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public abstract void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj);

    public abstract long A0E(Object obj);

    public abstract DateTimeSerializerBase A0F(DateFormat dateFormat, boolean z);

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean A0B(Object obj) {
        return obj == null || A0E(obj) == 0;
    }

    @Override // X.InterfaceC04030Zr
    public final JsonSerializer A1y(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        C05260cY A03;
        if (c0lq != null && (A03 = abstractC02170Ka._config.A06().A03(c0lq.A3J())) != null) {
            if (A03.A00.isNumeric()) {
                return A0F(null, true);
            }
            TimeZone timeZone = A03.A03;
            String str = A03.A01;
            if (str.length() > 0) {
                Locale locale = A03.A02;
                if (locale == null) {
                    locale = abstractC02170Ka._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = abstractC02170Ka._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                return A0F(simpleDateFormat, false);
            }
            if (timeZone != null) {
                DateFormat dateFormat = abstractC02170Ka._config._base._dateFormat;
                DateFormat dateFormat2 = (DateFormat) (dateFormat.getClass() == C0Z4.class ? C0Z4.A06.clone() : dateFormat.clone());
                dateFormat2.setTimeZone(timeZone);
                return A0F(dateFormat2, false);
            }
        }
        return this;
    }

    public DateTimeSerializerBase(Class cls, DateFormat dateFormat, boolean z) {
        super(cls);
        this.A01 = z;
        this.A00 = dateFormat;
    }
}
