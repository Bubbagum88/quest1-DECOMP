package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C08M;
import X.C0KZ;
import X.C0MM;
import X.EnumC02220Kg;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.math.BigDecimal;
import java.math.BigInteger;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberSerializers$NumberSerializer extends StdScalarSerializer {
    public static final NumberSerializers$NumberSerializer A00 = new NumberSerializers$NumberSerializer();

    public NumberSerializers$NumberSerializer() {
        super(Number.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        String obj2;
        Number number = (Number) obj;
        if (!(number instanceof BigDecimal)) {
            if (number instanceof BigInteger) {
                c0mm.A0b((BigInteger) number);
                return;
            }
            if (!(number instanceof Integer)) {
                if (number instanceof Long) {
                    c0mm.A0P(number.longValue());
                    return;
                }
                if (number instanceof Double) {
                    c0mm.A0M(number.doubleValue());
                    return;
                } else if (number instanceof Float) {
                    c0mm.A0N(number.floatValue());
                    return;
                } else if (!(number instanceof Byte) && !(number instanceof Short)) {
                    obj2 = number.toString();
                }
            }
            c0mm.A0O(number.intValue());
            return;
        }
        if (!C0KZ.A05(EnumC02220Kg.WRITE_BIGDECIMAL_AS_PLAIN, abstractC02170Ka) || (c0mm instanceof C08M)) {
            c0mm.A0a((BigDecimal) number);
            return;
        }
        obj2 = ((BigDecimal) number).toPlainString();
        c0mm.A0W(obj2);
    }
}
