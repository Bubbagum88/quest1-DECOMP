package com.fasterxml.jackson.datatype.guava.deser;

import X.C02J;
import X.C0YT;
import X.C0a1;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;

/* loaded from: classes.dex */
public final class TreeMultisetDeserializer extends GuavaMultisetDeserializer {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final GuavaCollectionDeserializer A0h(JsonDeserializer jsonDeserializer, C0a1 c0a1) {
        return new TreeMultisetDeserializer(jsonDeserializer, c0a1, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaMultisetDeserializer
    public final /* bridge */ /* synthetic */ C0YT A0j() {
        return new TreeMultiset(NaturalOrdering.A00);
    }

    public TreeMultisetDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C02J c02j) {
        super(jsonDeserializer, c0a1, c02j);
    }
}
