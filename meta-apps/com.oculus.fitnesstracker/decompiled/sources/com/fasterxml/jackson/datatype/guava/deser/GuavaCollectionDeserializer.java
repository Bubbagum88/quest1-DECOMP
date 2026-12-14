package com.fasterxml.jackson.datatype.guava.deser;

import X.C02J;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes.dex */
public abstract class GuavaCollectionDeserializer extends StdDeserializer implements InterfaceC04570aq {
    public final C02J _containerType;
    public final C0a1 _typeDeserializerForValue;
    public final JsonDeserializer _valueDeserializer;

    public abstract GuavaCollectionDeserializer A0h(JsonDeserializer jsonDeserializer, C0a1 c0a1);

    public abstract Object A0i(C0MK c0mk, C0LO c0lo);

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C0a1 c0a1 = this._typeDeserializerForValue;
        if (jsonDeserializer == null) {
            jsonDeserializer = c0lo.A08(c0lq, this._containerType._elementType);
        }
        if (c0a1 != null) {
            c0a1 = c0a1.A04(c0lq);
        }
        return (jsonDeserializer == this._valueDeserializer && c0a1 == this._typeDeserializerForValue) ? this : A0h(jsonDeserializer, c0a1);
    }

    public GuavaCollectionDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C02J c02j) {
        super(c02j);
        this._containerType = c02j;
        this._typeDeserializerForValue = c0a1;
        this._valueDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        if (c0mk.A0Y() == EnumC05110bw.START_ARRAY) {
            return A0i(c0mk, c0lo);
        }
        throw c0lo.A0C(this._containerType._class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }
}
