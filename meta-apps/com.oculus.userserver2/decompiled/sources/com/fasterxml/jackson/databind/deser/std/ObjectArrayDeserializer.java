package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.C6G;
import kotlin.C8t;
import kotlin.C9m;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class ObjectArrayDeserializer extends ContainerDeserializerBase<Object[]> implements C5x {
    public static final long serialVersionUID = 1;
    public final C6G _arrayType;
    public final Class<?> _elementClass;
    public JsonDeserializer<Object> _elementDeserializer;
    public final C9m _elementTypeDeserializer;
    public final boolean _untyped;

    private final void A00(FJ fj) throws IOException, CM {
        if (fj.A06()) {
            throw AnonymousClass00.A0B("leaseObjectBuffer");
        }
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
        throw AnonymousClass00.A0B("isEnabled");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj);
        throw null;
    }
}
