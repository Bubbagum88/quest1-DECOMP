package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC29571bg;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public final class UntypedObjectDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;
    public JsonDeserializer<Object> _listDeserializer;
    public AbstractC29571bg _listType;
    public JsonDeserializer<Object> _mapDeserializer;
    public AbstractC29571bg _mapType;
    public final boolean _nonMerging;
    public JsonDeserializer<Object> _numberDeserializer;
    public JsonDeserializer<Object> _stringDeserializer;

    @Deprecated
    public final class Vanilla extends StdDeserializer<Object> {
        public static final long serialVersionUID = 1;
        public final boolean _nonMerging;

        public Vanilla() {
            super(Object.class);
            this._nonMerging = false;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            throw AnonymousClass000.A0a("currentTokenId");
        }
    }

    @Deprecated
    public UntypedObjectDeserializer() {
        super(Object.class);
        this._listType = null;
        this._mapType = null;
        this._nonMerging = false;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw AnonymousClass000.A0a("currentTokenId");
    }
}
