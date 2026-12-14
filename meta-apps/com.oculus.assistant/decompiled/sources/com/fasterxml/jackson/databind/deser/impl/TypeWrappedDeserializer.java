package com.fasterxml.jackson.databind.deser.impl;

import X.C16n;
import X.C19J;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public final class TypeWrappedDeserializer extends JsonDeserializer {
    public final C19J A00;
    public final JsonDeserializer A01;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        return this.A01.A0N(c16n, c19e, this.A00);
    }

    public TypeWrappedDeserializer(JsonDeserializer jsonDeserializer, C19J c19j) {
        this.A00 = c19j;
        this.A01 = jsonDeserializer;
    }
}
