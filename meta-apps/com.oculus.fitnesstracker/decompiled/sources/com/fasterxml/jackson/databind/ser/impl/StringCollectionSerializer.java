package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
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
import java.util.Collection;
import java.util.Iterator;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringCollectionSerializer extends StaticListSerializerBase implements InterfaceC04030Zr {
    public static final StringCollectionSerializer A01 = new StringCollectionSerializer(null);
    public final JsonSerializer A00;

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
        return jsonSerializer2 == this.A00 ? this : new StringCollectionSerializer(jsonSerializer2);
    }

    public StringCollectionSerializer(JsonSerializer jsonSerializer) {
        super(Collection.class);
        this.A00 = jsonSerializer;
    }

    private void A00(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Collection collection) {
        JsonSerializer jsonSerializer = this.A00;
        for (Object obj : collection) {
            if (obj == null) {
                try {
                    abstractC02170Ka.A0D(c0mm);
                } catch (Exception e) {
                    StdSerializer.A06(abstractC02170Ka, collection, e, 0);
                    throw null;
                }
            } else {
                jsonSerializer.A0D(c0mm, abstractC02170Ka, obj);
            }
        }
    }

    private final void A01(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Collection collection) {
        if (this.A00 != null) {
            A00(c0mm, abstractC02170Ka, collection);
            return;
        }
        int i = 0;
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (A0T == null) {
                try {
                    abstractC02170Ka.A0D(c0mm);
                } catch (Exception e) {
                    StdSerializer.A06(abstractC02170Ka, collection, e, i);
                    throw null;
                }
            } else {
                c0mm.A0Z(A0T);
            }
            i++;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        Collection collection = (Collection) obj;
        abstractC04080Zy.A02(c0mm, collection);
        if (this.A00 == null) {
            A01(c0mm, abstractC02170Ka, collection);
        } else {
            A00(c0mm, abstractC02170Ka, collection);
        }
        abstractC04080Zy.A05(c0mm, collection);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Collection collection = (Collection) obj;
        if (collection.size() == 1 && C0KZ.A05(EnumC02220Kg.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, abstractC02170Ka)) {
            if (this.A00 == null) {
                A01(c0mm, abstractC02170Ka, collection);
                return;
            } else {
                A00(c0mm, abstractC02170Ka, collection);
                return;
            }
        }
        c0mm.A0J();
        if (this.A00 == null) {
            A01(c0mm, abstractC02170Ka, collection);
        } else {
            A00(c0mm, abstractC02170Ka, collection);
        }
        c0mm.A0G();
    }

    public StringCollectionSerializer() {
        this(null);
    }
}
