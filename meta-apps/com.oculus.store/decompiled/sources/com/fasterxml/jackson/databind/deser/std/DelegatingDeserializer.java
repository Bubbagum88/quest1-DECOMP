package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class DelegatingDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
