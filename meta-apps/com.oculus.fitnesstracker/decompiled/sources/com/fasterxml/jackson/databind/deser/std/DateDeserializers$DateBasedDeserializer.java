package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C000200j;
import X.C05260cY;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0Z4;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;

/* loaded from: classes.dex */
public abstract class DateDeserializers$DateBasedDeserializer extends StdScalarDeserializer implements InterfaceC04570aq {
    public final DateFormat _customFormat;
    public final String _formatString;

    public abstract DateDeserializers$DateBasedDeserializer A0h(String str, DateFormat dateFormat);

    public DateDeserializers$DateBasedDeserializer(DateDeserializers$DateBasedDeserializer dateDeserializers$DateBasedDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateBasedDeserializer._valueClass);
        this._customFormat = dateFormat;
        this._formatString = str;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0e(C0MK c0mk, C0LO c0lo) {
        Date parse;
        if (this._customFormat == null || c0mk.A0Y() != EnumC05110bw.VALUE_STRING) {
            return super.A0e(c0mk, c0lo);
        }
        String A0F = StdDeserializer.A0F(c0mk);
        if (A0F.length() == 0) {
            return (Date) A0M();
        }
        synchronized (this._customFormat) {
            try {
                parse = this._customFormat.parse(A0F);
            } catch (ParseException e) {
                throw AnonymousClass000.A0E(C000200j.A0L("Failed to parse Date value '", A0F, "' (format: \"", this._formatString, "\"): ", e.getMessage()));
            }
        }
        return parse;
    }

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        C05260cY A03;
        DateFormat dateFormat;
        if (c0lq != null && (A03 = c0lo._config.A06().A03(c0lq.A3J())) != null) {
            TimeZone timeZone = A03.A03;
            String str = A03.A01;
            if (str.length() > 0) {
                Locale locale = A03.A02;
                if (locale == null) {
                    locale = c0lo._config._base._locale;
                }
                dateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = c0lo._config._base._timeZone;
                }
            } else if (timeZone != null) {
                DateFormat dateFormat2 = c0lo._config._base._dateFormat;
                if (dateFormat2.getClass() == C0Z4.class) {
                    dateFormat = new C0Z4(timeZone);
                    return A0h(str, dateFormat);
                }
                dateFormat = (DateFormat) dateFormat2.clone();
            }
            dateFormat.setTimeZone(timeZone);
            return A0h(str, dateFormat);
        }
        return this;
    }

    public DateDeserializers$DateBasedDeserializer(Class cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }
}
