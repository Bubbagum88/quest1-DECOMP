package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import kotlin.AnonymousClass00;
import kotlin.FA;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class FailingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final String _message;

    public FailingDeserializer() {
        super(Object.class);
        this._message = "No _valueDeserializer assigned";
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(FJ fj, FE fe) throws FA {
        throw AnonymousClass00.A0B("mappingException");
    }
}
