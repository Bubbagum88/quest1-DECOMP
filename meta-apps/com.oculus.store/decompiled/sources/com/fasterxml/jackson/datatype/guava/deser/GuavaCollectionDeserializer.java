package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC41201xX;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase;

/* loaded from: classes.dex */
public abstract class GuavaCollectionDeserializer extends ContainerDeserializerBase {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _valueDeserializer;
    public final AbstractC41201xX _valueTypeDeserializer;

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)TT; */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
