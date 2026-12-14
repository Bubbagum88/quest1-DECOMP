package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$FloatDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Float> {
    public static final NumberDeserializers$FloatDeserializer A00 = new NumberDeserializers$FloatDeserializer(Float.class, Float.valueOf(Utils.MEMORY_PRESSURE_0));
    public static final NumberDeserializers$FloatDeserializer A01 = new NumberDeserializers$FloatDeserializer(Float.TYPE, null);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return A0b(c0qP, c0qG);
    }

    public NumberDeserializers$FloatDeserializer(Class<Float> cls, Float f) {
        super(cls, f);
    }

    private final void A00(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0b(c0qP, c0qG);
    }
}
