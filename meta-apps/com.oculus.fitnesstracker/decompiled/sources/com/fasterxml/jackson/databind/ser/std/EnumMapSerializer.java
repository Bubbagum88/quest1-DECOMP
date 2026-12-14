package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0K8;
import X.C0KZ;
import X.C0LL;
import X.C0LQ;
import X.C0MJ;
import X.C0MM;
import X.C0ZE;
import X.EnumC02220Kg;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.lang.reflect.Modifier;
import java.util.AbstractMap;
import java.util.EnumMap;
import java.util.Iterator;
import java.util.Map;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class EnumMapSerializer extends ContainerSerializer implements InterfaceC04030Zr {
    public final C0LQ A00;
    public final C0LL A01;
    public final JsonSerializer A02;
    public final AbstractC04080Zy A03;
    public final C0ZE A04;
    public final boolean A05;

    /* JADX WARN: Not initialized variable reg: 9, insn: 0x00c0: INVOKE (r0 I:java.lang.Object) = (r9 I:java.util.Map$Entry) INTERFACE call: java.util.Map.Entry.getKey():java.lang.Object A[MD:():K (c)] (LINE:192), block:B:65:0x00c0 */
    /* JADX WARN: Type inference failed for: r9v0, types: [java.util.Map$Entry] */
    private final void A00(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, EnumMap enumMap) {
        ?? key;
        JsonSerializer jsonSerializer = this.A02;
        try {
            if (jsonSerializer != null) {
                C0ZE c0ze = this.A04;
                boolean z = !C0KZ.A05(EnumC02220Kg.WRITE_NULL_MAP_VALUES, abstractC02170Ka);
                AbstractC04080Zy abstractC04080Zy = this.A03;
                Iterator A0m = AnonymousClass000.A0m(enumMap);
                while (A0m.hasNext()) {
                    Map.Entry A0p = AnonymousClass000.A0p(A0m);
                    Object value = A0p.getValue();
                    if (!z || value != null) {
                        Enum r2 = (Enum) A0p.getKey();
                        if (c0ze == null) {
                            c0ze = ((EnumSerializer) ((StdSerializer) abstractC02170Ka.A0A(this.A00, r2.getDeclaringClass()))).A00;
                        }
                        c0mm.A0R((C0MJ) c0ze.A00.get(r2));
                        if (value == null) {
                            abstractC02170Ka.A0D(c0mm);
                        } else if (abstractC04080Zy == null) {
                            jsonSerializer.A0D(c0mm, abstractC02170Ka, value);
                        } else {
                            jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, value);
                        }
                    }
                }
                return;
            }
            C0ZE c0ze2 = this.A04;
            boolean z2 = !C0KZ.A05(EnumC02220Kg.WRITE_NULL_MAP_VALUES, abstractC02170Ka);
            AbstractC04080Zy abstractC04080Zy2 = this.A03;
            Iterator A0m2 = AnonymousClass000.A0m(enumMap);
            Class<?> cls = null;
            JsonSerializer jsonSerializer2 = null;
            while (A0m2.hasNext()) {
                Map.Entry A0p2 = AnonymousClass000.A0p(A0m2);
                Object value2 = A0p2.getValue();
                if (!z2 || value2 != null) {
                    Enum r3 = (Enum) A0p2.getKey();
                    if (c0ze2 == null) {
                        c0ze2 = ((EnumSerializer) ((StdSerializer) abstractC02170Ka.A0A(this.A00, r3.getDeclaringClass()))).A00;
                    }
                    c0mm.A0R((C0MJ) c0ze2.A00.get(r3));
                    if (value2 == null) {
                        abstractC02170Ka.A0D(c0mm);
                    } else {
                        Class<?> cls2 = value2.getClass();
                        if (cls2 != cls) {
                            jsonSerializer2 = abstractC02170Ka.A0A(this.A00, cls2);
                            cls = cls2;
                        }
                        if (abstractC04080Zy2 == null) {
                            jsonSerializer2.A0D(c0mm, abstractC02170Ka, value2);
                        } else {
                            jsonSerializer2.A0A(c0mm, abstractC02170Ka, abstractC04080Zy2, value2);
                        }
                    }
                }
            }
        } catch (Exception e) {
            StdSerializer.A05(abstractC02170Ka, enumMap, ((Enum) key.getKey()).name(), e);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        EnumMap enumMap = (EnumMap) obj;
        abstractC04080Zy.A03(c0mm, enumMap);
        if (!enumMap.isEmpty()) {
            A00(c0mm, abstractC02170Ka, enumMap);
        }
        abstractC04080Zy.A06(c0mm, enumMap);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        AbstractMap abstractMap = (AbstractMap) obj;
        return abstractMap == null || abstractMap.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        EnumMap enumMap = (EnumMap) obj;
        c0mm.A0K();
        if (!enumMap.isEmpty()) {
            A00(c0mm, abstractC02170Ka, enumMap);
        }
        c0mm.A0H();
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        C0LL c0ll = this.A01;
        boolean z = this.A05;
        return new EnumMapSerializer(c0ll, this.A02, abstractC04080Zy, this.A04, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((AbstractMap) obj).size());
    }

    @Override // X.InterfaceC04030Zr
    public final JsonSerializer A1y(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        JsonSerializer jsonSerializer;
        C0K8 A3J;
        Object A01;
        if (c0lq == null || (A3J = c0lq.A3J()) == null || (A01 = C0KZ.A01(abstractC02170Ka, A3J)) == null || (jsonSerializer = abstractC02170Ka.A0B(A3J, A01)) == null) {
            jsonSerializer = this.A02;
        }
        StdSerializer.A04(c0lq, abstractC02170Ka);
        if (jsonSerializer != null) {
            jsonSerializer = AnonymousClass001.A0B(c0lq, jsonSerializer, abstractC02170Ka, this.A02 instanceof InterfaceC04030Zr ? 1 : 0);
        } else if (this.A05) {
            JsonSerializer A08 = abstractC02170Ka.A08(c0lq, this.A01);
            return (this.A00 == c0lq && A08 == this.A02) ? this : new EnumMapSerializer(c0lq, A08, this);
        }
        JsonSerializer jsonSerializer2 = this.A02;
        return jsonSerializer != jsonSerializer2 ? (this.A00 == c0lq && jsonSerializer == jsonSerializer2) ? this : new EnumMapSerializer(c0lq, jsonSerializer, this) : this;
    }

    public EnumMapSerializer(C0LQ c0lq, JsonSerializer jsonSerializer, EnumMapSerializer enumMapSerializer) {
        super(enumMapSerializer);
        this.A00 = c0lq;
        this.A05 = enumMapSerializer.A05;
        this.A01 = enumMapSerializer.A01;
        this.A04 = enumMapSerializer.A04;
        this.A03 = enumMapSerializer.A03;
        this.A02 = jsonSerializer;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EnumMapSerializer(C0LL c0ll, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, C0ZE c0ze, boolean z) {
        super(EnumMap.class, false);
        boolean z2 = false;
        this.A00 = null;
        if (z || (c0ll != null && Modifier.isFinal(c0ll._class.getModifiers()))) {
            z2 = true;
        }
        this.A05 = z2;
        this.A01 = c0ll;
        this.A04 = c0ze;
        this.A03 = abstractC04080Zy;
        this.A02 = jsonSerializer;
    }
}
