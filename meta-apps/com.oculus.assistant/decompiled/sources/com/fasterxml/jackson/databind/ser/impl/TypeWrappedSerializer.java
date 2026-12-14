package com.fasterxml.jackson.databind.ser.impl;

import X.C1CC;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes2.dex */
public final class TypeWrappedSerializer extends JsonSerializer {
    public final JsonSerializer A00;
    public final C1CC A01;

    public TypeWrappedSerializer(JsonSerializer jsonSerializer, C1CC c1cc) {
        this.A01 = c1cc;
        this.A00 = jsonSerializer;
    }
}
