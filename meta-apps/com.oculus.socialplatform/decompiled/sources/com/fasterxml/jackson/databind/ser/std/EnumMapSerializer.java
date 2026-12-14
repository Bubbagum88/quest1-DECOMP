package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.io.IOException;
import java.lang.reflect.Modifier;
import java.util.EnumMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C08421th;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C19n;
import kotlin.C1CH;
import kotlin.C1Ge;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class EnumMapSerializer extends ContainerSerializer<EnumMap<? extends Enum<?>, ?>> implements C1CH {
    public final InterfaceC07081Ab A00;
    public final C0qE A01;
    public final JsonSerializer<Object> A02;
    public final C1sJ A03;
    public final C08421th A04;
    public final boolean A05;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/EnumMap<+Ljava/lang/Enum<*>;*>;LX/0qR;LX/0q2;)V */
    /* JADX WARN: Not initialized variable reg: 9, insn: 0x00c8: INVOKE (r0 I:java.lang.Object) = (r9 I:java.util.Map$Entry) INTERFACE call: java.util.Map.Entry.getKey():java.lang.Object A[MD:():K (c)] (LINE:200), block:B:65:0x00c8 */
    /* JADX WARN: Type inference failed for: r9v0, types: [java.util.Map$Entry] */
    private final void A00(C0qR c0qR, C0q2 c0q2, EnumMap enumMap) throws IOException, C0qS {
        ?? key;
        JsonSerializer<Object> jsonSerializer = this.A02;
        try {
            if (jsonSerializer != null) {
                C08421th c08421th = this.A04;
                boolean z = !C1Ge.A1Y(C0q3.WRITE_NULL_MAP_VALUES, c0q2);
                C1sJ c1sJ = this.A03;
                Iterator it = enumMap.entrySet().iterator();
                while (it.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(it);
                    Object value = A0w.getValue();
                    if (!z || value != null) {
                        Enum r2 = (Enum) A0w.getKey();
                        if (c08421th == null) {
                            c08421th = ((EnumSerializer) ((StdSerializer) c0q2.A0A(this.A00, r2.getDeclaringClass()))).A00;
                        }
                        c0qR.A0T(c08421th.A00.get(r2));
                        if (value == null) {
                            c0q2.A0E(c0qR);
                        } else if (c1sJ == null) {
                            jsonSerializer.serialize(value, c0qR, c0q2);
                        } else {
                            jsonSerializer.serializeWithType(value, c0qR, c0q2, c1sJ);
                        }
                    }
                }
                return;
            }
            C08421th c08421th2 = this.A04;
            boolean z2 = !C1Ge.A1Y(C0q3.WRITE_NULL_MAP_VALUES, c0q2);
            C1sJ c1sJ2 = this.A03;
            Iterator it2 = enumMap.entrySet().iterator();
            Class<?> cls = null;
            JsonSerializer jsonSerializer2 = null;
            while (it2.hasNext()) {
                Map.Entry A0w2 = AnonymousClass001.A0w(it2);
                Object value2 = A0w2.getValue();
                if (!z2 || value2 != null) {
                    Enum r3 = (Enum) A0w2.getKey();
                    if (c08421th2 == null) {
                        c08421th2 = ((EnumSerializer) ((StdSerializer) c0q2.A0A(this.A00, r3.getDeclaringClass()))).A00;
                    }
                    c0qR.A0T(c08421th2.A00.get(r3));
                    if (value2 == null) {
                        c0q2.A0E(c0qR);
                    } else {
                        Class<?> cls2 = value2.getClass();
                        if (cls2 != cls) {
                            jsonSerializer2 = c0q2.A0A(this.A00, cls2);
                            cls = cls2;
                        }
                        if (c1sJ2 == null) {
                            jsonSerializer2.serialize(value2, c0qR, c0q2);
                        } else {
                            jsonSerializer2.serializeWithType(value2, c0qR, c0q2, c1sJ2);
                        }
                    }
                }
            }
        } catch (Exception e) {
            StdSerializer.A04(c0q2, enumMap, ((Enum) key.getKey()).name(), e);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0012, code lost:
    
        if (r2 == null) goto L9;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    @Override // kotlin.C1CH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A2B(kotlin.InterfaceC07081Ab r4, kotlin.C0q2 r5) throws kotlin.C0qC {
        /*
            r3 = this;
            if (r4 == 0) goto L14
            X.0pk r1 = r4.A3o()
            if (r1 == 0) goto L14
            java.lang.Object r0 = kotlin.C1Ge.A0a(r5, r1)
            if (r0 == 0) goto L14
            com.fasterxml.jackson.databind.JsonSerializer r2 = r5.A0C(r1, r0)
            if (r2 != 0) goto L16
        L14:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r2 = r3.A02
        L16:
            com.fasterxml.jackson.databind.ser.std.StdSerializer.A03(r4, r5)
            if (r2 != 0) goto L34
            boolean r0 = r3.A05
            if (r0 == 0) goto L40
            X.0qE r0 = r3.A01
            com.fasterxml.jackson.databind.JsonSerializer r1 = r5.A09(r4, r0)
            X.1Ab r0 = r3.A00
            if (r0 != r4) goto L2e
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r0 = r3.A02
            if (r1 != r0) goto L2e
            return r3
        L2e:
            com.fasterxml.jackson.databind.ser.std.EnumMapSerializer r0 = new com.fasterxml.jackson.databind.ser.std.EnumMapSerializer
            r0.<init>(r4, r1, r3)
            return r0
        L34:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r0 = r3.A02
            boolean r0 = r0 instanceof kotlin.C1CH
            if (r0 == 0) goto L40
            X.1CH r2 = (kotlin.C1CH) r2
            com.fasterxml.jackson.databind.JsonSerializer r2 = r2.A2B(r4, r5)
        L40:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r1 = r3.A02
            if (r2 == r1) goto L51
            X.1Ab r0 = r3.A00
            if (r0 != r4) goto L4b
            if (r2 != r1) goto L4b
            return r3
        L4b:
            com.fasterxml.jackson.databind.ser.std.EnumMapSerializer r0 = new com.fasterxml.jackson.databind.ser.std.EnumMapSerializer
            r0.<init>(r4, r2, r3)
            return r0
        L51:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.EnumMapSerializer.A2B(X.1Ab, X.0q2):com.fasterxml.jackson.databind.JsonSerializer");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectObjectFormat");
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        EnumMap enumMap = (EnumMap) obj;
        return enumMap == null || enumMap.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        EnumMap enumMap = (EnumMap) obj;
        c0qR.A0M();
        if (!enumMap.isEmpty()) {
            A00(c0qR, c0q2, enumMap);
        }
        c0qR.A0J();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        EnumMap enumMap = (EnumMap) obj;
        c1sJ.A04(c0qR, enumMap);
        if (!enumMap.isEmpty()) {
            A00(c0qR, c0q2, enumMap);
        }
        c1sJ.A07(c0qR, enumMap);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/EnumMapSerializer;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public EnumMapSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, EnumMapSerializer enumMapSerializer) {
        super(enumMapSerializer);
        this.A00 = interfaceC07081Ab;
        this.A05 = enumMapSerializer.A05;
        this.A01 = enumMapSerializer.A01;
        this.A04 = enumMapSerializer.A04;
        this.A03 = enumMapSerializer.A03;
        this.A02 = jsonSerializer;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/0qE;ZLX/1th;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public EnumMapSerializer(C0qE c0qE, JsonSerializer jsonSerializer, C1sJ c1sJ, C08421th c08421th, boolean z) {
        super(EnumMap.class, false);
        boolean z2 = false;
        this.A00 = null;
        if (z || (c0qE != null && Modifier.isFinal(c0qE._class.getModifiers()))) {
            z2 = true;
        }
        this.A05 = z2;
        this.A01 = c0qE;
        this.A04 = c08421th;
        this.A03 = c1sJ;
        this.A02 = jsonSerializer;
    }
}
