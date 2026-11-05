package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;

/* loaded from: classes2.dex */
public final class FailingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final String _message;

    public FailingDeserializer() {
        super((Class<?>) Object.class);
        this._message = "No _valueDeserializer assigned";
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws C2Mu {
        throw C2Mu.A01(this._message);
    }
}
