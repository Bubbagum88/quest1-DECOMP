package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C04750bJ;
import X.C0LC;
import X.C0LQ;
import X.C0MM;
import X.C0a5;
import X.InterfaceC04030Zr;
import X.InterfaceC04130a6;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class JsonValueSerializer extends StdSerializer implements InterfaceC04030Zr, InterfaceC04130a6, C0a5 {
    public final C0LQ A00;
    public final JsonSerializer A01;
    public final boolean A02;
    public final Method A03;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public JsonValueSerializer(X.C0LQ r2, com.fasterxml.jackson.databind.JsonSerializer r3, com.fasterxml.jackson.databind.ser.std.JsonValueSerializer r4, boolean r5) {
        /*
            r1 = this;
            java.lang.Class r0 = r4.A00
            if (r0 != 0) goto L6
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
        L6:
            r1.<init>(r0)
            java.lang.reflect.Method r0 = r4.A03
            r1.A03 = r0
            r1.A01 = r3
            r1.A00 = r2
            r1.A02 = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.JsonValueSerializer.<init>(X.0LQ, com.fasterxml.jackson.databind.JsonSerializer, com.fasterxml.jackson.databind.ser.std.JsonValueSerializer, boolean):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        try {
            Object A0G = AnonymousClass001.A0G(obj, this.A03);
            if (A0G == null) {
                abstractC02170Ka.A0D(c0mm);
                return;
            }
            JsonSerializer jsonSerializer = this.A01;
            if (jsonSerializer == null) {
                jsonSerializer = abstractC02170Ka.A0A(this.A00, A0G.getClass());
            } else if (this.A02) {
                abstractC04080Zy.A04(c0mm, obj);
                jsonSerializer.A0D(c0mm, abstractC02170Ka, A0G);
                abstractC04080Zy.A07(c0mm, obj);
                return;
            }
            jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, A0G);
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            e = e2;
            while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                e = e.getCause();
            }
            if (!(e instanceof Error)) {
                throw C0LC.A02(new C04750bJ(obj, AnonymousClass000.A0P("()", AnonymousClass000.A0g(this.A03.getName()))), e);
            }
            throw e;
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        try {
            Object A0G = AnonymousClass001.A0G(obj, this.A03);
            if (A0G == null) {
                abstractC02170Ka.A0D(c0mm);
                return;
            }
            JsonSerializer jsonSerializer = this.A01;
            if (jsonSerializer == null) {
                jsonSerializer = abstractC02170Ka.A09(this.A00, A0G.getClass());
            }
            jsonSerializer.A0D(c0mm, abstractC02170Ka, A0G);
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            e = e2;
            while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                e = e.getCause();
            }
            if (!(e instanceof Error)) {
                throw C0LC.A02(new C04750bJ(obj, AnonymousClass000.A0P("()", AnonymousClass000.A0g(this.A03.getName()))), e);
            }
            throw e;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x00ab, code lost:
    
        if (r4 == r0) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00ce, code lost:
    
        if (X.AnonymousClass001.A0P(r2) == null) goto L54;
     */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00c9  */
    @Override // X.InterfaceC04030Zr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1y(X.C0LQ r8, X.AbstractC02170Ka r9) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.JsonValueSerializer.A1y(X.0LQ, X.0Ka):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("(@JsonValue serializer for method ");
        Method method = this.A03;
        A0h.append(method.getDeclaringClass());
        A0h.append("#");
        A0h.append(method.getName());
        return AnonymousClass000.A0P(")", A0h);
    }

    public JsonValueSerializer(JsonSerializer jsonSerializer, Method method) {
        super(Object.class);
        this.A03 = method;
        this.A01 = jsonSerializer;
        this.A00 = null;
        this.A02 = true;
    }
}
