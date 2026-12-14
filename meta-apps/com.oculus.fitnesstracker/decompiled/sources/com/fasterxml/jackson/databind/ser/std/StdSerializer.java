package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AnonymousClass000;
import X.C0LL;
import X.C0LQ;
import X.C0LR;
import X.C0MM;
import X.C0a5;
import X.InterfaceC04030Zr;
import X.InterfaceC04130a6;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public abstract class StdSerializer extends JsonSerializer implements InterfaceC04130a6, C0a5 {
    public final Class A00;

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public abstract void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj);

    public static final void A04(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        Object A0h;
        C0LR A06 = abstractC02170Ka._config.A06();
        if (A06 == null || c0lq == null || (A0h = A06.A0h(c0lq.A3J())) == null) {
            return;
        }
        abstractC02170Ka.A05(A0h);
        throw AnonymousClass000.A0I("getOutputType");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A05(X.AbstractC02170Ka r1, java.lang.Object r2, java.lang.String r3, java.lang.Throwable r4) {
        /*
        L0:
            boolean r0 = r4 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r4.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r4 = r4.getCause()
            goto L0
        Lf:
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 != 0) goto L29
            if (r1 == 0) goto L1e
            X.0Kg r0 = X.EnumC02220Kg.WRAP_EXCEPTIONS
            boolean r0 = X.C0KZ.A05(r0, r1)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r4 instanceof java.io.IOException
            if (r0 == 0) goto L2a
            if (r1 == 0) goto L29
            boolean r0 = r4 instanceof X.C0LC
            if (r0 != 0) goto L31
        L29:
            throw r4
        L2a:
            if (r1 != 0) goto L31
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L31
            throw r4
        L31:
            X.0bJ r0 = new X.0bJ
            r0.<init>(r2, r3)
            X.0LC r0 = X.C0LC.A02(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.StdSerializer.A05(X.0Ka, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A06(X.AbstractC02170Ka r1, java.lang.Object r2, java.lang.Throwable r3, int r4) {
        /*
        L0:
            boolean r0 = r3 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r3.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r3 = r3.getCause()
            goto L0
        Lf:
            boolean r0 = r3 instanceof java.lang.Error
            if (r0 != 0) goto L29
            if (r1 == 0) goto L1e
            X.0Kg r0 = X.EnumC02220Kg.WRAP_EXCEPTIONS
            boolean r0 = X.C0KZ.A05(r0, r1)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r3 instanceof java.io.IOException
            if (r0 == 0) goto L2a
            if (r1 == 0) goto L29
            boolean r0 = r3 instanceof X.C0LC
            if (r0 != 0) goto L31
        L29:
            throw r3
        L2a:
            if (r1 != 0) goto L31
            boolean r0 = r3 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L31
            throw r3
        L31:
            X.0bJ r0 = new X.0bJ
            r0.<init>(r2, r4)
            X.0LC r0 = X.C0LC.A02(r0, r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.StdSerializer.A06(X.0Ka, java.lang.Object, java.lang.Throwable, int):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final Class A0C() {
        return this.A00;
    }

    public StdSerializer(Class cls, boolean z) {
        this.A00 = cls;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonSerializer A03(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC02170Ka abstractC02170Ka) {
        A04(c0lq, abstractC02170Ka);
        return jsonSerializer == 0 ? abstractC02170Ka.A0A(c0lq, String.class) : jsonSerializer instanceof InterfaceC04030Zr ? ((InterfaceC04030Zr) jsonSerializer).A1y(c0lq, abstractC02170Ka) : jsonSerializer;
    }

    public StdSerializer(C0LL c0ll) {
        this.A00 = c0ll._class;
    }

    public StdSerializer(Class cls) {
        this.A00 = cls;
    }
}
