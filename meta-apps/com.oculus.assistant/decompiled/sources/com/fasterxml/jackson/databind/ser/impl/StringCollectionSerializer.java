package com.fasterxml.jackson.databind.ser.impl;

import X.AnonymousClass000;
import X.C0S9;
import X.C0SA;
import X.C16d;
import X.C19l;
import X.C1CX;
import X.C1Dn;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.StaticListSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.util.Collection;
import java.util.Iterator;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class StringCollectionSerializer extends StaticListSerializerBase implements C1Dn {
    public static final StringCollectionSerializer A01 = new StringCollectionSerializer(null);
    public final JsonSerializer A00;

    public StringCollectionSerializer() {
        this(null);
    }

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
        return jsonSerializer2 == this.A00 ? this : new StringCollectionSerializer(jsonSerializer2);
    }

    public static void A00(C16d c16d, C19l c19l, StringCollectionSerializer stringCollectionSerializer, Collection collection) {
        JsonSerializer jsonSerializer = stringCollectionSerializer.A00;
        for (Object obj : collection) {
            if (obj == null) {
                try {
                    c19l.A0E(c16d);
                } catch (Exception e) {
                    StdSerializer.A04(c19l, collection, e, 0);
                    throw null;
                }
            } else {
                jsonSerializer.A08(c16d, c19l, obj);
            }
        }
    }

    public static final void A01(C16d c16d, C19l c19l, StringCollectionSerializer stringCollectionSerializer, Collection collection) {
        if (stringCollectionSerializer.A00 != null) {
            A00(c16d, c19l, stringCollectionSerializer, collection);
            return;
        }
        int i = 0;
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            if (A0K == null) {
                try {
                    c19l.A0E(c16d);
                } catch (Exception e) {
                    StdSerializer.A04(c19l, collection, e, i);
                    throw null;
                }
            } else {
                c16d.A0W(A0K);
            }
            i++;
        }
    }

    public StringCollectionSerializer(JsonSerializer jsonSerializer) {
        super(Collection.class);
        this.A00 = jsonSerializer;
    }
}
