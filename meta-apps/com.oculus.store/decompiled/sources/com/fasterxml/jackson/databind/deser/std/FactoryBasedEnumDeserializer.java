package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC29571bg;
import X.AbstractC41111xF;
import X.AbstractC41451yr;
import X.AbstractC41511yx;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class FactoryBasedEnumDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;
    public final AbstractC41111xF[] _creatorProps;
    public final JsonDeserializer<?> _deser;
    public final AbstractC41451yr _factory;
    public final boolean _hasArgs;
    public final AbstractC29571bg _inputType;
    public final AbstractC41511yx _valueInstantiator;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
