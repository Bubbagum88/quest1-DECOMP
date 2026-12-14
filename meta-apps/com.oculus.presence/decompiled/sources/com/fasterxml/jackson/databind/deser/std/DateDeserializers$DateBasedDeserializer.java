package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C00170Hu;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.InterfaceC01900wr;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;

/* loaded from: classes2.dex */
public abstract class DateDeserializers$DateBasedDeserializer extends StdScalarDeserializer implements InterfaceC01900wr {
    public final DateFormat _customFormat;
    public final String _formatString;

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final Date A0c(C0eT c0eT, C0eK c0eK) {
        Date parse;
        if (this._customFormat == null || c0eT.A0Z() != C0va.VALUE_STRING) {
            return super.A0c(c0eT, c0eK);
        }
        String A0A = StdDeserializer.A0A(c0eT);
        if (A0A.length() == 0) {
            return (Date) A0J();
        }
        synchronized (this._customFormat) {
            try {
                parse = this._customFormat.parse(A0A);
            } catch (ParseException e) {
                throw AnonymousClass000.A0X(C00170Hu.A0F("Failed to parse Date value '", A0A, "' (format: \"", this._formatString, "\"): ", e.getMessage()));
            }
        }
        return parse;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x005e  */
    @Override // X.InterfaceC01900wr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1a(X.InterfaceC01780wO r6, X.C0eK r7) {
        /*
            r5 = this;
            if (r6 == 0) goto L7e
            X.0wQ r0 = r7._config
            X.0eM r1 = r0.A02()
            X.1Ih r0 = r6.A2b()
            X.0uw r1 = r1.A03(r0)
            if (r1 == 0) goto L7e
            java.util.TimeZone r4 = r1.A03
            java.lang.String r3 = r1.A01
            int r0 = r3.length()
            if (r0 <= 0) goto L41
            java.util.Locale r1 = r1.A02
            if (r1 != 0) goto L26
            X.0wQ r0 = r7._config
            X.1I5 r0 = r0._base
            java.util.Locale r1 = r0._locale
        L26:
            java.text.SimpleDateFormat r0 = new java.text.SimpleDateFormat
            r0.<init>(r3, r1)
            if (r4 != 0) goto L31
            java.util.TimeZone r4 = r7.A0L()
        L31:
            r0.setTimeZone(r4)
        L34:
            r2 = r5
            boolean r1 = r5 instanceof com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimestampDeserializer
            if (r1 == 0) goto L5e
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimestampDeserializer r2 = (com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimestampDeserializer) r2
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimestampDeserializer r1 = new com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimestampDeserializer
            r1.<init>(r2, r3, r0)
            return r1
        L41:
            if (r4 == 0) goto L7e
            X.0wQ r0 = r7._config
            X.1I5 r0 = r0._base
            java.text.DateFormat r2 = r0._dateFormat
            java.lang.Class r1 = r2.getClass()
            java.lang.Class<X.1Hq> r0 = X.C02861Hq.class
            if (r1 != r0) goto L57
            X.1Hq r0 = new X.1Hq
            r0.<init>(r4)
            goto L34
        L57:
            java.lang.Object r0 = r2.clone()
            java.text.DateFormat r0 = (java.text.DateFormat) r0
            goto L31
        L5e:
            boolean r1 = r5 instanceof com.fasterxml.jackson.databind.deser.std.DateDeserializers$SqlDateDeserializer
            if (r1 == 0) goto L6a
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$SqlDateDeserializer r2 = (com.fasterxml.jackson.databind.deser.std.DateDeserializers$SqlDateDeserializer) r2
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$SqlDateDeserializer r1 = new com.fasterxml.jackson.databind.deser.std.DateDeserializers$SqlDateDeserializer
            r1.<init>(r2, r3, r0)
            return r1
        L6a:
            boolean r1 = r5 instanceof com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateDeserializer
            if (r1 == 0) goto L76
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateDeserializer r2 = (com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateDeserializer) r2
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateDeserializer r1 = new com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateDeserializer
            r1.<init>(r2, r3, r0)
            return r1
        L76:
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$CalendarDeserializer r2 = (com.fasterxml.jackson.databind.deser.std.DateDeserializers$CalendarDeserializer) r2
            com.fasterxml.jackson.databind.deser.std.DateDeserializers$CalendarDeserializer r1 = new com.fasterxml.jackson.databind.deser.std.DateDeserializers$CalendarDeserializer
            r1.<init>(r2, r3, r0)
            return r1
        L7e:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateBasedDeserializer.A1a(X.0wO, X.0eK):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    public DateDeserializers$DateBasedDeserializer(Class cls) {
        super(cls);
        this._customFormat = null;
        this._formatString = null;
    }

    public DateDeserializers$DateBasedDeserializer(DateDeserializers$DateBasedDeserializer dateDeserializers$DateBasedDeserializer, String str, DateFormat dateFormat) {
        super(dateDeserializers$DateBasedDeserializer._valueClass);
        this._customFormat = dateFormat;
        this._formatString = str;
    }
}
