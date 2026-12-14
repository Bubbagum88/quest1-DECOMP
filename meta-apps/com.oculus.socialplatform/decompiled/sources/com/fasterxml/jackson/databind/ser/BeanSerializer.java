package com.fasterxml.jackson.databind.ser;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.C08431tl;
import kotlin.C0q2;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Gf;
import kotlin.C1v4;
import kotlin.C1v7;
import kotlin.C59N;

/* loaded from: classes2.dex */
public class BeanSerializer extends BeanSerializerBase {
    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        if (this.A03 != null) {
            A03(c0qR, c0q2, obj, true);
            return;
        }
        c0qR.A0M();
        if (this.A04 != null) {
            A02();
            throw null;
        }
        A04(obj, c0qR, c0q2);
        c0qR.A0J();
    }

    public final String toString() {
        return C1Gf.A0N(((StdSerializer) this).A00, "BeanSerializer for ");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final JsonSerializer<Object> unwrappingSerializer(C59N c59n) {
        return new UnwrappingBeanSerializer(this, c59n);
    }

    public BeanSerializer(C0qE c0qE, C1v4 c1v4, C08431tl[] c08431tlArr, C08431tl[] c08431tlArr2) {
        super(c0qE, c1v4, c08431tlArr, c08431tlArr2);
    }

    public BeanSerializer(C1v7 c1v7, BeanSerializerBase beanSerializerBase) {
        super(c1v7, beanSerializerBase);
    }

    public BeanSerializer(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(beanSerializerBase, strArr);
    }
}
