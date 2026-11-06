package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableMap;
import kotlin.AnonymousClass047;
import kotlin.C07R;
import kotlin.C0DG;

/* loaded from: classes.dex */
public class ImmutableMapDeserializer extends GuavaImmutableMapDeserializer<ImmutableMap<Object, Object>> {
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer
    public final ImmutableMap.Builder<Object, Object> A0T() {
        return new ImmutableMap.Builder<>(4);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer
    public final /* bridge */ /* synthetic */ GuavaMapDeserializer A0S(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg) {
        return new ImmutableMapDeserializer(jsonDeserializer, c07r, c0dg, this.A03);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/047;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableMapDeserializer(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg, AnonymousClass047 anonymousClass047) {
        super(jsonDeserializer, c07r, c0dg, anonymousClass047);
    }
}
