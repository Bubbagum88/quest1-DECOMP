package X;

import kotlin.jvm.functions.Function2;

/* renamed from: X.17j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C021117j implements C16c {
    public final /* synthetic */ Function2 A00;
    public final /* synthetic */ C16c A01;

    public C021117j(Function2 function2, C16c c16c) {
        this.A01 = c16c;
        this.A00 = function2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0031  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    /* JADX WARN: Type inference failed for: r1v1, types: [X.16c] */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.17A, X.17m, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v1 */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.Object] */
    @Override // X.C16c
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A1W(X.C17A r7, kotlin.coroutines.Continuation r8) {
        /*
            r6 = this;
            boolean r0 = r8 instanceof X.C021217k
            if (r0 == 0) goto L20
            r5 = r8
            X.17k r5 = (X.C021217k) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L20
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r3 = 1
            if (r0 == 0) goto L31
            if (r0 != r3) goto L2a
            java.lang.Object r2 = r5.L$0
            goto L26
        L20:
            X.17k r5 = new X.17k
            r5.<init>(r8, r6)
            goto L12
        L26:
            kotlin.ResultKt.throwOnFailure(r1)     // Catch: X.C021717p -> L4a
            goto L50
        L2a:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L31:
            kotlin.ResultKt.throwOnFailure(r1)
            X.16c r1 = r6.A01
            kotlin.jvm.functions.Function2 r0 = r6.A00
            X.17m r2 = new X.17m
            r2.<init>(r0, r7)
            r5.L$0 = r2     // Catch: X.C021717p -> L48
            r5.label = r3     // Catch: X.C021717p -> L48
            java.lang.Object r0 = r1.A1W(r2, r5)     // Catch: X.C021717p -> L48
            if (r0 != r4) goto L50
            return r4
        L48:
            r1 = move-exception
            goto L4b
        L4a:
            r1 = move-exception
        L4b:
            X.17A r0 = r1.owner
            if (r0 == r2) goto L50
            throw r1
        L50:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C021117j.A1W(X.17A, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
