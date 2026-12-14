package com.fasterxml.jackson.databind.ser.impl;

import X.C0S9;
import X.C1Cb;
import X.C1ED;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes2.dex */
public class UnwrappingBeanSerializer extends BeanSerializerBase {
    public final C1ED A00;

    public final String toString() {
        return C0S9.A0d(((StdSerializer) this).A00, "UnwrappingBeanSerializer for ");
    }

    public UnwrappingBeanSerializer(C1Cb c1Cb, UnwrappingBeanSerializer unwrappingBeanSerializer) {
        super(c1Cb, unwrappingBeanSerializer);
        this.A00 = unwrappingBeanSerializer.A00;
    }

    public UnwrappingBeanSerializer(UnwrappingBeanSerializer unwrappingBeanSerializer, String[] strArr) {
        super(unwrappingBeanSerializer, strArr);
        this.A00 = unwrappingBeanSerializer.A00;
    }

    public UnwrappingBeanSerializer(BeanSerializerBase beanSerializerBase, C1ED c1ed) {
        super(beanSerializerBase, c1ed);
        this.A00 = c1ed;
    }
}
