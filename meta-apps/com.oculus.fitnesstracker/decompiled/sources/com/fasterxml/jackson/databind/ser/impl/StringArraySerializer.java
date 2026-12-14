package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C04J;
import X.C0K8;
import X.C0KZ;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.std.ArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringArraySerializer extends ArraySerializerBase implements InterfaceC04030Zr {
    public final JsonSerializer A00;
    public static final C0LL A02 = new C04J(String.class);
    public static final StringArraySerializer A01 = new StringArraySerializer();

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return this;
    }

    @Override // X.InterfaceC04030Zr
    public final JsonSerializer A1y(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        JsonSerializer jsonSerializer;
        C0K8 A3J;
        Object A012;
        if (c0lq == null || (A3J = c0lq.A3J()) == null || (A012 = C0KZ.A01(abstractC02170Ka, A3J)) == null || (jsonSerializer = abstractC02170Ka.A0B(A3J, A012)) == null) {
            jsonSerializer = this.A00;
        }
        JsonSerializer A03 = StdSerializer.A03(c0lq, jsonSerializer, abstractC02170Ka);
        JsonSerializer jsonSerializer2 = (A03 == null || AnonymousClass001.A0P(A03) == null) ? A03 : null;
        return jsonSerializer2 == this.A00 ? this : new StringArraySerializer(c0lq, jsonSerializer2, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        String[] strArr = (String[]) obj;
        return strArr == null || strArr.length == 0;
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((String[]) obj).length);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.ArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        String[] strArr = (String[]) obj;
        int length = strArr.length;
        if (length != 0) {
            JsonSerializer jsonSerializer = this.A00;
            int i = 0;
            if (jsonSerializer != null) {
                do {
                    if (strArr[i] == null) {
                        abstractC02170Ka.A0D(c0mm);
                    } else {
                        jsonSerializer.A0D(c0mm, abstractC02170Ka, strArr[i]);
                    }
                    i++;
                } while (i < length);
                return;
            }
            do {
                if (strArr[i] == null) {
                    c0mm.A0I();
                } else {
                    c0mm.A0Z(strArr[i]);
                }
                i++;
            } while (i < length);
        }
    }

    public StringArraySerializer(C0LQ c0lq, JsonSerializer jsonSerializer, StringArraySerializer stringArraySerializer) {
        super(c0lq, stringArraySerializer);
        this.A00 = jsonSerializer;
    }

    public StringArraySerializer() {
        super((C0LQ) null, String[].class);
        this.A00 = null;
    }
}
