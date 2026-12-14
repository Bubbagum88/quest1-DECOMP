package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.EnumSet;
import kotlin.C0qE;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public class EnumSetSerializer extends AsArraySerializerBase<EnumSet<? extends Enum<?>>> {
    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        EnumSet enumSet = (EnumSet) obj;
        return enumSet == null || enumSet.isEmpty();
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/EnumSetSerializer;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public EnumSetSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, EnumSetSerializer enumSetSerializer) {
        super(interfaceC07081Ab, jsonSerializer, c1sJ, enumSetSerializer);
    }

    public EnumSetSerializer(C0qE c0qE) {
        super(null, c0qE, null, null, EnumSet.class, true);
    }
}
