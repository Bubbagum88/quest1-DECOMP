package com.fasterxml.jackson.databind.ser.impl;

import X.C0S9;
import X.C0SA;
import X.C19l;
import X.C1AR;
import X.C1B7;
import X.C1CX;
import X.C1Dn;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.ArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class StringArraySerializer extends ArraySerializerBase implements C1Dn {
    public final JsonSerializer A00;
    public static final C1AR A02 = new C1B7(String.class);
    public static final StringArraySerializer A01 = new StringArraySerializer();

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        JsonSerializer jsonSerializer;
        C1CX A2o;
        Object A012;
        if (interfaceC138418r == null || (A2o = interfaceC138418r.A2o()) == null || (A012 = C19l.A01(c19l, A2o)) == null || (jsonSerializer = c19l.A0C(A012)) == null) {
            jsonSerializer = this.A00;
        }
        StdSerializer.A02(interfaceC138418r, c19l);
        JsonSerializer A0A = jsonSerializer == null ? c19l.A0A(interfaceC138418r, String.class) : C0S9.A0O(interfaceC138418r, jsonSerializer, c19l);
        JsonSerializer jsonSerializer2 = (A0A == null || C0SA.A0S(A0A) == null) ? A0A : null;
        return jsonSerializer2 == this.A00 ? this : new StringArraySerializer(interfaceC138418r, jsonSerializer2, this);
    }

    public StringArraySerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, StringArraySerializer stringArraySerializer) {
        super(interfaceC138418r, stringArraySerializer);
        this.A00 = jsonSerializer;
    }

    public StringArraySerializer() {
        super((InterfaceC138418r) null, String[].class);
        this.A00 = null;
    }
}
