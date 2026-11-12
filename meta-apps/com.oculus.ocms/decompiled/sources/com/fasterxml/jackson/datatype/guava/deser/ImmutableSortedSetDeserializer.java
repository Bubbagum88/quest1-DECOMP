package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.NaturalOrdering;
import kotlin.AbstractC04520jq;
import kotlin.AnonymousClass048;
import kotlin.C07A;
import kotlin.C0DG;

/* loaded from: classes.dex */
public class ImmutableSortedSetDeserializer extends GuavaImmutableCollectionDeserializer<ImmutableSortedSet<Object>> {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ GuavaCollectionDeserializer A0g(JsonDeserializer jsonDeserializer, C0DG c0dg) {
        return new ImmutableSortedSetDeserializer(jsonDeserializer, c0dg, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableCollectionDeserializer
    public final AbstractC04520jq<Object> A0i() {
        return new C07A(NaturalOrdering.A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableSortedSetDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(jsonDeserializer, c0dg, anonymousClass048);
    }
}
