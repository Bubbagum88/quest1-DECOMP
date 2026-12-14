package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import kotlin.AnonymousClass001;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C1sJ;
import kotlin.C1uZ;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StdArraySerializers$ShortArraySerializer extends StdArraySerializers$TypedPrimitiveArraySerializer<short[]> {
    public static final C0qE A00 = new C1uZ(Short.TYPE);

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectArrayFormat");
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        short[] sArr = (short[]) obj;
        return sArr == null || sArr.length == 0;
    }

    public StdArraySerializers$ShortArraySerializer(InterfaceC07081Ab interfaceC07081Ab, C1sJ c1sJ, StdArraySerializers$ShortArraySerializer stdArraySerializers$ShortArraySerializer) {
        super(interfaceC07081Ab, c1sJ, stdArraySerializers$ShortArraySerializer);
    }

    public StdArraySerializers$ShortArraySerializer() {
        super(short[].class);
    }
}
