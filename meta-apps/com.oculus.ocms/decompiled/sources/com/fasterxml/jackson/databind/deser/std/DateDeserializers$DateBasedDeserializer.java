package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02000Qs;
import kotlin.C02440Ti;
import kotlin.C04680ko;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

/* loaded from: classes.dex */
public abstract class DateDeserializers$DateBasedDeserializer<T> extends StdScalarDeserializer<T> implements InterfaceC00960Dr {
    public final DateFormat _customFormat;
    public final String _formatString;

    /* JADX WARN: Incorrect types in method signature: (Ljava/text/DateFormat;Ljava/lang/String;)Lcom/fasterxml/jackson/databind/deser/std/DateDeserializers$DateBasedDeserializer<TT;>; */
    public abstract DateDeserializers$DateBasedDeserializer A0g(String str, DateFormat dateFormat);

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0d(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Date date;
        if (this._customFormat == null || c0Tv.A0U() != EnumC04600kS.VALUE_STRING) {
            return super.A0d(c0Tv, abstractC02470Tm);
        }
        String strA0C = C0Tv.A0C(c0Tv);
        if (strA0C.length() == 0) {
            return (Date) A0L();
        }
        synchronized (this._customFormat) {
            try {
                date = this._customFormat.parse(strA0C);
            } catch (ParseException e) {
                throw AnonymousClass000.A0G(AnonymousClass008.A0G("Failed to parse Date value '", strA0C, "' (format: \"", this._formatString, "\"): ", e.getMessage()));
            }
        }
        return date;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        C02000Qs c02000QsA02;
        DateFormat c04680ko;
        if (c0Tn != null && (c02000QsA02 = abstractC02470Tm._config.A03().A02(c0Tn.A39())) != null) {
            TimeZone timeZone = c02000QsA02.A03;
            String str = c02000QsA02.A01;
            if (str.length() > 0) {
                Locale locale = c02000QsA02.A02;
                if (locale == null) {
                    locale = abstractC02470Tm._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = abstractC02470Tm._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                c04680ko = simpleDateFormat;
            } else if (timeZone != null) {
                DateFormat dateFormat = abstractC02470Tm._config._base._dateFormat;
                if (dateFormat.getClass() == C04680ko.class) {
                    c04680ko = new C04680ko(timeZone);
                } else {
                    DateFormat dateFormat2 = (DateFormat) dateFormat.clone();
                    dateFormat2.setTimeZone(timeZone);
                    c04680ko = dateFormat2;
                }
            }
            return A0g(str, c04680ko);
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
