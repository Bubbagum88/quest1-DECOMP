package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Gf;
import kotlin.C1v7;
import kotlin.C59N;

/* loaded from: classes2.dex */
public class UnwrappingBeanSerializer extends BeanSerializerBase {
    public final C59N A00;

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean isUnwrappingSerializer() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        if (this.A03 != null) {
            A03(c0qR, c0q2, obj, false);
        } else {
            if (this.A04 != null) {
                A02();
                throw null;
            }
            A04(obj, c0qR, c0q2);
        }
    }

    public final String toString() {
        return C1Gf.A0N(((StdSerializer) this).A00, "UnwrappingBeanSerializer for ");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final JsonSerializer<Object> unwrappingSerializer(C59N c59n) {
        return new UnwrappingBeanSerializer(this, c59n);
    }

    public UnwrappingBeanSerializer(C1v7 c1v7, UnwrappingBeanSerializer unwrappingBeanSerializer) {
        super(c1v7, unwrappingBeanSerializer);
        this.A00 = unwrappingBeanSerializer.A00;
    }

    public UnwrappingBeanSerializer(UnwrappingBeanSerializer unwrappingBeanSerializer, String[] strArr) {
        super(unwrappingBeanSerializer, strArr);
        this.A00 = unwrappingBeanSerializer.A00;
    }

    public UnwrappingBeanSerializer(BeanSerializerBase beanSerializerBase, C59N c59n) {
        super(beanSerializerBase, c59n);
        this.A00 = c59n;
    }
}
