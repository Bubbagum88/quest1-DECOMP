package com.oculus.store;

/* loaded from: classes.dex */
public abstract class StoreNetworkAvailabilityKt {
    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;JLX/0qF<-Ljava/lang/Boolean;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:34:0x007a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(android.content.Context r8, X.InterfaceC17170qF r9, long r10) {
        /*
            r3 = 0
            boolean r0 = r9 instanceof X.C1A1
            if (r0 == 0) goto L7a
            r6 = r9
            X.1A1 r6 = (X.C1A1) r6
            int r0 = r6.$t
            if (r0 != r3) goto L7a
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L7a
            int r2 = r2 - r1
            r6.A00 = r2
        L17:
            java.lang.Object r1 = r6.A04
            X.0fP r7 = X.EnumC11810fP.A02
            int r0 = r6.A00
            r5 = 0
            r4 = 1
            if (r0 == 0) goto L33
            if (r0 != r4) goto L80
            X.AbstractC15950nj.A00(r1)
        L26:
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            if (r1 == 0) goto L2e
            boolean r5 = r1.booleanValue()
        L2e:
            java.lang.Boolean r7 = java.lang.Boolean.valueOf(r5)
            return r7
        L33:
            X.AbstractC15950nj.A00(r1)
            java.lang.String r0 = "connectivity"
            java.lang.Object r3 = r8.getSystemService(r0)
            boolean r0 = r3 instanceof android.net.ConnectivityManager
            r2 = 0
            if (r0 == 0) goto L72
            android.net.ConnectivityManager r3 = (android.net.ConnectivityManager) r3
            if (r3 == 0) goto L72
            android.net.Network r0 = r3.getActiveNetwork()
            if (r0 == 0) goto L5e
            android.net.NetworkCapabilities r1 = r3.getNetworkCapabilities(r0)
            if (r1 == 0) goto L5e
            r0 = 16
            boolean r0 = r1.hasCapability(r0)
            if (r0 == 0) goto L5e
            java.lang.Boolean r7 = java.lang.Boolean.valueOf(r4)
            return r7
        L5e:
            com.oculus.store.StoreNetworkAvailabilityKt$awaitValidatedNetwork$2 r0 = new com.oculus.store.StoreNetworkAvailabilityKt$awaitValidatedNetwork$2
            r0.<init>(r3, r2)
            r6.A02 = r2
            r6.A03 = r2
            r6.A01 = r10
            r6.A00 = r4
            java.lang.Object r1 = X.AbstractC17340qc.A00(r6, r0, r10)
            if (r1 != r7) goto L26
            return r7
        L72:
            java.lang.String r1 = "StoreNetworkAvailability"
            java.lang.String r0 = "ConnectivityManager unavailable"
            android.util.Log.w(r1, r0)
            goto L2e
        L7a:
            X.1A1 r6 = new X.1A1
            r6.<init>(r9, r3)
            goto L17
        L80:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.StoreNetworkAvailabilityKt.A00(android.content.Context, X.0qF, long):java.lang.Object");
    }
}
