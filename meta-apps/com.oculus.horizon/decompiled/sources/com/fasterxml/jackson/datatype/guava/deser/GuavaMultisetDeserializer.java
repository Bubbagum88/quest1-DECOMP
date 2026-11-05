package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import kotlin.C11632Wk;
import kotlin.C2VD;
import kotlin.InterfaceC03730cu;

/* loaded from: classes2.dex */
public abstract class GuavaMultisetDeserializer<T extends InterfaceC03730cu<Object>> extends GuavaCollectionDeserializer<T> {
    /* JADX WARN: Incorrect types in method signature: (LX/2Wk;LX/2VD;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaMultisetDeserializer(JsonDeserializer jsonDeserializer, C2VD c2vd, C11632Wk c11632Wk) {
        super(jsonDeserializer, c2vd, c11632Wk);
    }
}
