package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T5;
import kotlin.TA;
import kotlin.TE;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class CollectionDeserializer extends ContainerDeserializerBase<Collection<Object>> implements T5 {
    public static final long serialVersionUID = -2003828398549708958L;
    public final SU _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final TA _valueInstantiator;
    public final TE _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0D, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(abstractC0116Af, rj);
            str = "createUsingDelegate";
        } else {
            str = (((C5s) abstractC0116Af).A00 == Jd.VALUE_STRING && abstractC0116Af.A06().length() == 0) ? "createFromString" : "createUsingDefault";
        }
        throw C0143Md.A02(str);
    }
}
