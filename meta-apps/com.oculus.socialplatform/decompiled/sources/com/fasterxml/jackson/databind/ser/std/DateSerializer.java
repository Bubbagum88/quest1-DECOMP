package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.text.DateFormat;
import java.util.Date;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class DateSerializer extends DateTimeSerializerBase<Date> {
    public static final DateSerializer A00 = new DateSerializer();

    public DateSerializer(DateFormat dateFormat, boolean z) {
        super(Date.class, dateFormat, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.DateTimeSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        Date date = (Date) obj;
        if (this.A01) {
            c0qR.A0R(date == null ? 0L : date.getTime());
            return;
        }
        DateFormat dateFormat = ((DateTimeSerializerBase) this).A00;
        if (dateFormat == null) {
            c0q2.A0H(c0qR, date);
        } else {
            synchronized (dateFormat) {
                c0qR.A0Z(dateFormat.format(date));
            }
        }
    }

    public DateSerializer() {
        this(null, false);
    }
}
