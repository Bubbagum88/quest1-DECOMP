package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC00207s;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass68;
import kotlin.C5x;
import kotlin.C5y;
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
public final class MapDeserializer extends ContainerDeserializerBase<Map<Object, Object>> implements C5x, AnonymousClass68 {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer<Object> _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet<String> _ignorableProperties;
    public final C5y _keyDeserializer;
    public final FC _mapType;
    public AbstractC00207s _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C6I _valueInstantiator;
    public final C9m _valueTypeDeserializer;

    /* JADX WARN: Incorrect return type in method signature: (LX/FJ;LX/FE;)Ljava/util/Map<Ljava/lang/Object;Ljava/lang/Object;>; */
    private final void A00(FJ fj, FE fe) throws IOException, CM {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(fj, fe);
            str = "createUsingDelegate";
        } else if (this._hasDefaultCreator) {
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            if (enumC0044Bw == EnumC0044Bw.START_OBJECT || enumC0044Bw == EnumC0044Bw.FIELD_NAME || enumC0044Bw == EnumC0044Bw.END_OBJECT) {
                str = "createUsingDefault";
            } else if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                fj.A04();
                str = "createFromString";
            } else {
                str = "mappingException";
            }
        } else {
            str = "instantiationException";
        }
        throw AnonymousClass00.A0B(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj, fe);
        throw null;
    }
}
