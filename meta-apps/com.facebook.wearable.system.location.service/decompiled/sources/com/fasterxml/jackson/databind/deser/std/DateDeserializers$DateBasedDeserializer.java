package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;
import kotlin.AbstractC0116Af;
import kotlin.AnonymousClass00;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.T5;

/* loaded from: classes2.dex */
public abstract class DateDeserializers$DateBasedDeserializer<T> extends StdScalarDeserializer<T> implements T5 {
    public final DateFormat _customFormat;
    public final String _formatString;

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0C(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        Date parse;
        if (this._customFormat == null || ((C5s) abstractC0116Af).A00 != Jd.VALUE_STRING) {
            return super.A0C(abstractC0116Af, rj);
        }
        String A01 = StdDeserializer.A01(abstractC0116Af);
        if (A01.length() == 0) {
            return (Date) A03();
        }
        synchronized (this._customFormat) {
            try {
                parse = this._customFormat.parse(A01);
            } catch (ParseException e) {
                StringBuilder sb = new StringBuilder();
                sb.append("Failed to parse Date value '");
                sb.append(A01);
                sb.append("' (format: \"");
                sb.append(this._formatString);
                sb.append("\"): ");
                throw new IllegalArgumentException(AnonymousClass00.A08(e.getMessage(), sb));
            }
        }
        return parse;
    }

    public DateDeserializers$DateBasedDeserializer(Class<?> cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }
}
