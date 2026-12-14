package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public abstract class DateDeserializers$DateBasedDeserializer<T> extends StdScalarDeserializer<T> implements C5x {
    public final DateFormat _customFormat;
    public final String _formatString;

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0C(FJ fj, FE fe) throws IOException, CM {
        Date parse;
        if (this._customFormat == null || ((C8t) fj).A00 != EnumC0044Bw.VALUE_STRING) {
            return super.A0C(fj, fe);
        }
        String A01 = JsonDeserializer.A01(fj);
        if (A01.length() == 0) {
            return (Date) A03();
        }
        synchronized (this._customFormat) {
            try {
                parse = this._customFormat.parse(A01);
            } catch (ParseException e) {
                StringBuilder A0K = AnonymousClass00.A0K();
                A0K.append("Failed to parse Date value '");
                A0K.append(A01);
                A0K.append("' (format: \"");
                A0K.append(this._formatString);
                A0K.append("\"): ");
                throw AnonymousClass00.A08(AnonymousClass00.A0G(e.getMessage(), A0K));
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
