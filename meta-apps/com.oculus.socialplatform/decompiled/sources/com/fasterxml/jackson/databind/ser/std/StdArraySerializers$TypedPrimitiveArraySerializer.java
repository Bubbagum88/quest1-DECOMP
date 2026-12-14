package com.fasterxml.jackson.databind.ser.std;

import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public abstract class StdArraySerializers$TypedPrimitiveArraySerializer<T> extends ArraySerializerBase<T> {
    public final C1sJ A00;

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/StdArraySerializers$TypedPrimitiveArraySerializer<TT;>;LX/1Ab;LX/1sJ;)V */
    public StdArraySerializers$TypedPrimitiveArraySerializer(InterfaceC07081Ab interfaceC07081Ab, C1sJ c1sJ, StdArraySerializers$TypedPrimitiveArraySerializer stdArraySerializers$TypedPrimitiveArraySerializer) {
        super(interfaceC07081Ab, stdArraySerializers$TypedPrimitiveArraySerializer);
        this.A00 = c1sJ;
    }

    public StdArraySerializers$TypedPrimitiveArraySerializer(Class<T> cls) {
        super(cls);
        this.A00 = null;
    }
}
