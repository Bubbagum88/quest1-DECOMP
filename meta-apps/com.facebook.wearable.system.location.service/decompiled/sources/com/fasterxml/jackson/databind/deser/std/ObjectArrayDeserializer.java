package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.Sv;
import kotlin.T5;
import kotlin.TE;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class ObjectArrayDeserializer extends ContainerDeserializerBase<Object[]> implements T5 {
    public static final long serialVersionUID = 1;
    public final Sv _arrayType;
    public final Class<?> _elementClass;
    public JsonDeserializer<Object> _elementDeserializer;
    public final TE _elementTypeDeserializer;
    public final boolean _untyped;

    private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        if (abstractC0116Af.A08()) {
            throw C0143Md.A02("leaseObjectBuffer");
        }
        Jd jd = ((C5s) abstractC0116Af).A00;
        Jd jd2 = Jd.VALUE_STRING;
        throw C0143Md.A02("isEnabled");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af);
        throw null;
    }
}
