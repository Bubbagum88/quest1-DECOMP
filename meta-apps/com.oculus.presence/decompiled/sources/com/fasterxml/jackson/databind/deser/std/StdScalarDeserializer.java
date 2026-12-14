package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C02781Hh;
import X.C02791Hi;
import X.C0eK;
import X.C0eT;

/* loaded from: classes2.dex */
public abstract class StdScalarDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        if (this instanceof StringDeserializer) {
            return StringDeserializer.A00(c0eT, c0eK, (StringDeserializer) this);
        }
        if (this instanceof NumberDeserializers$NumberDeserializer) {
            NumberDeserializers$NumberDeserializer numberDeserializers$NumberDeserializer = (NumberDeserializers$NumberDeserializer) this;
            switch (c0eT.A0Z().ordinal()) {
                case 7:
                case 8:
                case 9:
                    return NumberDeserializers$NumberDeserializer.A00(c0eT, c0eK, numberDeserializers$NumberDeserializer);
            }
        }
        if (this instanceof NumberDeserializers$IntegerDeserializer) {
            return A0Z(c0eT, c0eK);
        }
        if (this instanceof NumberDeserializers$DoubleDeserializer) {
            return A0X(c0eT, c0eK);
        }
        if (this instanceof NumberDeserializers$BooleanDeserializer) {
            return A0V(c0eT, c0eK);
        }
        return abstractC02621Fy instanceof C02791Hi ? C02791Hi.A01(c0eT, c0eK, (C02791Hi) abstractC02621Fy) : C02781Hh.A02(c0eT, c0eK, (C02781Hh) abstractC02621Fy);
    }

    public StdScalarDeserializer(Class cls) {
        super(cls);
    }
}
