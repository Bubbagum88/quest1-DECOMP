package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.StaticListSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C0pk;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C19n;
import kotlin.C1CH;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gg;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class IndexedStringListSerializer extends StaticListSerializerBase<List<String>> implements C1CH {
    public static final IndexedStringListSerializer A01 = new IndexedStringListSerializer(null);
    public final JsonSerializer<String> A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;LX/0qR;LX/0q2;I)V */
    private final void A00(C0qR c0qR, C0q2 c0q2, List list, int i) throws IOException, C0qS {
        int i2 = 0;
        try {
            JsonSerializer<String> jsonSerializer = this.A00;
            while (i2 < i) {
                String A0e = AnonymousClass001.A0e(list, i2);
                if (A0e == null) {
                    c0q2.A0E(c0qR);
                } else {
                    jsonSerializer.serialize(A0e, c0qR, c0q2);
                }
                i2++;
            }
        } catch (Exception e) {
            StdSerializer.A05(c0q2, list, e, i2);
            throw null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;LX/0qR;LX/0q2;I)V */
    public static final void A01(C0qR c0qR, C0q2 c0q2, List list, int i) throws IOException, C0qS {
        for (int i2 = 0; i2 < i; i2++) {
            try {
                String A0e = AnonymousClass001.A0e(list, i2);
                if (A0e == null) {
                    c0q2.A0E(c0qR);
                } else {
                    c0qR.A0Z(A0e);
                }
            } catch (Exception e) {
                StdSerializer.A05(c0q2, list, e, i2);
                throw null;
            }
        }
    }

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
        JsonSerializer<String> A0A = jsonSerializer == null ? c0q2.A0A(interfaceC07081Ab, String.class) : C1Gd.A0K(interfaceC07081Ab, jsonSerializer, c0q2);
        JsonSerializer<String> jsonSerializer2 = (A0A == null || C1Gg.A00(A0A) == null) ? A0A : null;
        return jsonSerializer2 == this.A00 ? this : new IndexedStringListSerializer(jsonSerializer2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public IndexedStringListSerializer(JsonSerializer<?> jsonSerializer) {
        super(List.class);
        this.A00 = jsonSerializer;
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        List list = (List) obj;
        int size = list.size();
        if (size == 1 && C1Ge.A1Y(C0q3.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c0q2)) {
            if (this.A00 == null) {
                A01(c0qR, c0q2, list, 1);
                return;
            } else {
                A00(c0qR, c0q2, list, 1);
                return;
            }
        }
        c0qR.A0L();
        if (this.A00 == null) {
            A01(c0qR, c0q2, list, size);
        } else {
            A00(c0qR, c0q2, list, size);
        }
        c0qR.A0I();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        List list = (List) obj;
        int size = list.size();
        c1sJ.A03(c0qR, list);
        if (this.A00 == null) {
            A01(c0qR, c0q2, list, size);
        } else {
            A00(c0qR, c0q2, list, size);
        }
        c1sJ.A06(c0qR, list);
    }

    public IndexedStringListSerializer() {
        this(null);
    }
}
