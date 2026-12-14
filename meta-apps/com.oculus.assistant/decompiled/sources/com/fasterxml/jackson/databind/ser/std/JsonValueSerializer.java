package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.C1Dn;
import X.C1Ea;
import X.C1Eb;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.lang.reflect.Method;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class JsonValueSerializer extends StdSerializer implements C1Dn, C1Eb, C1Ea {
    public final InterfaceC138418r A00;
    public final JsonSerializer A01;
    public final Method A02;
    public final boolean A03;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public JsonValueSerializer(X.InterfaceC138418r r2, com.fasterxml.jackson.databind.JsonSerializer r3, com.fasterxml.jackson.databind.ser.std.JsonValueSerializer r4, boolean r5) {
        /*
            r1 = this;
            java.lang.Class r0 = r4.A00
            if (r0 != 0) goto L6
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
        L6:
            r1.<init>(r0)
            java.lang.reflect.Method r0 = r4.A02
            r1.A02 = r0
            r1.A01 = r3
            r1.A00 = r2
            r1.A03 = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.JsonValueSerializer.<init>(X.18r, com.fasterxml.jackson.databind.JsonSerializer, com.fasterxml.jackson.databind.ser.std.JsonValueSerializer, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x00ab, code lost:
    
        if (r4 == r0) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00ce, code lost:
    
        if (X.C0SA.A0S(r2) == null) goto L54;
     */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00c9  */
    @Override // X.C1Dn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1j(X.InterfaceC138418r r8, X.C19l r9) {
        /*
            r7 = this;
            com.fasterxml.jackson.databind.JsonSerializer r3 = r7.A01
            if (r3 != 0) goto L70
            X.1BW r1 = X.C1BW.USE_STATIC_TYPING
            X.1B8 r0 = r9.A05()
            boolean r0 = r0.A06(r1)
            if (r0 != 0) goto L20
            java.lang.reflect.Method r0 = r7.A02
            java.lang.Class r0 = r0.getReturnType()
            int r0 = r0.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isFinal(r0)
            if (r0 == 0) goto Lb7
        L20:
            java.lang.reflect.Method r0 = r7.A02
            java.lang.reflect.Type r2 = r0.getGenericReturnType()
            X.19h r1 = r9.A06()
            r0 = 0
            X.1AR r4 = r1.A09(r0, r2)
            X.18r r5 = r7.A00
            X.1DU r2 = r9._knownSerializers
            X.1BY r1 = r2.A00
            if (r1 != 0) goto L4b
            r0 = 1
            X.1BY r1 = new X.1BY
            r1.<init>(r4, r0)
            r2.A00 = r1
        L3f:
            X.1Bh r0 = r2.A01
            com.fasterxml.jackson.databind.JsonSerializer r2 = r0.A00(r1)
            if (r2 != 0) goto L98
            X.1DK r6 = r9._serializerCache
            monitor-enter(r6)
            goto L5d
        L4b:
            r1.A01 = r4
            r1.A02 = r0
            r0 = 1
            r1.A03 = r0
            int r0 = r4.hashCode()
            int r0 = r0 + (-1)
            int r0 = r0 + (-1)
            r1.A00 = r0
            goto L3f
        L5d:
            java.util.HashMap r2 = r6.A01     // Catch: java.lang.Throwable -> L6d
            r1 = 1
            X.1BY r0 = new X.1BY     // Catch: java.lang.Throwable -> L6d
            r0.<init>(r4, r1)     // Catch: java.lang.Throwable -> L6d
            java.lang.Object r2 = r2.get(r0)     // Catch: java.lang.Throwable -> L6d
            com.fasterxml.jackson.databind.JsonSerializer r2 = (com.fasterxml.jackson.databind.JsonSerializer) r2     // Catch: java.lang.Throwable -> L6d
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L6d
            goto L7e
        L6d:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L6d
            throw r0
        L70:
            boolean r0 = r3 instanceof X.C1Dn
            if (r0 == 0) goto Lb7
            r0 = r3
            X.1Dn r0 = (X.C1Dn) r0
            com.fasterxml.jackson.databind.JsonSerializer r2 = r0.A1j(r8, r9)
            boolean r1 = r7.A03
            goto Lad
        L7e:
            if (r2 != 0) goto L98
            com.fasterxml.jackson.databind.JsonSerializer r2 = r9.A09(r5, r4)
            X.18j r1 = r9._serializerFactory
            X.1Am r0 = r9._config
            X.1CC r0 = r1.A02(r4, r0)
            if (r0 == 0) goto L98
            X.1CC r1 = r0.A01(r5)
            com.fasterxml.jackson.databind.ser.impl.TypeWrappedSerializer r0 = new com.fasterxml.jackson.databind.ser.impl.TypeWrappedSerializer
            r0.<init>(r2, r1)
            r2 = r0
        L98:
            java.lang.Class r4 = r4._class
            boolean r0 = r4.isPrimitive()
            r1 = 0
            if (r0 == 0) goto Lb8
            java.lang.Class r0 = java.lang.Integer.TYPE
            if (r4 == r0) goto Lc7
            java.lang.Class r0 = java.lang.Boolean.TYPE
            if (r4 == r0) goto Lc7
            java.lang.Class r0 = java.lang.Double.TYPE
        Lab:
            if (r4 == r0) goto Lc7
        Lad:
            X.18r r0 = r7.A00
            if (r0 != r8) goto Ld2
            if (r3 != r2) goto Ld2
            boolean r0 = r7.A03
            if (r1 != r0) goto Ld2
        Lb7:
            return r7
        Lb8:
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            if (r4 == r0) goto Lc7
            java.lang.Class<java.lang.Integer> r0 = java.lang.Integer.class
            if (r4 == r0) goto Lc7
            java.lang.Class<java.lang.Boolean> r0 = java.lang.Boolean.class
            if (r4 == r0) goto Lc7
            java.lang.Class<java.lang.Double> r0 = java.lang.Double.class
            goto Lab
        Lc7:
            if (r2 == 0) goto Ld0
            java.lang.annotation.Annotation r0 = X.C0SA.A0S(r2)
            r1 = 1
            if (r0 != 0) goto Lad
        Ld0:
            r1 = 0
            goto Lad
        Ld2:
            com.fasterxml.jackson.databind.ser.std.JsonValueSerializer r0 = new com.fasterxml.jackson.databind.ser.std.JsonValueSerializer
            r0.<init>(r8, r2, r7, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.JsonValueSerializer.A1j(X.18r, X.19l):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("(@JsonValue serializer for method ");
        Method method = this.A02;
        A0O.append(method.getDeclaringClass());
        A0O.append("#");
        A0O.append(method.getName());
        return AnonymousClass000.A0G(")", A0O);
    }

    public JsonValueSerializer(JsonSerializer jsonSerializer, Method method) {
        super(Object.class);
        this.A02 = method;
        this.A01 = jsonSerializer;
        this.A00 = null;
        this.A03 = true;
    }
}
