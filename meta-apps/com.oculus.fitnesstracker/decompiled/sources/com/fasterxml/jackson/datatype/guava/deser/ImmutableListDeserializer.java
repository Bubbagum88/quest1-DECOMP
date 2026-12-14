package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC03760Yg;
import X.C02J;
import X.C0a1;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;

/* loaded from: classes.dex */
public final class ImmutableListDeserializer extends GuavaImmutableCollectionDeserializer {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ GuavaCollectionDeserializer A0h(JsonDeserializer jsonDeserializer, C0a1 c0a1) {
        return new ImmutableListDeserializer(jsonDeserializer, c0a1, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableCollectionDeserializer
    public final /* bridge */ /* synthetic */ AbstractC03760Yg A0j() {
        return ImmutableList.A02();
    }

    public ImmutableListDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C02J c02j) {
        super(jsonDeserializer, c0a1, c02j);
    }
}
