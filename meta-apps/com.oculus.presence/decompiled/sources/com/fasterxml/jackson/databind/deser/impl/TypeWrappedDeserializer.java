package com.fasterxml.jackson.databind.deser.impl;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.C0eK;
import X.C0eT;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public final class TypeWrappedDeserializer extends JsonDeserializer {
    public final JsonDeserializer A00;
    public final AbstractC02621Fy A01;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        return this.A00.A0P(c0eT, c0eK, this.A01);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        throw AnonymousClass000.A0Z("Type-wrapped deserializer's deserializeWithType should never get called");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        return this.A00.A0Q(c0eT, c0eK, obj);
    }

    public TypeWrappedDeserializer(JsonDeserializer jsonDeserializer, AbstractC02621Fy abstractC02621Fy) {
        this.A01 = abstractC02621Fy;
        this.A00 = jsonDeserializer;
    }
}
