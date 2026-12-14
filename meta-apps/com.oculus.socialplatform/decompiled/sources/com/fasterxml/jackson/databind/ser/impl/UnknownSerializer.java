package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Ge;
import kotlin.C1sJ;

/* loaded from: classes2.dex */
public class UnknownSerializer extends StdSerializer<Object> {
    public UnknownSerializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qC {
        if (C1Ge.A1Y(C0q3.FAIL_ON_EMPTY_BEANS, c0q2)) {
            throw new C0qC(C03K.A0C("No serializer found for class ", AnonymousClass001.A0U(obj), " and no properties discovered to create BeanSerializer (to avoid exception, disable SerializationFeature.FAIL_ON_EMPTY_BEANS) )"));
        }
        c0qR.A0M();
        c0qR.A0J();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        if (C1Ge.A1Y(C0q3.FAIL_ON_EMPTY_BEANS, c0q2)) {
            throw new C0qC(C03K.A0C("No serializer found for class ", AnonymousClass001.A0U(obj), " and no properties discovered to create BeanSerializer (to avoid exception, disable SerializationFeature.FAIL_ON_EMPTY_BEANS) )"));
        }
        c1sJ.A04(c0qR, obj);
        c1sJ.A07(c0qR, obj);
    }
}
