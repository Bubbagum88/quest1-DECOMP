package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC41201xX;
import X.AbstractC41511yx;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.C008403u;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class CollectionDeserializer extends ContainerDeserializerBase {
    public static final long serialVersionUID = -1;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final AbstractC41511yx _valueInstantiator;
    public final AbstractC41201xX _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)Ljava/util/Collection<Ljava/lang/Object;>; */
    public abstract void A02();
}
