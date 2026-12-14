package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableSet;
import kotlin.C1sX;
import kotlin.C1ud;

/* loaded from: classes2.dex */
public class ImmutableSetDeserializer extends GuavaImmutableCollectionDeserializer<ImmutableSet<Object>> {
    /* JADX WARN: Incorrect types in method signature: (LX/1ud;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableSetDeserializer(JsonDeserializer jsonDeserializer, C1sX c1sX, C1ud c1ud) {
        super(jsonDeserializer, c1sX, c1ud);
    }
}
