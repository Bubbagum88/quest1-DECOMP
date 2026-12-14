package X;

/* renamed from: X.17S, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C17S implements C16c, InterfaceC01050qE {
    /* JADX WARN: Removed duplicated region for block: B:21:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @Override // X.C16c
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A1W(X.C17A r7, kotlin.coroutines.Continuation r8) {
        /*
            r6 = this;
            boolean r0 = r8 instanceof X.C17V
            if (r0 == 0) goto L22
            r5 = r8
            X.17V r5 = (X.C17V) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L22
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r4 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r3 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r2 = 1
            if (r0 == 0) goto L33
            if (r0 != r2) goto L2c
            java.lang.Object r1 = r5.L$0
            kotlin.coroutines.jvm.internal.ContinuationImpl r1 = (kotlin.coroutines.jvm.internal.ContinuationImpl) r1
            goto L28
        L22:
            X.17V r5 = new X.17V
            r5.<init>(r8, r6)
            goto L12
        L28:
            kotlin.ResultKt.throwOnFailure(r4)     // Catch: java.lang.Throwable -> L5b
            goto L53
        L2c:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L33:
            kotlin.ResultKt.throwOnFailure(r4)
            kotlin.coroutines.CoroutineContext r0 = r5.getContext()
            X.17T r1 = new X.17T
            r1.<init>(r0, r7)
            r5.L$0 = r1     // Catch: java.lang.Throwable -> L59
            r5.label = r2     // Catch: java.lang.Throwable -> L59
            r0 = r6
            X.13t r0 = (X.C13t) r0     // Catch: java.lang.Throwable -> L59
            kotlin.jvm.functions.Function2 r0 = r0.A00     // Catch: java.lang.Throwable -> L59
            java.lang.Object r0 = r0.invoke(r1, r5)     // Catch: java.lang.Throwable -> L59
            if (r0 == r3) goto L50
            kotlin.Unit r0 = kotlin.Unit.INSTANCE     // Catch: java.lang.Throwable -> L59
        L50:
            if (r0 != r3) goto L53
            return r3
        L53:
            r1.releaseIntercepted()
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L59:
            r0 = move-exception
            goto L5c
        L5b:
            r0 = move-exception
        L5c:
            r1.releaseIntercepted()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C17S.A1W(X.17A, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
