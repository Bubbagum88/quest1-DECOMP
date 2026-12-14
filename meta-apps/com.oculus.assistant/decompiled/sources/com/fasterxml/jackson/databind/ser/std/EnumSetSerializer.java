package com.fasterxml.jackson.databind.ser.std;

import X.C1AR;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.EnumSet;

/* loaded from: classes2.dex */
public class EnumSetSerializer extends AsArraySerializerBase {
    public EnumSetSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, EnumSetSerializer enumSetSerializer) {
        super(interfaceC138418r, jsonSerializer, c1cc, enumSetSerializer);
    }

    public EnumSetSerializer(C1AR c1ar) {
        super(null, c1ar, null, null, EnumSet.class, true);
    }
}
