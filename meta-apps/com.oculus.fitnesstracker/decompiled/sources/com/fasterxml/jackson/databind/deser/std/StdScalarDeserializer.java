package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import X.C0a1;

/* loaded from: classes.dex */
public abstract class StdScalarDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A08(c0mk, c0lo);
    }

    public StdScalarDeserializer(Class cls) {
        super(cls);
    }
}
