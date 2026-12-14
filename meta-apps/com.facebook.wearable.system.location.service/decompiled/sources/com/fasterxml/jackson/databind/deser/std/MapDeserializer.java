package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T2;
import kotlin.T5;
import kotlin.T8;
import kotlin.TA;
import kotlin.TC;
import kotlin.TE;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class MapDeserializer extends ContainerDeserializerBase<Map<Object, Object>> implements T5, T8 {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer<Object> _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet<String> _ignorableProperties;
    public final T2 _keyDeserializer;
    public final SU _mapType;
    public TC _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final TA _valueInstantiator;
    public final TE _valueTypeDeserializer;

    /* JADX WARN: Incorrect return type in method signature: (LX/Af;LX/RJ;)Ljava/util/Map<Ljava/lang/Object;Ljava/lang/Object;>; */
    private final void A00(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(abstractC0116Af, rj);
            str = "createUsingDelegate";
        } else if (this._hasDefaultCreator) {
            Jd jd = ((C5s) abstractC0116Af).A00;
            if (jd == Jd.START_OBJECT || jd == Jd.FIELD_NAME || jd == Jd.END_OBJECT) {
                str = "createUsingDefault";
            } else if (jd == Jd.VALUE_STRING) {
                abstractC0116Af.A06();
                str = "createFromString";
            } else {
                str = "mappingException";
            }
        } else {
            str = "instantiationException";
        }
        throw C0143Md.A02(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af, rj);
        throw null;
    }
}
