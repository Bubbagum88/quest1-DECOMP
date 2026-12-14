package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.C0LO;
import X.C0MK;
import X.C0a1;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public final class TypeWrappedDeserializer extends JsonDeserializer {
    public final JsonDeserializer A00;
    public final C0a1 A01;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        return this.A00.A0P(c0mk, c0lo, this.A01);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        throw AnonymousClass000.A0G("Type-wrapped deserializer's deserializeWithType should never get called");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        return this.A00.A0Q(c0mk, c0lo, obj);
    }

    public TypeWrappedDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1) {
        this.A01 = c0a1;
        this.A00 = jsonDeserializer;
    }
}
