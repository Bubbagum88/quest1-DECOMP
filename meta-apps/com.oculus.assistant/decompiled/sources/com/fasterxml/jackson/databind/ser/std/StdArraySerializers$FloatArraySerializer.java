package com.fasterxml.jackson.databind.ser.std;

import X.C1AR;
import X.C1B7;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StdArraySerializers$FloatArraySerializer extends StdArraySerializers$TypedPrimitiveArraySerializer {
    public static final C1AR A00 = new C1B7(Float.TYPE);

    public StdArraySerializers$FloatArraySerializer(InterfaceC138418r interfaceC138418r, C1CC c1cc, StdArraySerializers$FloatArraySerializer stdArraySerializers$FloatArraySerializer) {
        super(interfaceC138418r, c1cc, stdArraySerializers$FloatArraySerializer);
    }

    public StdArraySerializers$FloatArraySerializer() {
        super(float[].class);
    }
}
