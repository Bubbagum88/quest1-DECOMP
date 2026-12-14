package com.fasterxml.jackson.databind.ext;

import X.C18i;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import javax.xml.datatype.XMLGregorianCalendar;

/* loaded from: classes2.dex */
public final class CoreXMLSerializers implements C18i {

    public class XMLGregorianCalendarSerializer extends StdSerializer {
        public static final XMLGregorianCalendarSerializer A00 = new XMLGregorianCalendarSerializer();

        public XMLGregorianCalendarSerializer() {
            super(XMLGregorianCalendar.class);
        }
    }

    public CoreXMLSerializers() {
    }

    public CoreXMLSerializers(int i) {
    }
}
