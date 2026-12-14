package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C11R;
import X.C16n;
import X.C16t;
import X.C18L;
import X.C19B;
import X.C19e;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;

/* loaded from: classes2.dex */
public abstract class DateDeserializers$DateBasedDeserializer extends StdScalarDeserializer implements C19B {
    public final DateFormat _customFormat;
    public final String _formatString;

    public DateDeserializers$DateBasedDeserializer(DateDeserializers$DateBasedDeserializer dateDeserializers$DateBasedDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateBasedDeserializer._valueClass);
        this._customFormat = dateFormat;
        this._formatString = str;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0b(C16n c16n, C19e c19e) {
        Date parse;
        if (this._customFormat == null || c16n.A0R() != C16t.VALUE_STRING) {
            return super.A0b(c16n, c19e);
        }
        String A0B = C16n.A0B(c16n);
        if (A0B.length() == 0) {
            return (Date) A0M();
        }
        synchronized (this._customFormat) {
            try {
                parse = this._customFormat.parse(A0B);
            } catch (ParseException e) {
                throw AnonymousClass000.A09(AnonymousClass002.A0A("Failed to parse Date value '", A0B, "' (format: \"", this._formatString, "\"): ", e.getMessage()));
            }
        }
        return parse;
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        C18L A03;
        DateFormat dateFormat;
        if (interfaceC138418r != null && (A03 = c19e._config.A03().A03(interfaceC138418r.A2o())) != null) {
            TimeZone timeZone = A03.A03;
            String str = A03.A01;
            if (str.length() > 0) {
                Locale locale = A03.A02;
                if (locale == null) {
                    locale = c19e._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = c19e._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                dateFormat = simpleDateFormat;
            } else if (timeZone != null) {
                DateFormat dateFormat2 = c19e._config._base._dateFormat;
                if (dateFormat2.getClass() == C11R.class) {
                    dateFormat = new C11R(timeZone);
                } else {
                    DateFormat dateFormat3 = (DateFormat) dateFormat2.clone();
                    dateFormat3.setTimeZone(timeZone);
                    dateFormat = dateFormat3;
                }
            }
            return this instanceof DateDeserializers$TimestampDeserializer ? new DateDeserializers$TimestampDeserializer((DateDeserializers$TimestampDeserializer) this, str, dateFormat) : this instanceof DateDeserializers$SqlDateDeserializer ? new DateDeserializers$SqlDateDeserializer((DateDeserializers$SqlDateDeserializer) this, str, dateFormat) : this instanceof DateDeserializers$DateDeserializer ? new DateDeserializers$DateDeserializer((DateDeserializers$DateDeserializer) this, str, dateFormat) : new DateDeserializers$CalendarDeserializer((DateDeserializers$CalendarDeserializer) this, str, dateFormat);
        }
        return this;
    }

    public DateDeserializers$DateBasedDeserializer(Class cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }
}
