package com.fasterxml.jackson.databind.ser.impl;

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
import java.util.List;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class IndexedStringListSerializer extends StaticListSerializerBase implements C1Dn {
    public static final IndexedStringListSerializer A01 = new IndexedStringListSerializer(null);
    public final JsonSerializer A00;

    public IndexedStringListSerializer() {
        this(null);
    }

    public static final void A00(C16d c16d, C19l c19l, IndexedStringListSerializer indexedStringListSerializer, List list, int i) {
        int i2 = 0;
        try {
            JsonSerializer jsonSerializer = indexedStringListSerializer.A00;
            while (i2 < i) {
                String A0j = C0S9.A0j(list, i2);
                if (A0j == null) {
                    c19l.A0E(c16d);
                } else {
                    jsonSerializer.A08(c16d, c19l, A0j);
                }
                i2++;
            }
        } catch (Exception e) {
            StdSerializer.A04(c19l, list, e, i2);
            throw null;
        }
    }

    public static final void A01(C16d c16d, C19l c19l, List list, int i) {
        for (int i2 = 0; i2 < i; i2++) {
            try {
                String A0j = C0S9.A0j(list, i2);
                if (A0j == null) {
                    c19l.A0E(c16d);
                } else {
                    c16d.A0W(A0j);
                }
            } catch (Exception e) {
                StdSerializer.A04(c19l, list, e, i2);
                throw null;
            }
        }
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
        return jsonSerializer2 == this.A00 ? this : new IndexedStringListSerializer(jsonSerializer2);
    }

    public IndexedStringListSerializer(JsonSerializer jsonSerializer) {
        super(List.class);
        this.A00 = jsonSerializer;
    }
}
