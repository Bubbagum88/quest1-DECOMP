package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableSortedSet;
import kotlin.C11632Wk;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class ImmutableSortedSetDeserializer extends GuavaImmutableCollectionDeserializer<ImmutableSortedSet<Object>> {
    /* JADX WARN: Incorrect types in method signature: (LX/2Wk;LX/2VD;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public ImmutableSortedSetDeserializer(JsonDeserializer jsonDeserializer, C2VD c2vd, C11632Wk c11632Wk) {
        super(jsonDeserializer, c2vd, c11632Wk);
    }
}
