package com.fasterxml.jackson.datatype.guava.deser;

import X.C02J;
import X.C0YT;
import X.C0a1;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.HashMultiset;

/* loaded from: classes.dex */
public final class HashMultisetDeserializer extends GuavaMultisetDeserializer {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ GuavaCollectionDeserializer A0h(JsonDeserializer jsonDeserializer, C0a1 c0a1) {
        return new HashMultisetDeserializer(jsonDeserializer, c0a1, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaMultisetDeserializer
    public final /* bridge */ /* synthetic */ C0YT A0j() {
        return new HashMultiset();
    }

    public HashMultisetDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C02J c02j) {
        super(jsonDeserializer, c0a1, c02j);
    }
}
