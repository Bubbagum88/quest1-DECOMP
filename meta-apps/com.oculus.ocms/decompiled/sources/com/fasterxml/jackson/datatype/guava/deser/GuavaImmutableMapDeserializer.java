package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableMap;
import kotlin.AnonymousClass047;
import kotlin.C07R;
import kotlin.C0DG;

/* loaded from: classes.dex */
public abstract class GuavaImmutableMapDeserializer<T extends ImmutableMap<Object, Object>> extends GuavaMapDeserializer<T> {
    public abstract ImmutableMap.Builder<Object, Object> A0T();

    /* JADX WARN: Incorrect types in method signature: (LX/047;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaImmutableMapDeserializer(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg, AnonymousClass047 anonymousClass047) {
        super(jsonDeserializer, c07r, c0dg, anonymousClass047);
    }
}
