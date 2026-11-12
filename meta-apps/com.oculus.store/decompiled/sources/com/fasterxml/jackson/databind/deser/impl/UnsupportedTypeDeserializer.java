package com.fasterxml.jackson.databind.deser.impl;

import X.AbstractC29571bg;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes.dex */
public abstract class UnsupportedTypeDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final String _message;
    public final AbstractC29571bg _type;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }
}
