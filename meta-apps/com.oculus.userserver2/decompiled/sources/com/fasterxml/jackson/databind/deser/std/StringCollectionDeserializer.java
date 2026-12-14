package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.C6I;
import kotlin.CM;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase<Collection<String>> implements C5x {
    public static final long serialVersionUID = 1;
    public final FC _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<String> _valueDeserializer;
    public final C6I _valueInstantiator;

    /* JADX WARN: Incorrect return type in method signature: (LX/FJ;LX/FE;)Ljava/util/Collection<Ljava/lang/String;>; */
    private final void A00(FJ fj, FE fe) throws IOException, CM {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(fj, fe);
            str = "createUsingDelegate";
        } else {
            str = "createUsingDefault";
        }
        throw AnonymousClass00.A0B(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj, fe);
        throw null;
    }
}
