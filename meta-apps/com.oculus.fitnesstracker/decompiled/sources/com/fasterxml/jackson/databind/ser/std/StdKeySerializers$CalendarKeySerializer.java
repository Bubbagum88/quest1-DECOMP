package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C06P;
import X.C0MM;
import X.EnumC02220Kg;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Date;

/* loaded from: classes.dex */
public final class StdKeySerializers$CalendarKeySerializer extends StdSerializer {
    public static final JsonSerializer A00 = new StdKeySerializers$CalendarKeySerializer();

    public StdKeySerializers$CalendarKeySerializer() {
        super(Calendar.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        String format;
        long timeInMillis = ((Calendar) obj).getTimeInMillis();
        EnumC02220Kg enumC02220Kg = EnumC02220Kg.WRITE_DATE_KEYS_AS_TIMESTAMPS;
        C06P c06p = abstractC02170Ka._config;
        if (c06p.A0B(enumC02220Kg)) {
            format = String.valueOf(timeInMillis);
        } else {
            DateFormat dateFormat = abstractC02170Ka._dateFormat;
            if (dateFormat == null) {
                dateFormat = (DateFormat) c06p._base._dateFormat.clone();
                abstractC02170Ka._dateFormat = dateFormat;
            }
            format = dateFormat.format(new Date(timeInMillis));
        }
        c0mm.A0V(format);
    }
}
