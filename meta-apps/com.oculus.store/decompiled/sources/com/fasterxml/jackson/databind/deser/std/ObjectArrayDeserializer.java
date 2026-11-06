package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC41201xX;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class ObjectArrayDeserializer extends ContainerDeserializerBase {
    public static final long serialVersionUID = 1;
    public final Class<?> _elementClass;
    public JsonDeserializer<Object> _elementDeserializer;
    public final AbstractC41201xX _elementTypeDeserializer;
    public final Object[] _emptyValue;
    public final boolean _untyped;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
