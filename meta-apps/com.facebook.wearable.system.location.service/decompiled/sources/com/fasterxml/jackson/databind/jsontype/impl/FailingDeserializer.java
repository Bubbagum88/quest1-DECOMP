package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.O3;
import kotlin.RJ;

/* loaded from: classes2.dex */
public final class FailingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final String _message;

    public FailingDeserializer() {
        super(Object.class);
        this._message = "No _valueDeserializer assigned";
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws O3 {
        throw C0143Md.A02("mappingException");
    }
}
