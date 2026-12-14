package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.AnonymousClass162;
import X.C16d;
import X.C18K;
import X.C18x;
import X.C19l;
import X.C1AR;
import X.C1CC;
import X.C1Dn;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.lang.reflect.Modifier;
import java.util.EnumMap;
import java.util.Iterator;
import java.util.Map;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class EnumMapSerializer extends ContainerSerializer implements C1Dn {
    public final InterfaceC138418r A00;
    public final C1AR A01;
    public final JsonSerializer A02;
    public final C1CC A03;
    public final C18K A04;
    public final boolean A05;

    /* JADX WARN: Not initialized variable reg: 9, insn: 0x00c8: INVOKE (r0 I:java.lang.Object) = (r9 I:java.util.Map$Entry) INTERFACE call: java.util.Map.Entry.getKey():java.lang.Object A[MD:():K (c)] (LINE:200), block:B:65:0x00c8 */
    /* JADX WARN: Type inference failed for: r9v0, types: [java.util.Map$Entry] */
    public static final void A00(C16d c16d, C19l c19l, EnumMapSerializer enumMapSerializer, EnumMap enumMap) {
        ?? key;
        JsonSerializer jsonSerializer = enumMapSerializer.A02;
        try {
            if (jsonSerializer != null) {
                C18K c18k = enumMapSerializer.A04;
                boolean z = !C19l.A02(C18x.WRITE_NULL_MAP_VALUES, c19l);
                C1CC c1cc = enumMapSerializer.A03;
                Iterator it = enumMap.entrySet().iterator();
                while (it.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(it);
                    Object value = A0W.getValue();
                    if (!z || value != null) {
                        Enum r2 = (Enum) A0W.getKey();
                        if (c18k == null) {
                            c18k = ((EnumSerializer) ((StdSerializer) c19l.A0A(enumMapSerializer.A00, r2.getDeclaringClass()))).A00;
                        }
                        c16d.A0Q((AnonymousClass162) c18k.A00.get(r2));
                        if (value == null) {
                            c19l.A0E(c16d);
                        } else if (c1cc == null) {
                            jsonSerializer.A08(c16d, c19l, value);
                        } else {
                            jsonSerializer.A07(c16d, c19l, c1cc, value);
                        }
                    }
                }
                return;
            }
            C18K c18k2 = enumMapSerializer.A04;
            boolean z2 = !C19l.A02(C18x.WRITE_NULL_MAP_VALUES, c19l);
            C1CC c1cc2 = enumMapSerializer.A03;
            Iterator it2 = enumMap.entrySet().iterator();
            Class<?> cls = null;
            JsonSerializer jsonSerializer2 = null;
            while (it2.hasNext()) {
                Map.Entry A0W2 = AnonymousClass000.A0W(it2);
                Object value2 = A0W2.getValue();
                if (!z2 || value2 != null) {
                    Enum r3 = (Enum) A0W2.getKey();
                    if (c18k2 == null) {
                        c18k2 = ((EnumSerializer) ((StdSerializer) c19l.A0A(enumMapSerializer.A00, r3.getDeclaringClass()))).A00;
                    }
                    c16d.A0Q((AnonymousClass162) c18k2.A00.get(r3));
                    if (value2 == null) {
                        c19l.A0E(c16d);
                    } else {
                        Class<?> cls2 = value2.getClass();
                        if (cls2 != cls) {
                            jsonSerializer2 = c19l.A0A(enumMapSerializer.A00, cls2);
                            cls = cls2;
                        }
                        if (c1cc2 == null) {
                            jsonSerializer2.A08(c16d, c19l, value2);
                        } else {
                            jsonSerializer2.A07(c16d, c19l, c1cc2, value2);
                        }
                    }
                }
            }
        } catch (Exception e) {
            StdSerializer.A03(c19l, enumMap, ((Enum) key.getKey()).name(), e);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0012, code lost:
    
        if (r2 == null) goto L9;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    @Override // X.C1Dn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1j(X.InterfaceC138418r r4, X.C19l r5) {
        /*
            r3 = this;
            if (r4 == 0) goto L14
            X.1CX r0 = r4.A2o()
            if (r0 == 0) goto L14
            java.lang.Object r0 = X.C19l.A01(r5, r0)
            if (r0 == 0) goto L14
            com.fasterxml.jackson.databind.JsonSerializer r2 = r5.A0C(r0)
            if (r2 != 0) goto L16
        L14:
            com.fasterxml.jackson.databind.JsonSerializer r2 = r3.A02
        L16:
            com.fasterxml.jackson.databind.ser.std.StdSerializer.A02(r4, r5)
            if (r2 != 0) goto L2e
            boolean r0 = r3.A05
            if (r0 == 0) goto L3a
            X.1AR r0 = r3.A01
            com.fasterxml.jackson.databind.JsonSerializer r1 = r5.A09(r4, r0)
            X.18r r0 = r3.A00
            if (r0 != r4) goto L45
            com.fasterxml.jackson.databind.JsonSerializer r0 = r3.A02
            if (r1 != r0) goto L45
        L2d:
            return r3
        L2e:
            com.fasterxml.jackson.databind.JsonSerializer r0 = r3.A02
            boolean r0 = r0 instanceof X.C1Dn
            if (r0 == 0) goto L3a
            X.1Dn r2 = (X.C1Dn) r2
            com.fasterxml.jackson.databind.JsonSerializer r2 = r2.A1j(r4, r5)
        L3a:
            com.fasterxml.jackson.databind.JsonSerializer r1 = r3.A02
            if (r2 == r1) goto L2d
            X.18r r0 = r3.A00
            if (r0 != r4) goto L4b
            if (r2 != r1) goto L4b
            return r3
        L45:
            com.fasterxml.jackson.databind.ser.std.EnumMapSerializer r0 = new com.fasterxml.jackson.databind.ser.std.EnumMapSerializer
            r0.<init>(r4, r1, r3)
            return r0
        L4b:
            com.fasterxml.jackson.databind.ser.std.EnumMapSerializer r0 = new com.fasterxml.jackson.databind.ser.std.EnumMapSerializer
            r0.<init>(r4, r2, r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.EnumMapSerializer.A1j(X.18r, X.19l):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public EnumMapSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, EnumMapSerializer enumMapSerializer) {
        super(enumMapSerializer);
        this.A00 = interfaceC138418r;
        this.A05 = enumMapSerializer.A05;
        this.A01 = enumMapSerializer.A01;
        this.A04 = enumMapSerializer.A04;
        this.A03 = enumMapSerializer.A03;
        this.A02 = jsonSerializer;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EnumMapSerializer(C1AR c1ar, JsonSerializer jsonSerializer, C1CC c1cc, C18K c18k, boolean z) {
        super(EnumMap.class, false);
        boolean z2 = false;
        this.A00 = null;
        if (z || (c1ar != null && Modifier.isFinal(c1ar._class.getModifiers()))) {
            z2 = true;
        }
        this.A05 = z2;
        this.A01 = c1ar;
        this.A04 = c18k;
        this.A03 = c1cc;
        this.A02 = jsonSerializer;
    }
}
