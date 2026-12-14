package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qI;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1CD;
import kotlin.C1vT;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

/* loaded from: classes2.dex */
public abstract class StdSerializer<T> extends JsonSerializer<T> implements C1CD, C1vT {
    public final Class<T> A00;

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public abstract void serialize(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS;

    /* JADX WARN: Incorrect return type in method signature: (LX/0q2;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    public static final void A03(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        Object A0k;
        C0qI A02 = c0q2._config.A02();
        if (A02 == null || interfaceC07081Ab == null || (A0k = A02.A0k(interfaceC07081Ab.A3o())) == null) {
            return;
        }
        c0q2.A05(A0k);
        throw AnonymousClass001.A0O("getOutputType");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A04(kotlin.C0q2 r1, java.lang.Object r2, java.lang.String r3, java.lang.Throwable r4) throws java.io.IOException {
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
            X.0q3 r0 = kotlin.C0q3.WRAP_EXCEPTIONS
            boolean r0 = kotlin.C1Ge.A1Y(r0, r1)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r4 instanceof java.io.IOException
            if (r0 == 0) goto L2a
            if (r1 == 0) goto L29
            boolean r0 = r4 instanceof kotlin.C0qC
            if (r0 != 0) goto L31
        L29:
            throw r4
        L2a:
            if (r1 != 0) goto L31
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L31
            throw r4
        L31:
            X.1Af r0 = new X.1Af
            r0.<init>(r2, r3)
            X.0qC r0 = kotlin.C0qC.A02(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.StdSerializer.A04(X.0q2, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A05(kotlin.C0q2 r1, java.lang.Object r2, java.lang.Throwable r3, int r4) throws java.io.IOException {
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
            X.0q3 r0 = kotlin.C0q3.WRAP_EXCEPTIONS
            boolean r0 = kotlin.C1Ge.A1Y(r0, r1)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r3 instanceof java.io.IOException
            if (r0 == 0) goto L2a
            if (r1 == 0) goto L29
            boolean r0 = r3 instanceof kotlin.C0qC
            if (r0 != 0) goto L31
        L29:
            throw r3
        L2a:
            if (r1 != 0) goto L31
            boolean r0 = r3 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L31
            throw r3
        L31:
            X.1Af r0 = new X.1Af
            r0.<init>(r2, r4)
            X.0qC r0 = kotlin.C0qC.A02(r0, r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.StdSerializer.A05(X.0q2, java.lang.Object, java.lang.Throwable, int):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        throw AnonymousClass001.A0O("expectAnyFormat");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final Class<T> handledType() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public StdSerializer(Class<?> cls, boolean z) {
        this.A00 = cls;
    }

    public StdSerializer(C0qE c0qE) {
        this.A00 = (Class<T>) c0qE._class;
    }

    public StdSerializer(Class<T> cls) {
        this.A00 = cls;
    }
}
