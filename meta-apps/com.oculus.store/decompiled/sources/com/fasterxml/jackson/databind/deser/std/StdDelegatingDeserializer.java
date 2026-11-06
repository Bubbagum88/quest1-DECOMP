package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC29571bg;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import X.InterfaceC41231xy;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class StdDelegatingDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;
    public final InterfaceC41231xy<Object, T> _converter;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final AbstractC29571bg _delegateType;

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)TT; */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
