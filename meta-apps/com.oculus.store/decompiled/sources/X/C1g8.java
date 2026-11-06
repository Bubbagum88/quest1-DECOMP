package X;

/* renamed from: X.1g8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1g8<T> extends AbstractRunnableC36321nh {
    public static final String __redex_internal_original_name = "DispatchedTask";
    public int A00;

    public final void A09(Throwable th) {
        AbstractC17020pv.A00(new C1h6(AnonymousClass000.A0i(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", AnonymousClass000.A0n(this, "Fatal exception in coroutines machinery for ")), th), A0D().A6G());
    }

    public abstract Object A0A();

    /* JADX WARN: Multi-variable type inference failed */
    public <T> T A0B(Object obj) {
        return obj;
    }

    public Throwable A0C(Object obj) {
        C30951e6 c30951e6;
        if (!(obj instanceof C30951e6) || (c30951e6 = (C30951e6) obj) == null) {
            return null;
        }
        return c30951e6.A00;
    }

    public abstract InterfaceC17170qF<T> A0D();

    public void A0E(Throwable th) {
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0061 A[Catch: all -> 0x0072, TryCatch #0 {all -> 0x0072, blocks: (B:5:0x0020, B:7:0x002e, B:19:0x0061, B:18:0x005d, B:13:0x003d, B:15:0x0047, B:17:0x004d, B:12:0x0037), top: B:37:0x0020 }] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r8 = this;
            X.0qF r1 = r8.A0D()     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.internal.DispatchedContinuation<T of kotlinx.coroutines.DispatchedTask>"
            X.C12060fs.A0Y(r1, r0)     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            X.1g7 r1 = (X.C32011g7) r1     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            X.0qF<T> r6 = r1.A02     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            java.lang.Object r0 = r1.A01     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            X.1fw r3 = r6.A6G()     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            java.lang.Object r2 = X.AbstractC32711hK.A00(r0, r3)     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            X.1ef r0 = X.AbstractC32711hK.A01     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            r7 = 0
            if (r2 == r0) goto L20
            X.1e4 r7 = X.AbstractC30941e5.A02(r2, r6, r3)     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
        L20:
            X.1fw r5 = r6.A6G()     // Catch: java.lang.Throwable -> L72
            java.lang.Object r4 = r8.A0A()     // Catch: java.lang.Throwable -> L72
            java.lang.Throwable r1 = r8.A0C(r4)     // Catch: java.lang.Throwable -> L72
            if (r1 != 0) goto L37
            int r1 = r8.A00     // Catch: java.lang.Throwable -> L72
            r0 = 1
            if (r1 == r0) goto L3d
            r0 = 2
            if (r1 != r0) goto L61
            goto L3d
        L37:
            X.0ni r0 = new X.0ni     // Catch: java.lang.Throwable -> L72
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L72
            goto L5d
        L3d:
            X.0pQ r0 = X.InterfaceC17130qB.A00     // Catch: java.lang.Throwable -> L72
            X.1hG r1 = r5.A5E(r0)     // Catch: java.lang.Throwable -> L72
            X.0qB r1 = (X.InterfaceC17130qB) r1     // Catch: java.lang.Throwable -> L72
            if (r1 == 0) goto L61
            boolean r0 = r1.isActive()     // Catch: java.lang.Throwable -> L72
            if (r0 != 0) goto L61
            java.util.concurrent.CancellationException r1 = r1.A62()     // Catch: java.lang.Throwable -> L72
            r8.A0E(r1)     // Catch: java.lang.Throwable -> L72
            r0 = 0
            X.C12060fs.A0P(r1, r0)     // Catch: java.lang.Throwable -> L72
            X.0ni r0 = new X.0ni     // Catch: java.lang.Throwable -> L72
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L72
        L5d:
            r6.AKw(r0)     // Catch: java.lang.Throwable -> L72
            goto L66
        L61:
            java.lang.Object r0 = r8.A0B(r4)     // Catch: java.lang.Throwable -> L72
            goto L5d
        L66:
            if (r7 == 0) goto L6e
            boolean r0 = r7.A0V()     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            if (r0 == 0) goto L83
        L6e:
            X.AbstractC32711hK.A01(r2, r3)     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            return
        L72:
            r1 = move-exception
            if (r7 == 0) goto L7b
            boolean r0 = r7.A0V()     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
            if (r0 == 0) goto L7e
        L7b:
            X.AbstractC32711hK.A01(r2, r3)     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
        L7e:
            throw r1     // Catch: java.lang.Throwable -> L7f X.C17040px -> L84
        L7f:
            r0 = move-exception
            r8.A09(r0)
        L83:
            return
        L84:
            r2 = move-exception
            X.0qF r0 = r8.A0D()
            X.1fw r1 = r0.A6G()
            java.lang.Throwable r0 = r2.cause
            X.AbstractC17020pv.A00(r0, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1g8.run():void");
    }
}
