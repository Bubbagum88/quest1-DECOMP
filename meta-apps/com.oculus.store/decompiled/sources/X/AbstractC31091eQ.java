package X;

/* renamed from: X.1eQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31091eQ {
    /* JADX WARN: Incorrect types in method signature: (LX/1eM<*>;LX/1Hd<LX/2RN;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0028  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.InterfaceC17170qF r6, X.C1Hd r7, X.InterfaceC31061eM r8) {
        /*
            r1 = 13
            boolean r0 = r6 instanceof X.C237919d
            if (r0 == 0) goto L28
            r5 = r6
            X.19d r5 = (X.C237919d) r5
            int r0 = r5.$t
            if (r0 != r1) goto L28
            int r2 = r5.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L28
            int r2 = r2 - r1
            r5.A01 = r2
        L18:
            java.lang.Object r1 = r5.A04
            X.0fP r4 = X.EnumC11810fP.A02
            int r0 = r5.A01
            r3 = 1
            if (r0 == 0) goto L3a
            if (r0 != r3) goto L32
            java.lang.Object r7 = r5.A03
            X.1Hd r7 = (X.C1Hd) r7
            goto L2e
        L28:
            X.19d r5 = new X.19d
            r5.<init>(r6)
            goto L18
        L2e:
            X.AbstractC15950nj.A00(r1)     // Catch: java.lang.Throwable -> L77
            goto L71
        L32:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L3a:
            X.AbstractC15950nj.A00(r1)
            X.1fw r1 = r5.A6G()
            X.0pQ r0 = X.InterfaceC17130qB.A00
            X.1hG r0 = r1.A5E(r0)
            if (r0 != r8) goto L7c
            r5.A02 = r8     // Catch: java.lang.Throwable -> L77
            r5.A03 = r7     // Catch: java.lang.Throwable -> L77
            r0 = 0
            r5.A00 = r0     // Catch: java.lang.Throwable -> L77
            r5.A01 = r3     // Catch: java.lang.Throwable -> L77
            java.lang.String r0 = X.C31991g5.__redex_internal_original_name     // Catch: java.lang.Throwable -> L77
            X.0qF r0 = X.AbstractC29551be.A02(r5)     // Catch: java.lang.Throwable -> L77
            X.1g5 r2 = new X.1g5     // Catch: java.lang.Throwable -> L77
            r2.<init>(r0, r3)     // Catch: java.lang.Throwable -> L77
            r2.A0I()     // Catch: java.lang.Throwable -> L77
            r1 = 9
            X.2DE r0 = new X.2DE     // Catch: java.lang.Throwable -> L77
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L77
            r8.ABO(r0)     // Catch: java.lang.Throwable -> L77
            java.lang.Object r0 = r2.A0F()     // Catch: java.lang.Throwable -> L77
            if (r0 != r4) goto L71
            return r4
        L71:
            r7.ABD()
            X.2RN r0 = X.C2RN.A00
            return r0
        L77:
            r0 = move-exception
            r7.ABD()
            throw r0
        L7c:
            java.lang.String r1 = "awaitClose() can only be invoked from the producer context"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31091eQ.A00(X.0qF, X.1Hd, X.1eM):java.lang.Object");
    }
}
