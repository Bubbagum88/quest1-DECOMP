package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC29571bg;
import X.AbstractC41201xX;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import X.InterfaceC41181xU;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class EnumSetDeserializer extends StdDeserializer {
    public static final long serialVersionUID = 2;
    public JsonDeserializer<Enum<?>> _enumDeserializer;
    public final AbstractC29571bg _enumType;
    public final InterfaceC41181xU _nullProvider;
    public final boolean _skipNullValues;
    public final Boolean _unwrapSingle;
    public final AbstractC41201xX _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)Ljava/util/EnumSet<*>; */
    public abstract void A02();
}
