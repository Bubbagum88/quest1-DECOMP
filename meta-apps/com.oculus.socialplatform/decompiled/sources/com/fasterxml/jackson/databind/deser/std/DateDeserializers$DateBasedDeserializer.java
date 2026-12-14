package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass198;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1tR;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes.dex */
public abstract class DateDeserializers$DateBasedDeserializer<T> extends StdScalarDeserializer<T> implements C1BE {
    public final DateFormat _customFormat;
    public final String _formatString;

    /* JADX WARN: Incorrect types in method signature: (Ljava/text/DateFormat;Ljava/lang/String;)Lcom/fasterxml/jackson/databind/deser/std/DateDeserializers$DateBasedDeserializer<TT;>; */
    public abstract DateDeserializers$DateBasedDeserializer A0i(String str, DateFormat dateFormat);

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0f(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Date parse;
        if (this._customFormat == null || c0qP.A0T() != C19p.VALUE_STRING) {
            return super.A0f(c0qP, c0qG);
        }
        String A0B = C0qP.A0B(c0qP);
        if (A0B.length() == 0) {
            return (Date) A0O();
        }
        synchronized (this._customFormat) {
            try {
                parse = this._customFormat.parse(A0B);
            } catch (ParseException e) {
                throw AnonymousClass001.A0M(C03K.A0G("Failed to parse Date value '", A0B, "' (format: \"", this._formatString, "\"): ", e.getMessage()));
            }
        }
        return parse;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        AnonymousClass198 A06;
        DateFormat dateFormat;
        if (interfaceC07081Ab != null && (A06 = c0qG._config.A02().A06(interfaceC07081Ab.A3o())) != null) {
            TimeZone timeZone = A06.A03;
            String str = A06.A01;
            if (str.length() > 0) {
                Locale locale = A06.A02;
                if (locale == null) {
                    locale = c0qG._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = c0qG._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                dateFormat = simpleDateFormat;
            } else if (timeZone != null) {
                DateFormat dateFormat2 = c0qG._config._base._dateFormat;
                if (dateFormat2.getClass() == C1tR.class) {
                    dateFormat = C1tR.A00(timeZone);
                } else {
                    DateFormat dateFormat3 = (DateFormat) dateFormat2.clone();
                    dateFormat3.setTimeZone(timeZone);
                    dateFormat = dateFormat3;
                }
            }
            return A0i(str, dateFormat);
        }
        return this;
    }

    public DateDeserializers$DateBasedDeserializer(Class<?> cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/deser/std/DateDeserializers$DateBasedDeserializer<TT;>;Ljava/text/DateFormat;Ljava/lang/String;)V */
    public DateDeserializers$DateBasedDeserializer(DateDeserializers$DateBasedDeserializer dateDeserializers$DateBasedDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateBasedDeserializer._valueClass);
        this._customFormat = dateFormat;
        this._formatString = str;
    }
}
