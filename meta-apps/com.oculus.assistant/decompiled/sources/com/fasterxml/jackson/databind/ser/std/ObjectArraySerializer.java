package com.fasterxml.jackson.databind.ser.std;

import X.C0S9;
import X.C19l;
import X.C1AR;
import X.C1CC;
import X.C1CP;
import X.C1CX;
import X.C1Dn;
import X.C1Dr;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class ObjectArraySerializer extends ArraySerializerBase implements C1Dn {
    public JsonSerializer A00;
    public C1CP A01;
    public final C1AR A02;
    public final C1CC A03;
    public final boolean A04;

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        JsonSerializer jsonSerializer;
        C1CX A2o;
        Object A01;
        C1CC c1cc = this.A03;
        if (c1cc != null) {
            c1cc = c1cc.A01(interfaceC138418r);
        }
        if (interfaceC138418r == null || (A2o = interfaceC138418r.A2o()) == null || (A01 = C19l.A01(c19l, A2o)) == null || (jsonSerializer = c19l.A0C(A01)) == null) {
            jsonSerializer = this.A00;
        }
        StdSerializer.A02(interfaceC138418r, c19l);
        if (jsonSerializer == null) {
            C1AR c1ar = this.A02;
            if (c1ar != null && (this.A04 || ContainerSerializer.A05(interfaceC138418r, c19l))) {
                jsonSerializer = c19l.A09(interfaceC138418r, c1ar);
            }
        } else {
            jsonSerializer = C0S9.A0O(interfaceC138418r, jsonSerializer, c19l);
        }
        return (((ArraySerializerBase) this).A00 == interfaceC138418r && jsonSerializer == this.A00 && c1cc == c1cc) ? this : new ObjectArraySerializer(interfaceC138418r, jsonSerializer, c1cc, this);
    }

    public ObjectArraySerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, ObjectArraySerializer objectArraySerializer) {
        super(interfaceC138418r, objectArraySerializer);
        this.A02 = objectArraySerializer.A02;
        this.A03 = c1cc;
        this.A04 = objectArraySerializer.A04;
        this.A01 = objectArraySerializer.A01;
        this.A00 = jsonSerializer;
    }

    public ObjectArraySerializer(C1AR c1ar, JsonSerializer jsonSerializer, C1CC c1cc, boolean z) {
        super((InterfaceC138418r) null, Object[].class);
        this.A02 = c1ar;
        this.A04 = z;
        this.A03 = c1cc;
        this.A01 = C1Dr.A00;
        this.A00 = jsonSerializer;
    }
}
