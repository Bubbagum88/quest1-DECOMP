package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T5;
import kotlin.TA;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase<Collection<String>> implements T5 {
    public static final long serialVersionUID = 1;
    public final SU _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<String> _valueDeserializer;
    public final TA _valueInstantiator;

    /* JADX WARN: Incorrect return type in method signature: (LX/Af;LX/RJ;)Ljava/util/Collection<Ljava/lang/String;>; */
    private final void A00(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(abstractC0116Af, rj);
            str = "createUsingDelegate";
        } else {
            str = "createUsingDefault";
        }
        throw C0143Md.A02(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af, rj);
        throw null;
    }
}
