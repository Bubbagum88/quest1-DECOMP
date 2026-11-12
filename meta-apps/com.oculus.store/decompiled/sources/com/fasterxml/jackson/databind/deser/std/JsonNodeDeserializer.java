package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC41281yU;
import X.AbstractC41291yV;
import X.AbstractC41381yk;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C008403u;

/* loaded from: classes.dex */
public final class JsonNodeDeserializer extends BaseNodeDeserializer<AbstractC41381yk> {

    public final class ArrayDeserializer extends BaseNodeDeserializer<AbstractC41291yV> {
        public static final long serialVersionUID = 1;

        public ArrayDeserializer() {
            super(AnonymousClass001.A0U(), AbstractC41291yV.class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class ObjectDeserializer extends BaseNodeDeserializer<AbstractC41281yU> {
        public static final long serialVersionUID = 1;

        public ObjectDeserializer() {
            super(AnonymousClass001.A0U(), AbstractC41281yU.class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("getNodeFactory");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public JsonNodeDeserializer() {
        super(null, AbstractC41381yk.class);
    }

    public static final void A00() {
        throw AnonymousClass000.A0a("getNodeFactory");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00();
        throw C008403u.createAndThrow();
    }
}
