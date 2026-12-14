package X;

import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Ref;

/* renamed from: X.17n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C021517n implements C17A {
    public final /* synthetic */ Function2 A00;
    public final /* synthetic */ Ref.ObjectRef A01;

    public C021517n(Function2 function2, Ref.ObjectRef objectRef) {
        this.A00 = function2;
        this.A01 = objectRef;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0050  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @Override // X.C17A
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object emit(java.lang.Object r6, kotlin.coroutines.Continuation r7) {
        /*
            r5 = this;
            boolean r0 = r7 instanceof X.C021617o
            if (r0 == 0) goto L4a
            r4 = r7
            X.17o r4 = (X.C021617o) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4a
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r3 = r4.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r2 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r4.label
            r1 = 1
            if (r0 == 0) goto L36
            if (r0 != r1) goto L53
            java.lang.Object r6 = r4.L$1
            java.lang.Object r1 = r4.L$0
            X.17n r1 = (X.C021517n) r1
            kotlin.ResultKt.throwOnFailure(r3)
        L26:
            boolean r0 = X.AnonymousClass003.A0z(r3)
            if (r0 == 0) goto L50
            kotlin.jvm.internal.Ref$ObjectRef r0 = r1.A01
            r0.element = r6
            X.17p r0 = new X.17p
            r0.<init>(r1)
            throw r0
        L36:
            kotlin.ResultKt.throwOnFailure(r3)
            kotlin.jvm.functions.Function2 r0 = r5.A00
            r4.L$0 = r5
            r4.L$1 = r6
            r4.label = r1
            java.lang.Object r3 = r0.invoke(r6, r4)
            if (r3 != r2) goto L48
            return r2
        L48:
            r1 = r5
            goto L26
        L4a:
            X.17o r4 = new X.17o
            r4.<init>(r7, r5)
            goto L12
        L50:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L53:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C021517n.emit(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
