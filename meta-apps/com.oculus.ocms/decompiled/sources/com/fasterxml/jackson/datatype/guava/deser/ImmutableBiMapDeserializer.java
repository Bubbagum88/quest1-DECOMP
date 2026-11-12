package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableBiMap;
import com.google.common.collect.ImmutableMap;
import kotlin.AnonymousClass047;
import kotlin.C07R;
import kotlin.C0DG;
import kotlin.C0S5;

/* loaded from: classes.dex */
public class ImmutableBiMapDeserializer extends GuavaImmutableMapDeserializer<ImmutableBiMap<Object, Object>> {
    /* JADX WARN: Incorrect types in method signature: (LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/datatype/guava/deser/GuavaMapDeserializer<Lcom/google/common/collect/ImmutableBiMap<Ljava/lang/Object;Ljava/lang/Object;>;>; */
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer
    public final GuavaMapDeserializer A0S(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg) {
        return new ImmutableBiMapDeserializer(jsonDeserializer, c07r, c0dg, this.A03);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer
    public final ImmutableMap.Builder<Object, Object> A0T() {
        return new C0S5();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/047;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableBiMapDeserializer(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg, AnonymousClass047 anonymousClass047) {
        super(jsonDeserializer, c07r, c0dg, anonymousClass047);
    }
}
