package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;

/* loaded from: classes.dex */
public final class UntypedObjectDeserializerNR extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public final boolean _nonMerging;

    public UntypedObjectDeserializerNR() {
        super(Object.class);
        this._nonMerging = false;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw AnonymousClass000.A0a("currentTokenId");
    }
}
