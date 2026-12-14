package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C3O;
import kotlin.C5x;
import kotlin.C8t;
import kotlin.C9m;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public abstract class GuavaCollectionDeserializer<T> extends StdDeserializer<T> implements C5x {
    public final C3O _containerType;
    public final C9m _typeDeserializerForValue;
    public final JsonDeserializer<?> _valueDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A04(FJ fj, FE fe) throws IOException, CM {
        throw AnonymousClass00.A0B(((C8t) fj).A00 == EnumC0044Bw.START_ARRAY ? "_deserializeContents" : "mappingException");
    }
}
