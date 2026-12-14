package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C0MM;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.text.DateFormat;
import java.util.Date;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class DateSerializer extends DateTimeSerializerBase {
    public static final DateSerializer A00 = new DateSerializer();

    public DateSerializer(DateFormat dateFormat, boolean z) {
        super(Date.class, dateFormat, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.DateTimeSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Date date = (Date) obj;
        if (this.A01) {
            c0mm.A0P(date == null ? 0L : date.getTime());
            return;
        }
        DateFormat dateFormat = ((DateTimeSerializerBase) this).A00;
        if (dateFormat == null) {
            abstractC02170Ka.A0F(c0mm, date);
        } else {
            synchronized (dateFormat) {
                c0mm.A0Z(dateFormat.format(date));
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.DateTimeSerializerBase
    public final /* bridge */ /* synthetic */ long A0E(Object obj) {
        Date date = (Date) obj;
        if (date == null) {
            return 0L;
        }
        return date.getTime();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.DateTimeSerializerBase
    public final /* bridge */ /* synthetic */ DateTimeSerializerBase A0F(DateFormat dateFormat, boolean z) {
        return z ? new DateSerializer(null, true) : new DateSerializer(dateFormat, false);
    }

    public DateSerializer() {
        this(null, false);
    }
}
