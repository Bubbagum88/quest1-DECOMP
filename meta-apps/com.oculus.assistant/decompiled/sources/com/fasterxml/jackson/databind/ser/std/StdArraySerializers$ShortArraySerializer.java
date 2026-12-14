package com.fasterxml.jackson.databind.ser.std;

import X.C1AR;
import X.C1B7;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StdArraySerializers$ShortArraySerializer extends StdArraySerializers$TypedPrimitiveArraySerializer {
    public static final C1AR A00 = new C1B7(Short.TYPE);

    public StdArraySerializers$ShortArraySerializer(InterfaceC138418r interfaceC138418r, C1CC c1cc, StdArraySerializers$ShortArraySerializer stdArraySerializers$ShortArraySerializer) {
        super(interfaceC138418r, c1cc, stdArraySerializers$ShortArraySerializer);
    }

    public StdArraySerializers$ShortArraySerializer() {
        super(short[].class);
    }
}
