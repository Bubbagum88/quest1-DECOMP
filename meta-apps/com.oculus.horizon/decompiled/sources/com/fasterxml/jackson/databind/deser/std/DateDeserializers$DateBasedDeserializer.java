package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C09311u2;
import kotlin.C0OW;
import kotlin.C2IL;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2ZW;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public abstract class DateDeserializers$DateBasedDeserializer<T> extends StdScalarDeserializer<T> implements C2V9 {
    public final DateFormat _customFormat;
    public final String _formatString;

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/deser/std/DateDeserializers$DateBasedDeserializer<TT;>;Ljava/text/DateFormat;Ljava/lang/String;)V */
    public DateDeserializers$DateBasedDeserializer(DateDeserializers$DateBasedDeserializer dateDeserializers$DateBasedDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateBasedDeserializer._valueClass);
        this._customFormat = dateFormat;
        this._formatString = str;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0d(C0OW c0ow, C2V8 c2v8) throws IOException {
        Date date;
        if (this._customFormat == null || c0ow.A0W() != EnumC05350hH.VALUE_STRING) {
            return super.A0d(c0ow, c2v8);
        }
        String strA0D = StdDeserializer.A0D(c0ow);
        if (strA0D.length() == 0) {
            return (Date) A0N();
        }
        synchronized (this._customFormat) {
            try {
                date = this._customFormat.parse(strA0D);
            } catch (ParseException e) {
                throw AnonymousClass000.A0H(C003303x.A0E("Failed to parse Date value '", strA0D, "' (format: \"", this._formatString, "\"): ", e.getMessage()));
            }
        }
        return date;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        C2IL c2ilA02;
        DateFormat c09311u2;
        if (c2zw != null && (c2ilA02 = c2v8._config.A02().A02(c2zw.A3F())) != null) {
            TimeZone timeZone = c2ilA02.A03;
            String str = c2ilA02.A01;
            if (str.length() > 0) {
                Locale locale = c2ilA02.A02;
                if (locale == null) {
                    locale = c2v8._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = c2v8._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                c09311u2 = simpleDateFormat;
            } else if (timeZone != null) {
                DateFormat dateFormat = c2v8._config._base._dateFormat;
                if (dateFormat.getClass() == C09311u2.class) {
                    c09311u2 = new C09311u2(timeZone);
                } else {
                    DateFormat dateFormat2 = (DateFormat) dateFormat.clone();
                    dateFormat2.setTimeZone(timeZone);
                    c09311u2 = dateFormat2;
                }
            }
            return this instanceof DateDeserializers$TimestampDeserializer ? new DateDeserializers$TimestampDeserializer((DateDeserializers$TimestampDeserializer) this, str, c09311u2) : this instanceof DateDeserializers$SqlDateDeserializer ? new DateDeserializers$SqlDateDeserializer((DateDeserializers$SqlDateDeserializer) this, str, c09311u2) : this instanceof DateDeserializers$DateDeserializer ? new DateDeserializers$DateDeserializer((DateDeserializers$DateDeserializer) this, str, c09311u2) : new DateDeserializers$CalendarDeserializer((DateDeserializers$CalendarDeserializer) this, str, c09311u2);
        }
        return this;
    }

    public DateDeserializers$DateBasedDeserializer(Class<?> cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }
}
