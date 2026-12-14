package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import X.C0a1;

/* loaded from: classes.dex */
public final class NullifyingDeserializer extends StdDeserializer {
    public static final NullifyingDeserializer A00 = new NullifyingDeserializer();
    public static final long serialVersionUID = 1;

    public NullifyingDeserializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        c0mk.A0X();
        return null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        switch (c0mk.A0Y().ordinal()) {
            case 1:
            case 3:
            case 5:
                return c0a1.A05(c0mk, c0lo);
            case 2:
            case 4:
            default:
                return null;
        }
    }
}
