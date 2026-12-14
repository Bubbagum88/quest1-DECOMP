package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC03880Zc;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C03900Ze;
import X.C04J;
import X.C0JM;
import X.C0KZ;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import X.EnumC02220Kg;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.SortedMap;
import java.util.TreeMap;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class MapSerializer extends ContainerSerializer implements InterfaceC04030Zr {
    public static final C0LL A09 = new C04J(Object.class);
    public JsonSerializer A00;
    public JsonSerializer A01;
    public AbstractC03880Zc A02;
    public final C0LQ A03;
    public final C0LL A04;
    public final AbstractC04080Zy A05;
    public final HashSet A06;
    public final C0LL A07;
    public final boolean A08;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0025, code lost:
    
        if (r8 != null) goto L14;
     */
    @Override // X.InterfaceC04030Zr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1y(X.C0LQ r12, X.AbstractC02170Ka r13) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.MapSerializer.A1y(X.0LQ, X.0Ka):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public MapSerializer(AbstractC04080Zy abstractC04080Zy, MapSerializer mapSerializer) {
        super(Map.class, false);
        this.A06 = mapSerializer.A06;
        this.A07 = mapSerializer.A07;
        this.A04 = mapSerializer.A04;
        this.A08 = mapSerializer.A08;
        this.A05 = abstractC04080Zy;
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
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.fasterxml.jackson.databind.ser.std.MapSerializer A00(X.C0LL r8, com.fasterxml.jackson.databind.JsonSerializer r9, com.fasterxml.jackson.databind.JsonSerializer r10, X.AbstractC04080Zy r11, java.lang.String[] r12, boolean r13) {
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
            X.0LL r2 = r8.A05()
            X.0LL r3 = r8.A04()
            if (r13 != 0) goto L3a
            if (r3 == 0) goto L2f
            java.lang.Class r0 = r3._class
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
            java.lang.Class r1 = r3._class
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            r8 = 0
            if (r1 == r0) goto L31
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.MapSerializer.A00(X.0LL, com.fasterxml.jackson.databind.JsonSerializer, com.fasterxml.jackson.databind.JsonSerializer, X.0Zy, java.lang.String[], boolean):com.fasterxml.jackson.databind.ser.std.MapSerializer");
    }

    private final void A01(C0MM c0mm, JsonSerializer jsonSerializer, AbstractC02170Ka abstractC02170Ka, Map map) {
        JsonSerializer jsonSerializer2 = this.A00;
        HashSet hashSet = this.A06;
        AbstractC04080Zy abstractC04080Zy = this.A05;
        boolean z = !C0KZ.A05(EnumC02220Kg.WRITE_NULL_MAP_VALUES, abstractC02170Ka);
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            Object value = A0p.getValue();
            Object key = A0p.getKey();
            if (key == null) {
                abstractC02170Ka._nullKeySerializer.A0D(c0mm, abstractC02170Ka, null);
            } else if (!z || value != null) {
                if (hashSet == null || !hashSet.contains(key)) {
                    jsonSerializer2.A0D(c0mm, abstractC02170Ka, key);
                }
            }
            if (value == null) {
                abstractC02170Ka.A0D(c0mm);
            } else if (abstractC04080Zy == null) {
                try {
                    jsonSerializer.A0D(c0mm, abstractC02170Ka, value);
                } catch (Exception e) {
                    StdSerializer.A05(abstractC02170Ka, map, AnonymousClass000.A0O("", key), e);
                    throw null;
                }
            } else {
                jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, value);
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        Map map = (Map) obj;
        abstractC04080Zy.A03(c0mm, map);
        if (!map.isEmpty()) {
            if (C0KZ.A05(EnumC02220Kg.ORDER_MAP_ENTRIES_BY_KEYS, abstractC02170Ka) && !(map instanceof SortedMap)) {
                map = new TreeMap(map);
            }
            JsonSerializer jsonSerializer = this.A01;
            if (jsonSerializer != null) {
                A01(c0mm, jsonSerializer, abstractC02170Ka, map);
            } else {
                A0G(c0mm, abstractC02170Ka, map);
            }
        }
        abstractC04080Zy.A06(c0mm, map);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        Map map = (Map) obj;
        return map == null || map.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Map map = (Map) obj;
        c0mm.A0K();
        if (!map.isEmpty()) {
            if (C0KZ.A05(EnumC02220Kg.ORDER_MAP_ENTRIES_BY_KEYS, abstractC02170Ka) && !(map instanceof SortedMap)) {
                map = new TreeMap(map);
            }
            JsonSerializer jsonSerializer = this.A01;
            if (jsonSerializer != null) {
                A01(c0mm, jsonSerializer, abstractC02170Ka, map);
            } else {
                A0G(c0mm, abstractC02170Ka, map);
            }
        }
        c0mm.A0H();
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return new MapSerializer(abstractC04080Zy, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((Map) obj).size());
    }

    public final void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Map map) {
        AbstractC04080Zy abstractC04080Zy = this.A05;
        JsonSerializer jsonSerializer = this.A00;
        HashSet hashSet = this.A06;
        boolean A05 = C0KZ.A05(EnumC02220Kg.WRITE_NULL_MAP_VALUES, abstractC02170Ka);
        if (abstractC04080Zy != null) {
            boolean z = !A05;
            Iterator A0o = AnonymousClass000.A0o(map);
            Class<?> cls = null;
            JsonSerializer jsonSerializer2 = null;
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                Object value = A0p.getValue();
                Object key = A0p.getKey();
                if (key == null) {
                    abstractC02170Ka._nullKeySerializer.A0D(c0mm, abstractC02170Ka, null);
                } else if (!z || value != null) {
                    if (hashSet == null || !hashSet.contains(key)) {
                        jsonSerializer.A0D(c0mm, abstractC02170Ka, key);
                    }
                }
                if (value == null) {
                    abstractC02170Ka.A0D(c0mm);
                } else {
                    Class<?> cls2 = value.getClass();
                    if (cls2 != cls) {
                        C0LL c0ll = this.A04;
                        if (c0ll.A0H()) {
                            jsonSerializer2 = abstractC02170Ka.A08(this.A03, abstractC02170Ka.A04(c0ll, cls2));
                        } else {
                            jsonSerializer2 = abstractC02170Ka.A0A(this.A03, cls2);
                        }
                        cls = cls2;
                    }
                    try {
                        jsonSerializer2.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, value);
                    } catch (Exception e) {
                        StdSerializer.A05(abstractC02170Ka, map, AnonymousClass000.A0O("", key), e);
                        throw null;
                    }
                }
            }
            return;
        }
        boolean z2 = !A05;
        AbstractC03880Zc abstractC03880Zc = this.A02;
        Iterator A0o2 = AnonymousClass000.A0o(map);
        while (A0o2.hasNext()) {
            Map.Entry A0p2 = AnonymousClass000.A0p(A0o2);
            Object value2 = A0p2.getValue();
            Object key2 = A0p2.getKey();
            if (key2 == null) {
                abstractC02170Ka._nullKeySerializer.A0D(c0mm, abstractC02170Ka, null);
            } else if (!z2 || value2 != null) {
                if (hashSet == null || !hashSet.contains(key2)) {
                    jsonSerializer.A0D(c0mm, abstractC02170Ka, key2);
                }
            }
            if (value2 == null) {
                abstractC02170Ka.A0D(c0mm);
            } else {
                Class<?> cls3 = value2.getClass();
                JsonSerializer A00 = abstractC03880Zc.A00(cls3);
                if (A00 == null) {
                    C0LL c0ll2 = this.A04;
                    if (c0ll2.A0H()) {
                        C03900Ze A01 = abstractC03880Zc.A01(this.A03, abstractC02170Ka.A04(c0ll2, cls3), abstractC02170Ka);
                        AbstractC03880Zc abstractC03880Zc2 = A01.A01;
                        if (abstractC03880Zc != abstractC03880Zc2) {
                            this.A02 = abstractC03880Zc2;
                        }
                        A00 = A01.A00;
                    } else {
                        A00 = abstractC02170Ka.A0A(this.A03, cls3);
                        AbstractC03880Zc A02 = abstractC03880Zc.A02(A00, cls3);
                        if (abstractC03880Zc != A02) {
                            this.A02 = A02;
                        }
                    }
                    abstractC03880Zc = this.A02;
                }
                try {
                    A00.A0D(c0mm, abstractC02170Ka, value2);
                } catch (Exception e2) {
                    StdSerializer.A05(abstractC02170Ka, map, AnonymousClass000.A0O("", key2), e2);
                    throw null;
                }
            }
        }
    }

    public MapSerializer(C0LL c0ll, C0LL c0ll2, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, AbstractC04080Zy abstractC04080Zy, HashSet hashSet, boolean z) {
        super(Map.class, false);
        this.A06 = hashSet;
        this.A07 = c0ll;
        this.A04 = c0ll2;
        this.A08 = z;
        this.A05 = abstractC04080Zy;
        this.A00 = jsonSerializer;
        this.A01 = jsonSerializer2;
        this.A02 = C0JM.A00;
        this.A03 = null;
    }

    public MapSerializer(C0LQ c0lq, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, MapSerializer mapSerializer, HashSet hashSet) {
        super(Map.class, false);
        this.A06 = hashSet;
        this.A07 = mapSerializer.A07;
        this.A04 = mapSerializer.A04;
        this.A08 = mapSerializer.A08;
        this.A05 = mapSerializer.A05;
        this.A00 = jsonSerializer;
        this.A01 = jsonSerializer2;
        this.A02 = mapSerializer.A02;
        this.A03 = c0lq;
    }
}
