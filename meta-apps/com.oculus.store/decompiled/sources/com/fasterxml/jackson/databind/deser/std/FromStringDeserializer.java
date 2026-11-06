package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;

/* loaded from: classes.dex */
public abstract class FromStringDeserializer<T> extends StdScalarDeserializer<T> {

    public abstract class Std extends FromStringDeserializer<Object> {
        public static final long serialVersionUID = 1;
        public final int _kind;
    }

    public final class StringBufferDeserializer extends FromStringDeserializer<Object> {
        public StringBufferDeserializer() {
            super(StringBuffer.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
        public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            throw AnonymousClass000.A0a("getValueAsString");
        }
    }

    public final class StringBuilderDeserializer extends FromStringDeserializer<Object> {
        public StringBuilderDeserializer() {
            super(StringBuilder.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
        public final void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            throw AnonymousClass000.A0a("getValueAsString");
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)TT; */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw AnonymousClass000.A0a("getValueAsString");
    }
}
