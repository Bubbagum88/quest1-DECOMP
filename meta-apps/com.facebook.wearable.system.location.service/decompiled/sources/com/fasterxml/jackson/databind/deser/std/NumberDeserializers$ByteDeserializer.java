package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$ByteDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Byte> {
    public static final NumberDeserializers$ByteDeserializer A00 = new NumberDeserializers$ByteDeserializer((byte) 0, Byte.TYPE);
    public static final NumberDeserializers$ByteDeserializer A01 = new NumberDeserializers$ByteDeserializer(null, Byte.class);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A06(abstractC0116Af);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Byte;>;Ljava/lang/Byte;)V */
    public NumberDeserializers$ByteDeserializer(Byte b, Class cls) {
        super(cls, b);
    }

    private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        A06(abstractC0116Af);
    }
}
