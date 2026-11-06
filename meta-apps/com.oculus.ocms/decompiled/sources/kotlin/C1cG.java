package kotlin;

import kotlin.Metadata;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\u0013\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00028\u00000\u0001J\u0019\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00028\u0000H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0005\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0006¸\u0006\u0000"}, d2 = {"kotlinx/coroutines/flow/FlowKt__LimitKt$collectWhile$collector$1", "Lkotlinx/coroutines/flow/FlowCollector;", "emit", "", "value", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1cG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cG<T> implements C1dG<T> {
    public final /* synthetic */ C0IB A00;
    public final /* synthetic */ C1dG A01;

    public C1cG(C0IB c0ib, C1dG c1dG) {
        this.A00 = c0ib;
        this.A01 = c1dG;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0055, code lost:
    
        if (r1.A25(r8, r6) == r4) goto L22;
     */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0058  */
    @Override // kotlin.C1dG
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A25(T r8, @org.jetbrains.annotations.NotNull kotlin.InterfaceC03180aC<? super kotlin.C03310ae> r9) throws java.lang.Throwable {
        /*
            r7 = this;
            boolean r0 = r9 instanceof kotlin.C1cH
            if (r0 == 0) goto L58
            r6 = r9
            X.1cH r6 = (kotlin.C1cH) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L58
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r5 = r6.result
            X.0a3 r4 = kotlin.EnumC03160a3.COROUTINE_SUSPENDED
            int r0 = r6.label
            r3 = 2
            r1 = 1
            if (r0 == 0) goto L30
            if (r0 == r1) goto L26
            if (r0 != r3) goto L5e
            kotlin.C03320ak.A00(r5)
        L23:
            X.0ae r0 = kotlin.C03310ae.A00
            return r0
        L26:
            java.lang.Object r8 = r6.L$1
            java.lang.Object r2 = r6.L$0
            X.1cG r2 = (kotlin.C1cG) r2
            kotlin.C03320ak.A00(r5)
            goto L42
        L30:
            kotlin.C03320ak.A00(r5)
            X.0IB r0 = r7.A00
            r6.L$0 = r7
            r6.L$1 = r8
            r6.label = r1
            java.lang.Object r5 = r0.A3y(r8, r6)
            if (r5 == r4) goto L57
            r2 = r7
        L42:
            boolean r0 = kotlin.C04780kz.A1Z(r5)
            if (r0 == 0) goto L63
            X.1dG r1 = r2.A01
            r6.L$0 = r2
            r0 = 0
            r6.L$1 = r0
            r6.label = r3
            java.lang.Object r0 = r1.A25(r8, r6)
            if (r0 != r4) goto L23
        L57:
            return r4
        L58:
            X.1cH r6 = new X.1cH
            r6.<init>(r9, r7)
            goto L12
        L5e:
            java.lang.IllegalStateException r0 = kotlin.C04780kz.A0i()
            throw r0
        L63:
            X.1d0 r0 = new X.1d0
            r0.<init>(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1cG.A25(java.lang.Object, X.0aC):java.lang.Object");
    }
}
