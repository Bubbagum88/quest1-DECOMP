package com.fasterxml.jackson.databind.ext;

import com.fasterxml.jackson.databind.deser.std.FromStringDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer;
import java.io.IOException;
import java.util.Date;
import java.util.GregorianCalendar;
import javax.xml.datatype.DatatypeConfigurationException;
import javax.xml.datatype.DatatypeFactory;
import javax.xml.datatype.Duration;
import javax.xml.datatype.XMLGregorianCalendar;
import javax.xml.namespace.QName;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.RJ;
import kotlin.T7;

/* loaded from: classes2.dex */
public final class CoreXMLDeserializers extends T7 {
    public static final DatatypeFactory A00;

    public static class DurationDeserializer extends FromStringDeserializer<Duration> {
        public static final long serialVersionUID = 1;

        public DurationDeserializer() {
            super(Duration.class);
        }
    }

    public static class GregorianCalendarDeserializer extends StdScalarDeserializer<XMLGregorianCalendar> {
        public static final long serialVersionUID = 1;

        public GregorianCalendarDeserializer() {
            super(XMLGregorianCalendar.class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final XMLGregorianCalendar A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            Date A0C = A0C(abstractC0116Af, rj);
            if (A0C == null) {
                return null;
            }
            new GregorianCalendar().setTime(A0C);
            throw C0143Md.A02("getTimeZone");
        }
    }

    public static class QNameDeserializer extends FromStringDeserializer<QName> {
        public static final long serialVersionUID = 1;

        public QNameDeserializer() {
            super(QName.class);
        }
    }

    static {
        try {
            A00 = DatatypeFactory.newInstance();
        } catch (DatatypeConfigurationException e) {
            throw new RuntimeException(e);
        }
    }
}
