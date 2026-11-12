package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableSet;
import kotlin.AbstractC04520jq;
import kotlin.AnonymousClass048;
import kotlin.C0BU;
import kotlin.C0DG;

/* loaded from: classes.dex */
public class ImmutableSetDeserializer extends GuavaImmutableCollectionDeserializer<ImmutableSet<Object>> {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ GuavaCollectionDeserializer A0g(JsonDeserializer jsonDeserializer, C0DG c0dg) {
        return new ImmutableSetDeserializer(jsonDeserializer, c0dg, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableCollectionDeserializer
    public final AbstractC04520jq<Object> A0i() {
        return new C0BU();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableSetDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(jsonDeserializer, c0dg, anonymousClass048);
    }
}
