package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;

/* loaded from: classes2.dex */
public class FailingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final String _message;

    public FailingDeserializer() {
        super((Class<?>) Object.class);
        this._message = "No _valueDeserializer assigned";
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws C0qC {
        throw C0qC.A00(c0qG.A00, this._message);
    }
}
