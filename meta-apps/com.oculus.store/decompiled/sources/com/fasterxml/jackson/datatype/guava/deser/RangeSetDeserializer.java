package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.C008403u;
import X.InterfaceC30741dk;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes.dex */
public final class RangeSetDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<Object> _deserializer;

    public RangeSetDeserializer() {
        super(InterfaceC30741dk.class);
        this._deserializer = null;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)LX/1dk<Ljava/lang/Comparable<*>;>; */
    private final void A00(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        JsonDeserializer<Object> jsonDeserializer = this._deserializer;
        if (jsonDeserializer == null) {
            throw AnonymousClass000.A0a("reportBadDefinition");
        }
        jsonDeserializer.A01(abstractC50312b1, abstractC50262aw);
        throw null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00(abstractC50312b1, abstractC50262aw);
        throw C008403u.createAndThrow();
    }
}
