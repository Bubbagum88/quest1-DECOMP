package com.fasterxml.jackson.datatype.guava.deser.multimap;

import X.AbstractC41191xW;
import X.AbstractC41201xX;
import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass042;
import X.C008403u;
import X.InterfaceC41181xU;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.collect.ImmutableList;
import java.lang.reflect.Method;
import java.util.List;

/* loaded from: classes.dex */
public abstract class GuavaMultimapDeserializer extends StdDeserializer {
    public static final List<String> A00 = ImmutableList.A05("copyOf", "create");
    public static final long serialVersionUID = 1;
    public final Method creatorMethod;
    public final JsonDeserializer<?> elementDeserializer;
    public final AbstractC41201xX elementTypeDeserializer;
    public final AbstractC41191xW keyDeserializer;
    public final InterfaceC41181xU nullProvider;
    public final boolean skipNullValues;
    public final AnonymousClass042 type;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2b1;LX/2aw;)TT; */
    public abstract void A02();
}
