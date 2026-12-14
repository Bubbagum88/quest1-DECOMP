package com.fasterxml.jackson.databind.ser;

import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;

/* loaded from: classes.dex */
public class BeanSerializer extends BeanSerializerBase {
    public String toString() {
        return "BeanSerializer for " + handledType().getName();
    }
}
