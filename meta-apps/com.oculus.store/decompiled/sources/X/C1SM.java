package X;

import java.util.Collections;
import java.util.Set;

/* renamed from: X.1SM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1SM implements C1SN {
    public final Set<String> A00 = Collections.singleton("com.oculus.store.appfunctions.functions.OpenAppInStoreFunction#openAppInStore");

    @Override // X.C1SN
    public final Set<String> getSupportedFunctionIds() {
        return this.A00;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0024  */
    @Override // X.C1SN
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object unsafeInvoke(X.C1SP r6, java.lang.String r7, java.util.Map<java.lang.String, ? extends java.lang.Object> r8, X.InterfaceC17170qF<java.lang.Object> r9) throws java.lang.Throwable {
        /*
            r5 = this;
            r4 = 6
            boolean r0 = r9 instanceof X.C14T
            if (r0 == 0) goto L24
            r3 = r9
            X.14T r3 = (X.C14T) r3
            int r0 = r3.$t
            if (r0 != r4) goto L24
            int r2 = r3.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L24
            int r2 = r2 - r1
            r3.A00 = r2
        L17:
            java.lang.Object r2 = r3.A04
            int r1 = r3.A00
            r0 = 1
            if (r1 == 0) goto L2f
            if (r1 != r0) goto L2a
            X.AbstractC15950nj.A00(r2)
            return r2
        L24:
            X.14T r3 = new X.14T
            r3.<init>(r5, r9, r4)
            goto L17
        L2a:
            java.lang.IllegalStateException r1 = X.AnonymousClass000.A0W()
            throw r1
        L2f:
            X.AbstractC15950nj.A00(r2)
            java.lang.String r0 = "com.oculus.store.appfunctions.functions.OpenAppInStoreFunction#openAppInStore"
            boolean r0 = r0.equals(r7)
            if (r0 == 0) goto L5c
            X.1Ru r6 = (X.C1Ru) r6
            androidx.appfunctions.service.AppFunctionServiceDelegate r0 = r6.A00
            android.content.Context r0 = androidx.appfunctions.service.AppFunctionServiceDelegate.A00(r0)
            X.C12060fs.A0L(r0)
            java.lang.Class<com.oculus.store.appfunctions.functions.OpenAppInStoreFunction> r1 = com.oculus.store.appfunctions.functions.OpenAppInStoreFunction.class
            r0.getApplicationContext()
            java.lang.String r0 = "Unable to instantiate "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0n(r1, r0)
            java.lang.String r0 = ". Either setup a custom factory with AppFunctionConfiguration or provide a public no-arg constructor."
            java.lang.String r0 = X.AnonymousClass000.A0i(r0, r1)
            X.1SQ r1 = new X.1SQ
            r1.<init>(r0)
            throw r1
        L5c:
            java.lang.String r0 = "Unable to find "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r7)
            X.1Rw r1 = new X.1Rw
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1SM.unsafeInvoke(X.1SP, java.lang.String, java.util.Map, X.0qF):java.lang.Object");
    }
}
