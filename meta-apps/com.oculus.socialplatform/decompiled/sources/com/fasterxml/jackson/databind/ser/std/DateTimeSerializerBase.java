package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Locale;
import java.util.TimeZone;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass198;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1CH;
import kotlin.C1tR;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

/* loaded from: classes2.dex */
public abstract class DateTimeSerializerBase<T> extends StdScalarSerializer<T> implements C1CH {
    public final DateFormat A00;
    public final boolean A01;

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public abstract void serialize(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS;

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        AnonymousClass198 A06;
        DateFormat dateFormat;
        if (interfaceC07081Ab != null && (A06 = c0q2._config.A02().A06(interfaceC07081Ab.A3o())) != null) {
            if (A06.A00.isNumeric()) {
                return this instanceof DateSerializer ? new DateSerializer(null, true) : new CalendarSerializer(null, true);
            }
            TimeZone timeZone = A06.A03;
            String str = A06.A01;
            if (str.length() > 0) {
                Locale locale = A06.A02;
                if (locale == null) {
                    locale = c0q2._config._base._locale;
                }
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(str, locale);
                if (timeZone == null) {
                    timeZone = c0q2._config._base._timeZone;
                }
                simpleDateFormat.setTimeZone(timeZone);
                dateFormat = simpleDateFormat;
                if (this instanceof DateSerializer) {
                    return new DateSerializer(simpleDateFormat, false);
                }
            } else if (timeZone != null) {
                DateFormat dateFormat2 = c0q2._config._base._dateFormat;
                DateFormat dateFormat3 = (DateFormat) (dateFormat2.getClass() == C1tR.class ? C1tR.A06.clone() : dateFormat2.clone());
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

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        throw AnonymousClass001.A0O(!this.A01 ? this.A00 == null ? "getProvider" : "expectStringFormat" : "expectIntegerFormat");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:9:? A[RETURN, SYNTHETIC] */
    @Override // com.fasterxml.jackson.databind.JsonSerializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean isEmpty(T r6) {
        /*
            r5 = this;
            if (r6 == 0) goto L15
            boolean r0 = r5 instanceof com.fasterxml.jackson.databind.ser.std.DateSerializer
            if (r0 == 0) goto L17
            java.util.Date r6 = (java.util.Date) r6
            if (r6 == 0) goto L15
            long r3 = r6.getTime()
        Le:
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            r1 = 0
            if (r0 != 0) goto L16
        L15:
            r1 = 1
        L16:
            return r1
        L17:
            java.util.Calendar r6 = (java.util.Calendar) r6
            if (r6 == 0) goto L15
            long r3 = r6.getTimeInMillis()
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.DateTimeSerializerBase.isEmpty(java.lang.Object):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TT;>;ZLjava/text/DateFormat;)V */
    public DateTimeSerializerBase(Class cls, DateFormat dateFormat, boolean z) {
        super(cls);
        this.A01 = z;
        this.A00 = dateFormat;
    }
}
