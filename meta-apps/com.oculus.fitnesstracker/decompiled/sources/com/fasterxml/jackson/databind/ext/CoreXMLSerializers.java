package com.fasterxml.jackson.databind.ext;

import X.AbstractC02170Ka;
import X.C0MM;
import X.InterfaceC03950Zj;
import com.fasterxml.jackson.databind.ser.std.CalendarSerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import javax.xml.datatype.XMLGregorianCalendar;

/* loaded from: classes.dex */
public final class CoreXMLSerializers implements InterfaceC03950Zj {

    public final class XMLGregorianCalendarSerializer extends StdSerializer {
        public static final XMLGregorianCalendarSerializer A00 = new XMLGregorianCalendarSerializer();

        public XMLGregorianCalendarSerializer() {
            super(XMLGregorianCalendar.class);
        }

        @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
            CalendarSerializer.A00.A0D(c0mm, abstractC02170Ka, ((XMLGregorianCalendar) obj).toGregorianCalendar());
        }
    }

    public CoreXMLSerializers(int i) {
    }

    public CoreXMLSerializers() {
    }
}
