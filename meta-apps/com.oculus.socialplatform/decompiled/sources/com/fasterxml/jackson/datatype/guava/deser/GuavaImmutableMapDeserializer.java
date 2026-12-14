package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableMap;
import kotlin.C1Ai;
import kotlin.C1sX;
import kotlin.C1uV;

/* loaded from: classes2.dex */
public abstract class GuavaImmutableMapDeserializer<T extends ImmutableMap<Object, Object>> extends GuavaMapDeserializer<T> {
    /* JADX WARN: Incorrect types in method signature: (LX/1uV;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaImmutableMapDeserializer(JsonDeserializer jsonDeserializer, C1Ai c1Ai, C1sX c1sX, C1uV c1uV) {
        super(jsonDeserializer, c1Ai, c1sX, c1uV);
    }
}
