package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import kotlin.AbstractC02470Tm;
import kotlin.C02440Ti;
import kotlin.C04H;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public class FailingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final String _message;

    public FailingDeserializer() {
        super((Class<?>) Object.class);
        this._message = "No _valueDeserializer assigned";
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        throw C04H.A00(abstractC02470Tm, this._message);
    }
}
