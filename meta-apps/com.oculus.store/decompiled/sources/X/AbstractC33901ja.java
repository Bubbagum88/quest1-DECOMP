package X;

/* renamed from: X.1ja, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC33901ja {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/0y8<+TT;>;LX/0yO<-TT;>;LX/0qF<-Ljava/lang/Throwable;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.InterfaceC17170qF r6, X.InterfaceC21110y8 r7, X.InterfaceC21250yO r8) throws java.lang.Throwable {
        /*
            r3 = 6
            boolean r0 = r6 instanceof X.AnonymousClass181
            if (r0 == 0) goto L27
            r5 = r6
            X.181 r5 = (X.AnonymousClass181) r5
            int r0 = r5.$t
            if (r0 != r3) goto L27
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L27
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r1 = r5.A04
            X.0fP r4 = X.EnumC11810fP.A02
            int r0 = r5.A00
            r3 = 1
            if (r0 == 0) goto L39
            if (r0 != r3) goto L31
            java.lang.Object r2 = r5.A03
            X.0bo r2 = (X.C09790bo) r2
            goto L2d
        L27:
            X.181 r5 = new X.181
            r5.<init>(r6, r3)
            goto L17
        L2d:
            X.AbstractC15950nj.A00(r1)     // Catch: java.lang.Throwable -> L59
            goto L57
        L31:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r2 = new java.lang.IllegalStateException
            r2.<init>(r0)
            throw r2
        L39:
            X.AbstractC15950nj.A00(r1)
            X.0bo r2 = new X.0bo
            r2.<init>()
            r0 = 3
            X.2gH r1 = new X.2gH     // Catch: java.lang.Throwable -> L59
            r1.<init>(r8, r0, r2)     // Catch: java.lang.Throwable -> L59
            r0 = 0
            r5.A01 = r0     // Catch: java.lang.Throwable -> L59
            r5.A02 = r0     // Catch: java.lang.Throwable -> L59
            r5.A03 = r2     // Catch: java.lang.Throwable -> L59
            r5.A00 = r3     // Catch: java.lang.Throwable -> L59
            java.lang.Object r0 = r7.A2g(r5, r1)     // Catch: java.lang.Throwable -> L59
            if (r0 != r4) goto L57
            return r4
        L57:
            r4 = 0
            return r4
        L59:
            r3 = move-exception
            T r2 = r2.element
            java.lang.Throwable r2 = (java.lang.Throwable) r2
            if (r2 == 0) goto L67
            boolean r0 = r2.equals(r3)
            if (r0 == 0) goto L67
            throw r3
        L67:
            X.1fw r1 = r5.A6G()
            X.0pQ r0 = X.InterfaceC17130qB.A00
            X.1hG r1 = r1.A5E(r0)
            X.0qB r1 = (X.InterfaceC17130qB) r1
            if (r1 == 0) goto L88
            boolean r0 = r1.isCancelled()
            if (r0 == 0) goto L88
            java.util.concurrent.CancellationException r0 = r1.A62()
            if (r0 == 0) goto L88
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L88
            throw r3
        L88:
            if (r2 != 0) goto L8b
            return r3
        L8b:
            boolean r0 = r3 instanceof java.util.concurrent.CancellationException
            if (r0 == 0) goto L93
            X.AbstractC15620n0.A01(r2, r3)
            throw r2
        L93:
            X.AbstractC15620n0.A01(r3, r2)
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC33901ja.A00(X.0qF, X.0y8, X.0yO):java.lang.Object");
    }
}
