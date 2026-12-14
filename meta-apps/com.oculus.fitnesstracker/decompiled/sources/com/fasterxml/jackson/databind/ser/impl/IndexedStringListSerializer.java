package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass001;
import X.C0K8;
import X.C0KZ;
import X.C0LQ;
import X.C0MM;
import X.EnumC02220Kg;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.StaticListSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.util.List;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class IndexedStringListSerializer extends StaticListSerializerBase implements InterfaceC04030Zr {
    public static final IndexedStringListSerializer A01 = new IndexedStringListSerializer(null);
    public final JsonSerializer A00;

    private final void A00(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, List list, int i) {
        int i2 = 0;
        try {
            JsonSerializer jsonSerializer = this.A00;
            while (i2 < i) {
                String str = (String) list.get(i2);
                if (str == null) {
                    abstractC02170Ka.A0D(c0mm);
                } else {
                    jsonSerializer.A0D(c0mm, abstractC02170Ka, str);
                }
                i2++;
            }
        } catch (Exception e) {
            StdSerializer.A06(abstractC02170Ka, list, e, i2);
            throw null;
        }
    }

    public static final void A01(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, List list, int i) {
        for (int i2 = 0; i2 < i; i2++) {
            try {
                String str = (String) list.get(i2);
                if (str == null) {
                    abstractC02170Ka.A0D(c0mm);
                } else {
                    c0mm.A0Z(str);
                }
            } catch (Exception e) {
                StdSerializer.A06(abstractC02170Ka, list, e, i2);
                throw null;
            }
        }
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
        return jsonSerializer2 == this.A00 ? this : new IndexedStringListSerializer(jsonSerializer2);
    }

    public IndexedStringListSerializer(JsonSerializer jsonSerializer) {
        super(List.class);
        this.A00 = jsonSerializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        List list = (List) obj;
        int size = list.size();
        abstractC04080Zy.A02(c0mm, list);
        if (this.A00 == null) {
            A01(c0mm, abstractC02170Ka, list, size);
        } else {
            A00(c0mm, abstractC02170Ka, list, size);
        }
        abstractC04080Zy.A05(c0mm, list);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        List list = (List) obj;
        int size = list.size();
        if (size == 1 && C0KZ.A05(EnumC02220Kg.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, abstractC02170Ka)) {
            if (this.A00 == null) {
                A01(c0mm, abstractC02170Ka, list, 1);
                return;
            } else {
                A00(c0mm, abstractC02170Ka, list, 1);
                return;
            }
        }
        c0mm.A0J();
        if (this.A00 == null) {
            A01(c0mm, abstractC02170Ka, list, size);
        } else {
            A00(c0mm, abstractC02170Ka, list, size);
        }
        c0mm.A0G();
    }

    public IndexedStringListSerializer() {
        this(null);
    }
}
