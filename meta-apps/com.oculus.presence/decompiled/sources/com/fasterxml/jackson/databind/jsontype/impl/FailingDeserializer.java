package com.fasterxml.jackson.databind.jsontype.impl;

import X.C02010zW;
import X.C0eK;
import X.C0eT;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes2.dex */
public final class FailingDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;
    public final String _message;

    public FailingDeserializer() {
        super(Object.class);
        this._message = "No _valueDeserializer assigned";
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        throw C02010zW.A04(c0eK, this._message);
    }
}
