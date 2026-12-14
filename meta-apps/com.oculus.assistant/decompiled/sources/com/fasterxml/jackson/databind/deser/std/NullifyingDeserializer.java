package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C19e;

/* loaded from: classes2.dex */
public class NullifyingDeserializer extends StdDeserializer {
    public static final NullifyingDeserializer A00 = new NullifyingDeserializer();
    public static final long serialVersionUID = 1;

    public NullifyingDeserializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        c16n.A0h();
        return null;
    }
}
