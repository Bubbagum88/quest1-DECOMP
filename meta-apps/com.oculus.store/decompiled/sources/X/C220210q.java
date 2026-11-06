package X;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.10q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C220210q {
    public final C229615e A00 = AbstractC229515d.A00(AbstractC220410t.A0q);
    public final C229615e A01 = AbstractC229515d.A00(AbstractC220410t.A0r);
    public final C229615e A02 = AbstractC229515d.A00(AbstractC220410t.A0s);
    public final AtomicLong A03 = new AtomicLong(-1);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00c7 A[PHI: r0
  0x00c7: PHI (r0v25 X.10o) = (r0v39 X.10o), (r0v40 X.10o) binds: [B:19:0x00a3, B:21:0x00ab] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Type inference failed for: r0v24, types: [X.10i] */
    /* JADX WARN: Type inference failed for: r0v28, types: [X.10i] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(boolean r8) throws java.lang.Throwable {
        /*
            r7 = this;
            if (r8 != 0) goto L30
            java.util.concurrent.atomic.AtomicLong r0 = r7.A03
            long r5 = r0.get()
            r1 = 0
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 <= 0) goto L30
            long r3 = java.lang.System.currentTimeMillis()
            long r3 = r3 - r5
            java.util.concurrent.TimeUnit r2 = java.util.concurrent.TimeUnit.SECONDS
            X.118 r0 = X.AnonymousClass118.A00
            X.15e r0 = r0.A00
            X.0rD<Type> r0 = r0.A00
            java.lang.Object r1 = r0.get()
            X.1WJ r1 = (X.C1WJ) r1
            java.lang.String r0 = "oculus_react_native_ota:update_check_min_delta_seconds"
            long r0 = r1.A08(r0)
            long r1 = r2.toMillis(r0)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L30
        L2f:
            return
        L30:
            java.util.concurrent.atomic.AtomicLong r2 = r7.A03
            long r0 = java.lang.System.currentTimeMillis()
            r2.set(r0)
            X.15e r0 = r7.A01
            X.0rD<Type> r0 = r0.A00
            java.lang.Object r0 = r0.get()
            X.11r r0 = (X.C222211r) r0
            r0.A03(r8)
            X.15e r0 = r7.A00
            X.0rD<Type> r0 = r0.A00
            java.lang.Object r0 = r0.get()
            X.11o r0 = (X.C222011o) r0
            X.11y r0 = r0.A00
            com.facebook.crudolib.prefs.LightSharedPreferencesImpl r1 = r0.A02
            java.lang.String r0 = "next"
            r6 = 0
            int r4 = r1.A07(r0, r6)
            if (r4 == 0) goto L2f
            r0 = -1
            if (r4 == r0) goto L2f
            X.15e r0 = r7.A02
            X.0rD<Type> r0 = r0.A00
            java.lang.Object r1 = r0.get()
            X.0tA r1 = (X.C18490tA) r1
            java.lang.String r3 = X.C18490tA.A00()
            if (r3 == 0) goto L2f
            int r0 = r3.length()
            if (r0 == 0) goto L2f
            X.15e r0 = r1.A00
            X.0rD<Type> r0 = r0.A00
            java.lang.Object r2 = r0.get()
            X.10k r2 = (X.C219710k) r2
            r0.get()
            X.111 r0 = X.AnonymousClass111.A01
            X.10m r1 = new X.10m
            r1.<init>(r0, r3, r4)
            X.10z r0 = r2.A00(r1)
            if (r0 != 0) goto L2f
            X.1CV r5 = X.C1CV.A01     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.10p<X.10m, X.10z> r4 = r2.A01     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.10o r3 = new X.10o     // Catch: java.util.concurrent.ExecutionException -> Lca
            r3.<init>(r2, r1, r5)     // Catch: java.util.concurrent.ExecutionException -> Lca
            java.util.concurrent.ConcurrentMap<K, X.10i<K, V>> r2 = r4.A00     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.10m r1 = r3.A01     // Catch: java.util.concurrent.ExecutionException -> Lca
            java.lang.Object r0 = r2.get(r1)     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.10i r0 = (X.AbstractRunnableC219510i) r0     // Catch: java.util.concurrent.ExecutionException -> Lca
            if (r0 != 0) goto Lc7
            java.lang.Object r0 = r2.putIfAbsent(r1, r3)     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.10i r0 = (X.AbstractRunnableC219510i) r0     // Catch: java.util.concurrent.ExecutionException -> Lca
            if (r0 != 0) goto Lc7
            com.google.common.util.concurrent.SettableFuture<V> r2 = r3.A01     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.2gG r1 = new X.2gG     // Catch: java.util.concurrent.ExecutionException -> Lca
            r1.<init>(r4, r6, r3)     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.16Z r0 = new X.16Z     // Catch: java.util.concurrent.ExecutionException -> Lca
            r0.<init>(r1, r2)     // Catch: java.util.concurrent.ExecutionException -> Lca
            r2.addListener(r0, r5)     // Catch: java.util.concurrent.ExecutionException -> Lca
            java.util.concurrent.Executor r0 = r3.A02     // Catch: java.util.concurrent.ExecutionException -> Lca
            r0.execute(r3)     // Catch: java.util.concurrent.ExecutionException -> Lca
        Lc1:
            com.google.common.util.concurrent.SettableFuture<V> r0 = r3.A01     // Catch: java.util.concurrent.ExecutionException -> Lca
            X.AbstractC234517o.A00(r0)     // Catch: java.util.concurrent.ExecutionException -> Lca
            goto Lc9
        Lc7:
            r3 = r0
            goto Lc1
        Lc9:
            return
        Lca:
            r0 = move-exception
            java.lang.Throwable r2 = r0.getCause()
            boolean r0 = r2 instanceof java.lang.RuntimeException
            if (r0 != 0) goto Le8
            boolean r0 = r2 instanceof X.C220010n
            if (r0 == 0) goto Ld8
            throw r2
        Ld8:
            if (r2 == 0) goto Le2
            r0 = 15
            X.10n r1 = new X.10n
            r1.<init>(r2, r0)
            throw r1
        Le2:
            X.10n r1 = new X.10n
            r1.<init>()
            throw r1
        Le8:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C220210q.A00(boolean):void");
    }
}
