package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.Sy;
import kotlin.T5;
import kotlin.TE;

/* loaded from: classes2.dex */
public abstract class GuavaCollectionDeserializer<T> extends StdDeserializer<T> implements T5 {
    public final Sy _containerType;
    public final TE _typeDeserializerForValue;
    public final JsonDeserializer<?> _valueDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        throw C0143Md.A02(((C5s) abstractC0116Af).A00 == Jd.START_ARRAY ? "_deserializeContents" : "mappingException");
    }
}
