package com.fasterxml.jackson.databind.ser.std;

import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1sJ;

/* loaded from: classes2.dex */
public abstract class StdScalarSerializer<T> extends StdSerializer<T> {
    public StdScalarSerializer(Class<?> cls, boolean z) {
        super(cls);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void serializeWithType(T t, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        c1sJ.A05(c0qR, t);
        serialize(t, c0qR, c0q2);
        c1sJ.A08(c0qR, t);
    }

    public StdScalarSerializer(Class<T> cls) {
        super(cls);
    }
}
