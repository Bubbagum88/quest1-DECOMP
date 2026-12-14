package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import kotlin.AnonymousClass001;
import kotlin.C0pk;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C1CH;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1sJ;
import kotlin.C1uK;
import kotlin.C1vB;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class ObjectArraySerializer extends ArraySerializerBase<Object[]> implements C1CH {
    public JsonSerializer<Object> A00;
    public C1uK A01;
    public final C0qE A02;
    public final C1sJ A03;
    public final boolean A04;

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        JsonSerializer<Object> jsonSerializer;
        C0pk A3o;
        Object A0a;
        C1sJ c1sJ = this.A03;
        if (c1sJ != null) {
            c1sJ = c1sJ.A01(interfaceC07081Ab);
        }
        if (interfaceC07081Ab == null || (A3o = interfaceC07081Ab.A3o()) == null || (A0a = C1Ge.A0a(c0q2, A3o)) == null || (jsonSerializer = c0q2.A0C(A3o, A0a)) == null) {
            jsonSerializer = this.A00;
        }
        StdSerializer.A03(interfaceC07081Ab, c0q2);
        if (jsonSerializer == null) {
            C0qE c0qE = this.A02;
            if (c0qE != null && (this.A04 || ContainerSerializer.A01(interfaceC07081Ab, c0q2))) {
                jsonSerializer = c0q2.A09(interfaceC07081Ab, c0qE);
            }
        } else {
            jsonSerializer = C1Gd.A0K(interfaceC07081Ab, jsonSerializer, c0q2);
        }
        return (((ArraySerializerBase) this).A00 == interfaceC07081Ab && jsonSerializer == this.A00 && c1sJ == c1sJ) ? this : new ObjectArraySerializer(interfaceC07081Ab, jsonSerializer, c1sJ, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        throw AnonymousClass001.A0O("expectArrayFormat");
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        Object[] objArr = (Object[]) obj;
        return objArr == null || objArr.length == 0;
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/ObjectArraySerializer;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public ObjectArraySerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, ObjectArraySerializer objectArraySerializer) {
        super(interfaceC07081Ab, objectArraySerializer);
        this.A02 = objectArraySerializer.A02;
        this.A03 = c1sJ;
        this.A04 = objectArraySerializer.A04;
        this.A01 = objectArraySerializer.A01;
        this.A00 = jsonSerializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;ZLX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public ObjectArraySerializer(C0qE c0qE, JsonSerializer jsonSerializer, C1sJ c1sJ, boolean z) {
        super((InterfaceC07081Ab) null, Object[].class);
        this.A02 = c0qE;
        this.A04 = z;
        this.A03 = c1sJ;
        this.A01 = C1vB.A00;
        this.A00 = jsonSerializer;
    }
}
