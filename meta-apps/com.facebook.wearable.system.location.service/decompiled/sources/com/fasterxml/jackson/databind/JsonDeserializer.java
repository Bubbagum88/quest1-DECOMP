package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$PrimitiveOrWrapperDeserializer;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.OV;
import kotlin.RJ;

/* loaded from: classes2.dex */
public abstract class JsonDeserializer<T> {

    public static abstract class None extends JsonDeserializer<Object> {
    }

    public abstract T A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb;

    public final T A03() {
        if (this instanceof NumberDeserializers$PrimitiveOrWrapperDeserializer) {
            return ((NumberDeserializers$PrimitiveOrWrapperDeserializer) this)._nullValue;
        }
        if (this instanceof BaseNodeDeserializer) {
            return (T) OV.A00;
        }
        return null;
    }
}
