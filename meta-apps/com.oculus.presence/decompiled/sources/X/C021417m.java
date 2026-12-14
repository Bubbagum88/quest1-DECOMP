package X;

import kotlin.jvm.functions.Function2;

/* renamed from: X.17m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C021417m implements C17A {
    public final /* synthetic */ Function2 A00;
    public final /* synthetic */ C17A A01;

    public C021417m(Function2 function2, C17A c17a) {
        this.A00 = function2;
        this.A01 = c17a;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0055, code lost:
    
        if (r1.emit(r8, r6) == r4) goto L22;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0026  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    @Override // X.C17A
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object emit(java.lang.Object r8, kotlin.coroutines.Continuation r9) {
        /*
            r7 = this;
            boolean r0 = r9 instanceof X.C021317l
            if (r0 == 0) goto L58
            r6 = r9
            X.17l r6 = (X.C021317l) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L58
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r5 = r6.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r6.label
            r3 = 2
            r1 = 1
            if (r0 == 0) goto L26
            if (r0 == r1) goto L39
            if (r0 != r3) goto L5e
            kotlin.ResultKt.throwOnFailure(r5)
        L23:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L26:
            kotlin.ResultKt.throwOnFailure(r5)
            kotlin.jvm.functions.Function2 r0 = r7.A00
            r6.L$0 = r7
            r6.L$1 = r8
            r6.label = r1
            java.lang.Object r5 = r0.invoke(r8, r6)
            if (r5 == r4) goto L57
            r2 = r7
            goto L42
        L39:
            java.lang.Object r8 = r6.L$1
            java.lang.Object r2 = r6.L$0
            X.17m r2 = (X.C021417m) r2
            kotlin.ResultKt.throwOnFailure(r5)
        L42:
            boolean r0 = X.AnonymousClass003.A0z(r5)
            if (r0 == 0) goto L65
            X.17A r1 = r2.A01
            r6.L$0 = r2
            r0 = 0
            r6.L$1 = r0
            r6.label = r3
            java.lang.Object r0 = r1.emit(r8, r6)
            if (r0 != r4) goto L23
        L57:
            return r4
        L58:
            X.17l r6 = new X.17l
            r6.<init>(r9, r7)
            goto L12
        L5e:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L65:
            X.17p r0 = new X.17p
            r0.<init>(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C021417m.emit(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
