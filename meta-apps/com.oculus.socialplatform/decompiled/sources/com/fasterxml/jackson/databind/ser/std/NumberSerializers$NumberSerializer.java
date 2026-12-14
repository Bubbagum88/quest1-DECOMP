package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Ge;
import kotlin.C1sM;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberSerializers$NumberSerializer extends StdScalarSerializer<Number> {
    public static final NumberSerializers$NumberSerializer A00 = new NumberSerializers$NumberSerializer();

    public NumberSerializers$NumberSerializer() {
        super(Number.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        throw AnonymousClass001.A0O("expectNumberFormat");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        String obj2;
        Number number = (Number) obj;
        if (!(number instanceof BigDecimal)) {
            if (number instanceof BigInteger) {
                c0qR.A0b((BigInteger) number);
                return;
            }
            if (!(number instanceof Integer)) {
                if (number instanceof Long) {
                    c0qR.A0R(number.longValue());
                    return;
                }
                if (number instanceof Double) {
                    c0qR.A0O(number.doubleValue());
                    return;
                } else if (number instanceof Float) {
                    c0qR.A0P(number.floatValue());
                    return;
                } else if (!(number instanceof Byte) && !(number instanceof Short)) {
                    obj2 = number.toString();
                }
            }
            c0qR.A0Q(number.intValue());
            return;
        }
        if (!C1Ge.A1Y(C0q3.WRITE_BIGDECIMAL_AS_PLAIN, c0q2) || (c0qR instanceof C1sM)) {
            c0qR.A0a((BigDecimal) number);
            return;
        }
        obj2 = ((BigDecimal) number).toPlainString();
        c0qR.A0X(obj2);
    }
}
