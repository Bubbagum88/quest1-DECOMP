package X;

/* renamed from: X.17h, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class C17h {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0069 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.17A, X.17n, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r8v0, types: [java.lang.Object, kotlin.jvm.functions.Function2] */
    /* JADX WARN: Type inference failed for: r8v1 */
    /* JADX WARN: Type inference failed for: r8v3, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r9v0, types: [X.16c] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(kotlin.coroutines.Continuation r7, kotlin.jvm.functions.Function2 r8, X.C16c r9) {
        /*
            boolean r0 = r7 instanceof X.C021017i
            if (r0 == 0) goto L26
            r6 = r7
            X.17i r6 = (X.C021017i) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L26
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r5 = r6.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r6.label
            r1 = 1
            if (r0 == 0) goto L32
            if (r0 != r1) goto L6a
            java.lang.Object r3 = r6.L$2
            java.lang.Object r2 = r6.L$1
            kotlin.jvm.internal.Ref$ObjectRef r2 = (kotlin.jvm.internal.Ref.ObjectRef) r2
            java.lang.Object r8 = r6.L$0
            goto L2c
        L26:
            X.17i r6 = new X.17i
            r6.<init>(r7)
            goto L12
        L2c:
            kotlin.ResultKt.throwOnFailure(r5)     // Catch: X.C021717p -> L30
            goto L57
        L30:
            r1 = move-exception
            goto L53
        L32:
            kotlin.ResultKt.throwOnFailure(r5)
            kotlin.jvm.internal.Ref$ObjectRef r2 = new kotlin.jvm.internal.Ref$ObjectRef
            r2.<init>()
            X.17Q r0 = X.C17P.A00
            r2.element = r0
            X.17n r3 = new X.17n
            r3.<init>(r8, r2)
            r6.L$0 = r8     // Catch: X.C021717p -> L52
            r6.L$1 = r2     // Catch: X.C021717p -> L52
            r6.L$2 = r3     // Catch: X.C021717p -> L52
            r6.label = r1     // Catch: X.C021717p -> L52
            java.lang.Object r0 = r9.A1W(r3, r6)     // Catch: X.C021717p -> L52
            if (r0 != r4) goto L57
            return r4
        L52:
            r1 = move-exception
        L53:
            X.17A r0 = r1.owner
            if (r0 != r3) goto L70
        L57:
            java.lang.Object r4 = r2.element
            X.17Q r0 = X.C17P.A00
            if (r4 != r0) goto L69
            java.lang.String r0 = "Expected at least one element matching the predicate "
            java.lang.String r1 = kotlin.jvm.internal.Intrinsics.stringPlus(r0, r8)
            java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
            r0.<init>(r1)
            throw r0
        L69:
            return r4
        L6a:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r1 = X.AnonymousClass000.A0Z(r0)
        L70:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C17h.A00(kotlin.coroutines.Continuation, kotlin.jvm.functions.Function2, X.16c):java.lang.Object");
    }
}
