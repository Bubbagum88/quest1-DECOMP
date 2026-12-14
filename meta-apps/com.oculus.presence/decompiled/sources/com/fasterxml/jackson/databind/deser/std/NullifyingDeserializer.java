package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C0eK;
import X.C0eT;

/* loaded from: classes2.dex */
public final class NullifyingDeserializer extends StdDeserializer {
    public static final NullifyingDeserializer A00 = new NullifyingDeserializer();
    public static final long serialVersionUID = 1;

    public NullifyingDeserializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        c0eT.A0Y();
        return null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        switch (c0eT.A0Z().ordinal()) {
            case 1:
            case 3:
            case 5:
                return abstractC02621Fy.A04(c0eT, c0eK);
            case 2:
            case 4:
            default:
                return null;
        }
    }
}
