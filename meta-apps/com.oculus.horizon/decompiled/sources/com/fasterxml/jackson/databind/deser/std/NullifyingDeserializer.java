package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2V8;

/* loaded from: classes2.dex */
public final class NullifyingDeserializer extends StdDeserializer<Object> {
    public static final NullifyingDeserializer A00 = new NullifyingDeserializer();
    public static final long serialVersionUID = 1;

    public NullifyingDeserializer() {
        super((Class<?>) Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        c0ow.A0V();
        return null;
    }
}
