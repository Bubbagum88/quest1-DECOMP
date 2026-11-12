package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import kotlin.AbstractC04520jq;
import kotlin.AnonymousClass048;
import kotlin.C0DG;

/* loaded from: classes.dex */
public class ImmutableListDeserializer extends GuavaImmutableCollectionDeserializer<ImmutableList<Object>> {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ GuavaCollectionDeserializer A0g(JsonDeserializer jsonDeserializer, C0DG c0dg) {
        return new ImmutableListDeserializer(jsonDeserializer, c0dg, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableCollectionDeserializer
    public final /* bridge */ /* synthetic */ AbstractC04520jq A0i() {
        return ImmutableList.A02();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableListDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(jsonDeserializer, c0dg, anonymousClass048);
    }
}
