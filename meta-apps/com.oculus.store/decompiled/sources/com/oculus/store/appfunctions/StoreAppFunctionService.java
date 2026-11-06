package com.oculus.store.appfunctions;

import X.AbstractAppFunctionServiceC27031Rj;
import android.content.Context;
import com.oculus.store.appfunctions.functions.OpenAppInStoreFunction;

/* loaded from: classes.dex */
public final class StoreAppFunctionService extends AbstractAppFunctionServiceC27031Rj {
    public OpenAppInStoreFunction A00;

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00ca  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(X.C27021Rf r11, X.InterfaceC17170qF<? super X.C1S7> r12) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 264
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.appfunctions.StoreAppFunctionService.A00(X.1Rf, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0020  */
    @Override // X.AbstractAppFunctionServiceC27031Rj
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object executeFunction(X.C27021Rf r12, X.InterfaceC17170qF<? super X.C1S7> r13) throws java.lang.Throwable {
        /*
            r11 = this;
            java.lang.String r7 = "Unknown function: "
            boolean r0 = r13 instanceof X.C1RX
            if (r0 == 0) goto L20
            r6 = r13
            X.1RX r6 = (X.C1RX) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L20
            int r2 = r2 - r1
            r6.label = r2
        L14:
            java.lang.Object r0 = r6.result
            X.0fP r8 = X.EnumC11810fP.A02
            int r1 = r6.label
            r5 = 1
            if (r1 == 0) goto L2b
            if (r1 != r5) goto L26
            goto L5f
        L20:
            X.1RX r6 = new X.1RX
            r6.<init>(r11, r13)
            goto L14
        L26:
            java.lang.IllegalStateException r1 = X.AnonymousClass000.A0W()
            throw r1
        L2b:
            X.AbstractC15950nj.A00(r0)
            java.lang.String r9 = r12.A01
            java.lang.String r10 = "#"
            r4 = 0
            r3 = r9
            int r2 = r9.length()
            int r0 = r2 + (-1)
            int r1 = r9.lastIndexOf(r10, r0)
            r0 = -1
            if (r1 == r0) goto L4a
            int r0 = r10.length()
            int r1 = r1 + r0
            java.lang.String r3 = r9.substring(r1, r2)
        L4a:
            java.lang.String r0 = "openAppInStore"
            boolean r0 = r0.equals(r3)     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            if (r0 == 0) goto L65
            r6.L$0 = r4     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            r6.L$1 = r3     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            r6.label = r5     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            java.lang.Object r0 = r11.A00(r12, r6)     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            if (r0 != r8) goto L62
            return r8
        L5f:
            X.AbstractC15950nj.A00(r0)     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
        L62:
            X.1S7 r0 = (X.C1S7) r0     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            return r0
        L65:
            java.lang.String r3 = X.AbstractC10410d4.A0G(r7, r9)     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            android.os.Bundle r2 = android.os.Bundle.EMPTY     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            X.C12060fs.A0M(r2)     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            r1 = 1001(0x3e9, float:1.403E-42)
            X.1Rx r0 = new X.1Rx     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            r0.<init>(r1, r3, r2)     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
            throw r0     // Catch: java.lang.Exception -> L76 X.AbstractC27061Rs -> L8b
        L76:
            r0 = move-exception
            java.lang.String r1 = r0.getMessage()
            if (r1 != 0) goto L7f
            java.lang.String r1 = "Unknown error"
        L7f:
            java.lang.String r0 = "Function execution failed: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            X.1Rv r1 = new X.1Rv
            r1.<init>(r0)
            throw r1
        L8b:
            r0 = move-exception
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.appfunctions.StoreAppFunctionService.executeFunction(X.1Rf, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void onCreate() {
        super/*android.app.Service*/.onCreate();
        this.A00 = new OpenAppInStoreFunction((Context) this);
    }
}
