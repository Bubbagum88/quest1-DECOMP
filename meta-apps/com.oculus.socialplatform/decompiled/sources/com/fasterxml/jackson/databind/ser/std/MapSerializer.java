package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.io.IOException;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.SortedMap;
import java.util.TreeMap;
import kotlin.AnonymousClass001;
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
import kotlin.C1uK;
import kotlin.C1uZ;
import kotlin.C1vB;
import kotlin.C1vJ;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class MapSerializer extends ContainerSerializer<Map<?, ?>> implements C1CH {
    public static final C0qE A09 = new C1uZ(Object.class);
    public JsonSerializer<Object> A00;
    public JsonSerializer<Object> A01;
    public C1uK A02;
    public final InterfaceC07081Ab A03;
    public final C0qE A04;
    public final C1sJ A05;
    public final HashSet<String> A06;
    public final C0qE A07;
    public final boolean A08;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0025, code lost:
    
        if (r6 != null) goto L14;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A2B(kotlin.InterfaceC07081Ab r10, kotlin.C0q2 r11) throws kotlin.C0qC {
        /*
            r9 = this;
            r3 = 0
            r7 = r9
            r4 = r10
            if (r10 == 0) goto L27
            X.0pk r2 = r10.A3o()
            if (r2 == 0) goto L27
            X.07o r0 = r11._config
            X.0qI r1 = r0.A02()
            java.lang.Object r0 = r1.A0c(r2)
            if (r0 == 0) goto L1b
            com.fasterxml.jackson.databind.JsonSerializer r3 = r11.A0C(r2, r0)
        L1b:
            java.lang.Object r0 = r1.A0Y(r2)
            if (r0 == 0) goto L27
            com.fasterxml.jackson.databind.JsonSerializer r6 = r11.A0C(r2, r0)
            if (r6 != 0) goto L29
        L27:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r6 = r9.A01
        L29:
            com.fasterxml.jackson.databind.ser.std.StdSerializer.A03(r10, r11)
            if (r6 != 0) goto L86
            boolean r0 = r9.A08
            if (r0 == 0) goto L3a
            X.0qE r0 = r9.A04
            java.lang.Class<?> r1 = r0._class
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            if (r1 != r0) goto L40
        L3a:
            boolean r0 = com.fasterxml.jackson.databind.ser.ContainerSerializer.A01(r10, r11)
            if (r0 == 0) goto L46
        L40:
            X.0qE r0 = r9.A04
            com.fasterxml.jackson.databind.JsonSerializer r6 = r11.A09(r10, r0)
        L46:
            if (r3 != 0) goto L81
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r3 = r9.A00
            if (r3 != 0) goto L81
            X.0qE r0 = r9.A07
            com.fasterxml.jackson.databind.JsonSerializer r5 = r11.A08(r10, r0)
        L52:
            java.util.HashSet<java.lang.String> r8 = r9.A06
            X.07o r0 = r11._config
            X.0qI r1 = r0.A02()
            if (r1 == 0) goto L8b
            if (r10 == 0) goto L8b
            X.0pk r0 = r10.A3o()
            java.lang.String[] r3 = r1.A0z(r0)
            if (r3 == 0) goto L8b
            if (r8 != 0) goto L7a
            java.util.HashSet r8 = kotlin.AnonymousClass001.A0q()
        L6e:
            int r2 = r3.length
            r1 = 0
        L70:
            if (r1 >= r2) goto L8b
            r0 = r3[r1]
            r8.add(r0)
            int r1 = r1 + 1
            goto L70
        L7a:
            java.util.HashSet r0 = new java.util.HashSet
            r0.<init>(r8)
            r8 = r0
            goto L6e
        L81:
            com.fasterxml.jackson.databind.JsonSerializer r5 = kotlin.C1Gd.A0K(r10, r3, r11)
            goto L52
        L86:
            com.fasterxml.jackson.databind.JsonSerializer r6 = kotlin.C1Gd.A0K(r10, r6, r11)
            goto L46
        L8b:
            com.fasterxml.jackson.databind.ser.std.MapSerializer r3 = new com.fasterxml.jackson.databind.ser.std.MapSerializer
            r3.<init>(r4, r5, r6, r7, r8)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.MapSerializer.A2B(X.1Ab, X.0q2):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public MapSerializer(C1sJ c1sJ, MapSerializer mapSerializer) {
        super(Map.class, false);
        this.A06 = mapSerializer.A06;
        this.A07 = mapSerializer.A07;
        this.A04 = mapSerializer.A04;
        this.A08 = mapSerializer.A08;
        this.A05 = c1sJ;
        this.A00 = mapSerializer.A00;
        this.A01 = mapSerializer.A01;
        this.A02 = mapSerializer.A02;
        this.A03 = mapSerializer.A03;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002d, code lost:
    
        if (java.lang.reflect.Modifier.isFinal(r3._class.getModifiers()) == false) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x003f, code lost:
    
        if (r3._class != java.lang.Object.class) goto L16;
     */
    /* JADX WARN: Incorrect types in method signature: ([Ljava/lang/String;LX/0qE;ZLX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)Lcom/fasterxml/jackson/databind/ser/std/MapSerializer; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.fasterxml.jackson.databind.ser.std.MapSerializer A00(kotlin.C0qE r8, com.fasterxml.jackson.databind.JsonSerializer r9, com.fasterxml.jackson.databind.JsonSerializer r10, kotlin.C1sJ r11, java.lang.String[] r12, boolean r13) {
        /*
            if (r12 == 0) goto L15
            int r2 = r12.length
            if (r2 == 0) goto L15
            java.util.HashSet r7 = new java.util.HashSet
            r7.<init>(r2)
            r1 = 0
        Lb:
            r0 = r12[r1]
            r7.add(r0)
            int r1 = r1 + 1
            if (r1 >= r2) goto L16
            goto Lb
        L15:
            r7 = 0
        L16:
            X.0qE r2 = r8.A0B()
            X.0qE r3 = r8.A0A()
            if (r13 != 0) goto L3a
            if (r3 == 0) goto L2f
            java.lang.Class<?> r0 = r3._class
            int r0 = r0.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isFinal(r0)
            r13 = 1
            if (r0 != 0) goto L30
        L2f:
            r13 = 0
        L30:
            r8 = r13
        L31:
            com.fasterxml.jackson.databind.ser.std.MapSerializer r1 = new com.fasterxml.jackson.databind.ser.std.MapSerializer
            r4 = r9
            r5 = r10
            r6 = r11
            r1.<init>(r2, r3, r4, r5, r6, r7, r8)
            return r1
        L3a:
            java.lang.Class<?> r1 = r3._class
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            r8 = 0
            if (r1 == r0) goto L31
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.MapSerializer.A00(X.0qE, com.fasterxml.jackson.databind.JsonSerializer, com.fasterxml.jackson.databind.JsonSerializer, X.1sJ, java.lang.String[], boolean):com.fasterxml.jackson.databind.ser.std.MapSerializer");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<**>;LX/0qR;LX/0q2;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    private final void A02(C0qR c0qR, JsonSerializer jsonSerializer, C0q2 c0q2, Map map) throws IOException, C0qS {
        JsonSerializer<Object> jsonSerializer2 = this.A00;
        HashSet<String> hashSet = this.A06;
        C1sJ c1sJ = this.A05;
        boolean z = !C1Ge.A1Y(C0q3.WRITE_NULL_MAP_VALUES, c0q2);
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object value = A0w.getValue();
            Object key = A0w.getKey();
            if (key == null) {
                c0q2._nullKeySerializer.serialize(null, c0qR, c0q2);
            } else if (!z || value != null) {
                if (hashSet == null || !hashSet.contains(key)) {
                    jsonSerializer2.serialize(key, c0qR, c0q2);
                }
            }
            if (value == null) {
                c0q2.A0E(c0qR);
            } else if (c1sJ == null) {
                try {
                    jsonSerializer.serialize(value, c0qR, c0q2);
                } catch (Exception e) {
                    StdSerializer.A04(c0q2, map, AnonymousClass001.A0Y("", key), e);
                    throw null;
                }
            } else {
                jsonSerializer.serializeWithType(value, c0qR, c0q2, c1sJ);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<**>;LX/0qR;LX/0q2;)V */
    public final void A04(C0qR c0qR, C0q2 c0q2, Map map) throws IOException, C0qS {
        C1sJ c1sJ = this.A05;
        JsonSerializer<Object> jsonSerializer = this.A00;
        HashSet<String> hashSet = this.A06;
        boolean A1Y = C1Ge.A1Y(C0q3.WRITE_NULL_MAP_VALUES, c0q2);
        if (c1sJ != null) {
            boolean z = !A1Y;
            Iterator A0t = AnonymousClass001.A0t(map);
            Class<?> cls = null;
            JsonSerializer jsonSerializer2 = null;
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                Object value = A0w.getValue();
                Object key = A0w.getKey();
                if (key == null) {
                    c0q2._nullKeySerializer.serialize(null, c0qR, c0q2);
                } else if (!z || value != null) {
                    if (hashSet == null || !hashSet.contains(key)) {
                        jsonSerializer.serialize(key, c0qR, c0q2);
                    }
                }
                if (value == null) {
                    c0q2.A0E(c0qR);
                } else {
                    Class<?> cls2 = value.getClass();
                    if (cls2 != cls) {
                        C0qE c0qE = this.A04;
                        if (c0qE.A04()) {
                            jsonSerializer2 = c0q2.A09(this.A03, c0q2.A06().A03(c0qE, cls2));
                        } else {
                            jsonSerializer2 = c0q2.A0A(this.A03, cls2);
                        }
                        cls = cls2;
                    }
                    try {
                        jsonSerializer2.serializeWithType(value, c0qR, c0q2, c1sJ);
                    } catch (Exception e) {
                        StdSerializer.A04(c0q2, map, AnonymousClass001.A0Y("", key), e);
                        throw null;
                    }
                }
            }
            return;
        }
        boolean z2 = !A1Y;
        C1uK c1uK = this.A02;
        Iterator A0t2 = AnonymousClass001.A0t(map);
        while (A0t2.hasNext()) {
            Map.Entry A0w2 = AnonymousClass001.A0w(A0t2);
            Object value2 = A0w2.getValue();
            Object key2 = A0w2.getKey();
            if (key2 == null) {
                c0q2._nullKeySerializer.serialize(null, c0qR, c0q2);
            } else if (!z2 || value2 != null) {
                if (hashSet == null || !hashSet.contains(key2)) {
                    jsonSerializer.serialize(key2, c0qR, c0q2);
                }
            }
            if (value2 == null) {
                c0q2.A0E(c0qR);
            } else {
                Class<?> cls3 = value2.getClass();
                JsonSerializer<Object> A01 = c1uK.A01(cls3);
                if (A01 == null) {
                    C0qE c0qE2 = this.A04;
                    if (c0qE2.A04()) {
                        C0qE A03 = c0q2.A06().A03(c0qE2, cls3);
                        JsonSerializer A092 = c0q2.A09(this.A03, A03);
                        C1vJ c1vJ = new C1vJ(A092, c1uK.A02(A092, A03._class));
                        C1uK c1uK2 = c1vJ.A01;
                        if (c1uK != c1uK2) {
                            this.A02 = c1uK2;
                        }
                        A01 = c1vJ.A00;
                    } else {
                        A01 = c0q2.A0A(this.A03, cls3);
                        C1uK A02 = c1uK.A02(A01, cls3);
                        if (c1uK != A02) {
                            this.A02 = A02;
                        }
                    }
                    c1uK = this.A02;
                }
                try {
                    A01.serialize(value2, c0qR, c0q2);
                } catch (Exception e2) {
                    StdSerializer.A04(c0q2, map, AnonymousClass001.A0Y("", key2), e2);
                    throw null;
                }
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectMapFormat");
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        Map map = (Map) obj;
        return map == null || map.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        Map map = (Map) obj;
        c0qR.A0M();
        if (!map.isEmpty()) {
            if (C1Ge.A1Y(C0q3.ORDER_MAP_ENTRIES_BY_KEYS, c0q2) && !(map instanceof SortedMap)) {
                map = new TreeMap(map);
            }
            JsonSerializer<Object> jsonSerializer = this.A01;
            if (jsonSerializer != null) {
                A02(c0qR, jsonSerializer, c0q2, map);
            } else {
                A04(c0qR, c0q2, map);
            }
        }
        c0qR.A0J();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        Map map = (Map) obj;
        c1sJ.A04(c0qR, map);
        if (!map.isEmpty()) {
            if (C1Ge.A1Y(C0q3.ORDER_MAP_ENTRIES_BY_KEYS, c0q2) && !(map instanceof SortedMap)) {
                map = new TreeMap(map);
            }
            JsonSerializer<Object> jsonSerializer = this.A01;
            if (jsonSerializer != null) {
                A02(c0qR, jsonSerializer, c0q2, map);
            } else {
                A04(c0qR, c0q2, map);
            }
        }
        c1sJ.A07(c0qR, map);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/HashSet<Ljava/lang/String;>;LX/0qE;LX/0qE;ZLX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public MapSerializer(C0qE c0qE, C0qE c0qE2, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, C1sJ c1sJ, HashSet hashSet, boolean z) {
        super(Map.class, false);
        this.A06 = hashSet;
        this.A07 = c0qE;
        this.A04 = c0qE2;
        this.A08 = z;
        this.A05 = c1sJ;
        this.A00 = jsonSerializer;
        this.A01 = jsonSerializer2;
        this.A02 = C1vB.A00;
        this.A03 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/MapSerializer;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;Ljava/util/HashSet<Ljava/lang/String;>;)V */
    public MapSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, MapSerializer mapSerializer, HashSet hashSet) {
        super(Map.class, false);
        this.A06 = hashSet;
        this.A07 = mapSerializer.A07;
        this.A04 = mapSerializer.A04;
        this.A08 = mapSerializer.A08;
        this.A05 = mapSerializer.A05;
        this.A00 = jsonSerializer;
        this.A01 = jsonSerializer2;
        this.A02 = mapSerializer.A02;
        this.A03 = interfaceC07081Ab;
    }
}
