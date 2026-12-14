package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.C16d;
import X.C18x;
import X.C19l;
import X.C1AR;
import X.C1B7;
import X.C1CC;
import X.C1CP;
import X.C1DV;
import X.C1Dn;
import X.C1Dr;
import X.InterfaceC138418r;
import com.facebook.assistant.oacr.OacrConstants;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class MapSerializer extends ContainerSerializer implements C1Dn {
    public static final C1AR A09 = new C1B7(Object.class);
    public JsonSerializer A00;
    public JsonSerializer A01;
    public C1CP A02;
    public final InterfaceC138418r A03;
    public final C1AR A04;
    public final C1CC A05;
    public final HashSet A06;
    public final C1AR A07;
    public final boolean A08;

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0032, code lost:
    
        if (r7 != null) goto L19;
     */
    @Override // X.C1Dn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1j(X.InterfaceC138418r r9, X.C19l r10) {
        /*
            r8 = this;
            r2 = 0
            r5 = r9
            if (r9 == 0) goto L34
            X.1CX r4 = r9.A2o()
            if (r4 == 0) goto L34
            X.1Am r0 = r10._config
            X.19w r3 = r0.A03()
            boolean r0 = r3 instanceof X.C13961As
            if (r0 == 0) goto L28
            com.fasterxml.jackson.databind.annotation.JsonSerialize r0 = X.C19w.A01(r4)
            if (r0 == 0) goto L28
            java.lang.Class r1 = r0.keyUsing()
            java.lang.Class<com.fasterxml.jackson.databind.JsonSerializer$None> r0 = com.fasterxml.jackson.databind.JsonSerializer.None.class
            if (r1 == r0) goto L28
            if (r1 == 0) goto L28
            com.fasterxml.jackson.databind.JsonSerializer r2 = r10.A0C(r1)
        L28:
            java.lang.Object r0 = r3.A0E(r4)
            if (r0 == 0) goto L34
            com.fasterxml.jackson.databind.JsonSerializer r7 = r10.A0C(r0)
            if (r7 != 0) goto L36
        L34:
            com.fasterxml.jackson.databind.JsonSerializer r7 = r8.A01
        L36:
            com.fasterxml.jackson.databind.ser.std.StdSerializer.A02(r9, r10)
            if (r7 != 0) goto L93
            boolean r0 = r8.A08
            if (r0 == 0) goto L47
            X.1AR r0 = r8.A04
            java.lang.Class r1 = r0._class
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            if (r1 != r0) goto L4d
        L47:
            boolean r0 = com.fasterxml.jackson.databind.ser.ContainerSerializer.A05(r9, r10)
            if (r0 == 0) goto L53
        L4d:
            X.1AR r0 = r8.A04
            com.fasterxml.jackson.databind.JsonSerializer r7 = r10.A09(r9, r0)
        L53:
            if (r2 != 0) goto L8e
            com.fasterxml.jackson.databind.JsonSerializer r2 = r8.A00
            if (r2 != 0) goto L8e
            X.1AR r0 = r8.A07
            com.fasterxml.jackson.databind.JsonSerializer r6 = r10.A08(r9, r0)
        L5f:
            java.util.HashSet r9 = r8.A06
            X.1Am r0 = r10._config
            X.19w r1 = r0.A03()
            if (r1 == 0) goto L98
            if (r5 == 0) goto L98
            X.1CX r0 = r5.A2o()
            java.lang.String[] r3 = r1.A0L(r0)
            if (r3 == 0) goto L98
            if (r9 != 0) goto L87
            java.util.HashSet r9 = X.C0S9.A0n()
        L7b:
            int r2 = r3.length
            r1 = 0
        L7d:
            if (r1 >= r2) goto L98
            r0 = r3[r1]
            r9.add(r0)
            int r1 = r1 + 1
            goto L7d
        L87:
            java.util.HashSet r0 = new java.util.HashSet
            r0.<init>(r9)
            r9 = r0
            goto L7b
        L8e:
            com.fasterxml.jackson.databind.JsonSerializer r6 = X.C0S9.A0O(r9, r2, r10)
            goto L5f
        L93:
            com.fasterxml.jackson.databind.JsonSerializer r7 = X.C0S9.A0O(r9, r7, r10)
            goto L53
        L98:
            com.fasterxml.jackson.databind.ser.std.MapSerializer r4 = new com.fasterxml.jackson.databind.ser.std.MapSerializer
            r4.<init>(r5, r6, r7, r8, r9)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.MapSerializer.A1j(X.18r, X.19l):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public MapSerializer(C1CC c1cc, MapSerializer mapSerializer) {
        super(Map.class, false);
        this.A06 = mapSerializer.A06;
        this.A07 = mapSerializer.A07;
        this.A04 = mapSerializer.A04;
        this.A08 = mapSerializer.A08;
        this.A05 = c1cc;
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
    public static com.fasterxml.jackson.databind.ser.std.MapSerializer A00(X.C1AR r8, com.fasterxml.jackson.databind.JsonSerializer r9, com.fasterxml.jackson.databind.JsonSerializer r10, X.C1CC r11, java.lang.String[] r12, boolean r13) {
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
            X.1AR r2 = r8.A04()
            X.1AR r3 = r8.A03()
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.MapSerializer.A00(X.1AR, com.fasterxml.jackson.databind.JsonSerializer, com.fasterxml.jackson.databind.JsonSerializer, X.1CC, java.lang.String[], boolean):com.fasterxml.jackson.databind.ser.std.MapSerializer");
    }

    public static final void A01(C16d c16d, JsonSerializer jsonSerializer, C19l c19l, MapSerializer mapSerializer, Map map) {
        JsonSerializer jsonSerializer2 = mapSerializer.A00;
        HashSet hashSet = mapSerializer.A06;
        C1CC c1cc = mapSerializer.A05;
        boolean z = !C19l.A02(C18x.WRITE_NULL_MAP_VALUES, c19l);
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Object value = A0W.getValue();
            Object key = A0W.getKey();
            if (key == null) {
                c19l._nullKeySerializer.A08(c16d, c19l, null);
            } else if (!z || value != null) {
                if (hashSet == null || !hashSet.contains(key)) {
                    jsonSerializer2.A08(c16d, c19l, key);
                }
            }
            if (value == null) {
                c19l.A0E(c16d);
            } else if (c1cc == null) {
                try {
                    jsonSerializer.A08(c16d, c19l, value);
                } catch (Exception e) {
                    StdSerializer.A03(c19l, map, AnonymousClass000.A0F(OacrConstants.AUTO_SPEECH_DOMAIN, key), e);
                    throw null;
                }
            } else {
                jsonSerializer.A07(c16d, c19l, c1cc, value);
            }
        }
    }

    public final void A0B(C16d c16d, C19l c19l, Map map) {
        C1CC c1cc = this.A05;
        JsonSerializer jsonSerializer = this.A00;
        HashSet hashSet = this.A06;
        boolean A02 = C19l.A02(C18x.WRITE_NULL_MAP_VALUES, c19l);
        if (c1cc != null) {
            boolean z = !A02;
            Iterator A0V = AnonymousClass000.A0V(map);
            Class<?> cls = null;
            JsonSerializer jsonSerializer2 = null;
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                Object value = A0W.getValue();
                Object key = A0W.getKey();
                if (key == null) {
                    c19l._nullKeySerializer.A08(c16d, c19l, null);
                } else if (!z || value != null) {
                    if (hashSet == null || !hashSet.contains(key)) {
                        jsonSerializer.A08(c16d, c19l, key);
                    }
                }
                if (value == null) {
                    c19l.A0E(c16d);
                } else {
                    Class<?> cls2 = value.getClass();
                    if (cls2 != cls) {
                        C1AR c1ar = this.A04;
                        if (c1ar.A0E()) {
                            jsonSerializer2 = c19l.A09(this.A03, c19l.A04(c1ar, cls2));
                        } else {
                            jsonSerializer2 = c19l.A0A(this.A03, cls2);
                        }
                        cls = cls2;
                    }
                    try {
                        jsonSerializer2.A07(c16d, c19l, c1cc, value);
                    } catch (Exception e) {
                        StdSerializer.A03(c19l, map, AnonymousClass000.A0F(OacrConstants.AUTO_SPEECH_DOMAIN, key), e);
                        throw null;
                    }
                }
            }
            return;
        }
        boolean z2 = !A02;
        C1CP c1cp = this.A02;
        Iterator A0V2 = AnonymousClass000.A0V(map);
        while (A0V2.hasNext()) {
            Map.Entry A0W2 = AnonymousClass000.A0W(A0V2);
            Object value2 = A0W2.getValue();
            Object key2 = A0W2.getKey();
            if (key2 == null) {
                c19l._nullKeySerializer.A08(c16d, c19l, null);
            } else if (!z2 || value2 != null) {
                if (hashSet == null || !hashSet.contains(key2)) {
                    jsonSerializer.A08(c16d, c19l, key2);
                }
            }
            if (value2 == null) {
                c19l.A0E(c16d);
            } else {
                Class<?> cls3 = value2.getClass();
                JsonSerializer A00 = c1cp.A00(cls3);
                if (A00 == null) {
                    C1AR c1ar2 = this.A04;
                    if (c1ar2.A0E()) {
                        C1DV A01 = c1cp.A01(this.A03, c19l.A04(c1ar2, cls3), c19l);
                        C1CP c1cp2 = A01.A01;
                        if (c1cp != c1cp2) {
                            this.A02 = c1cp2;
                        }
                        A00 = A01.A00;
                    } else {
                        A00 = c19l.A0A(this.A03, cls3);
                        C1CP A022 = c1cp.A02(A00, cls3);
                        if (c1cp != A022) {
                            this.A02 = A022;
                        }
                    }
                    c1cp = this.A02;
                }
                try {
                    A00.A08(c16d, c19l, value2);
                } catch (Exception e2) {
                    StdSerializer.A03(c19l, map, AnonymousClass000.A0F(OacrConstants.AUTO_SPEECH_DOMAIN, key2), e2);
                    throw null;
                }
            }
        }
    }

    public MapSerializer(C1AR c1ar, C1AR c1ar2, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, C1CC c1cc, HashSet hashSet, boolean z) {
        super(Map.class, false);
        this.A06 = hashSet;
        this.A07 = c1ar;
        this.A04 = c1ar2;
        this.A08 = z;
        this.A05 = c1cc;
        this.A00 = jsonSerializer;
        this.A01 = jsonSerializer2;
        this.A02 = C1Dr.A00;
        this.A03 = null;
    }

    public MapSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, MapSerializer mapSerializer, HashSet hashSet) {
        super(Map.class, false);
        this.A06 = hashSet;
        this.A07 = mapSerializer.A07;
        this.A04 = mapSerializer.A04;
        this.A08 = mapSerializer.A08;
        this.A05 = mapSerializer.A05;
        this.A00 = jsonSerializer;
        this.A01 = jsonSerializer2;
        this.A02 = mapSerializer.A02;
        this.A03 = interfaceC138418r;
    }
}
