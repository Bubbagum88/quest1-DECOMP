package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSortedMap;
import com.google.common.collect.NaturalOrdering;
import kotlin.AnonymousClass047;
import kotlin.C02190Rs;
import kotlin.C07R;
import kotlin.C0DG;

/* loaded from: classes.dex */
public class ImmutableSortedMapDeserializer extends GuavaImmutableMapDeserializer<ImmutableSortedMap<Object, Object>> {
    /* JADX WARN: Incorrect types in method signature: (LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/datatype/guava/deser/GuavaMapDeserializer<Lcom/google/common/collect/ImmutableSortedMap<Ljava/lang/Object;Ljava/lang/Object;>;>; */
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer
    public final GuavaMapDeserializer A0S(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg) {
        return new ImmutableSortedMapDeserializer(jsonDeserializer, c07r, c0dg, this.A03);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer
    public final ImmutableMap.Builder<Object, Object> A0T() {
        return new C02190Rs(NaturalOrdering.A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/047;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableSortedMapDeserializer(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg, AnonymousClass047 anonymousClass047) {
        super(jsonDeserializer, c07r, c0dg, anonymousClass047);
    }
}
