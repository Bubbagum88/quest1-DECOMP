package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.ArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import kotlin.AnonymousClass001;
import kotlin.C0pk;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C1CH;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gg;
import kotlin.C1uZ;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class StringArraySerializer extends ArraySerializerBase<String[]> implements C1CH {
    public final JsonSerializer<Object> A00;
    public static final C0qE A02 = new C1uZ(String.class);
    public static final StringArraySerializer A01 = new StringArraySerializer();

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        JsonSerializer<Object> jsonSerializer;
        C0pk A3o;
        Object A0a;
        if (interfaceC07081Ab == null || (A3o = interfaceC07081Ab.A3o()) == null || (A0a = C1Ge.A0a(c0q2, A3o)) == null || (jsonSerializer = c0q2.A0C(A3o, A0a)) == null) {
            jsonSerializer = this.A00;
        }
        StdSerializer.A03(interfaceC07081Ab, c0q2);
        JsonSerializer<Object> A0A = jsonSerializer == null ? c0q2.A0A(interfaceC07081Ab, String.class) : C1Gd.A0K(interfaceC07081Ab, jsonSerializer, c0q2);
        JsonSerializer<Object> jsonSerializer2 = (A0A == null || C1Gg.A00(A0A) == null) ? A0A : null;
        return jsonSerializer2 == this.A00 ? this : new StringArraySerializer(interfaceC07081Ab, jsonSerializer2, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectArrayFormat");
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        String[] strArr = (String[]) obj;
        return strArr == null || strArr.length == 0;
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/impl/StringArraySerializer;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public StringArraySerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, StringArraySerializer stringArraySerializer) {
        super(interfaceC07081Ab, stringArraySerializer);
        this.A00 = jsonSerializer;
    }

    public StringArraySerializer() {
        super((InterfaceC07081Ab) null, String[].class);
        this.A00 = null;
    }
}
