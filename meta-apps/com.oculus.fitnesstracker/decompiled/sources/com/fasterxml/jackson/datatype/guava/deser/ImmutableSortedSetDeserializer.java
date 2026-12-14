package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC03760Yg;
import X.C02J;
import X.C04B;
import X.C0a1;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.NaturalOrdering;

/* loaded from: classes.dex */
public final class ImmutableSortedSetDeserializer extends GuavaImmutableCollectionDeserializer {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ GuavaCollectionDeserializer A0h(JsonDeserializer jsonDeserializer, C0a1 c0a1) {
        return new ImmutableSortedSetDeserializer(jsonDeserializer, c0a1, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableCollectionDeserializer
    public final AbstractC03760Yg A0j() {
        return new C04B(NaturalOrdering.A00);
    }

    public ImmutableSortedSetDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C02J c02j) {
        super(jsonDeserializer, c0a1, c02j);
    }
}
