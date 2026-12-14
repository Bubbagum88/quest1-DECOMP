package com.fasterxml.jackson.databind.ser;

import X.C0S9;
import X.C14031Bo;
import X.C19u;
import X.C1AR;
import X.C1Cb;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes2.dex */
public class BeanSerializer extends BeanSerializerBase {
    public final String toString() {
        return C0S9.A0d(((StdSerializer) this).A00, "BeanSerializer for ");
    }

    public BeanSerializer(C1AR c1ar, C14031Bo c14031Bo, C19u[] c19uArr, C19u[] c19uArr2) {
        super(c1ar, c14031Bo, c19uArr, c19uArr2);
    }

    public BeanSerializer(C1Cb c1Cb, BeanSerializerBase beanSerializerBase) {
        super(c1Cb, beanSerializerBase);
    }

    public BeanSerializer(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(beanSerializerBase, strArr);
    }
}
