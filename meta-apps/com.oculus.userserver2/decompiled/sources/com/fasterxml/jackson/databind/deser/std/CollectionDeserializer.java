package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.C6I;
import kotlin.C8t;
import kotlin.C9m;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public class CollectionDeserializer extends ContainerDeserializerBase<Collection<Object>> implements C5x {
    public static final long serialVersionUID = -2003828398549708958L;
    public final FC _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C6I _valueInstantiator;
    public final C9m _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0D, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A04(FJ fj, FE fe) throws IOException, CM {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(fj, fe);
            str = "createUsingDelegate";
        } else {
            str = (((C8t) fj).A00 == EnumC0044Bw.VALUE_STRING && fj.A04().length() == 0) ? "createFromString" : "createUsingDefault";
        }
        throw AnonymousClass00.A0B(str);
    }
}
