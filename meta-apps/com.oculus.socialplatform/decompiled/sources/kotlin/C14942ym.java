package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "count", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke", "(ILkotlin/coroutines/CoroutineContext$Element;)Ljava/lang/Integer;"}, k = 3, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2ym, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14942ym extends C2T7 implements C34i<Integer, InterfaceC14782yW, Integer> {
    public final /* synthetic */ C14882yg<?> $this_checkContext;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14942ym(C14882yg<?> c14882yg) {
        super(2);
        this.$this_checkContext = c14882yg;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x003c, code lost:
    
        if (r2 == null) goto L7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0019, code lost:
    
        if (r7 == r2) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:5:0x001b, code lost:
    
        r3 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0021, code lost:
    
        return java.lang.Integer.valueOf(r3);
     */
    @Override // kotlin.C34i
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Integer invoke(java.lang.Integer r6, kotlin.InterfaceC14782yW r7) {
        /*
            r5 = this;
            int r4 = kotlin.C1Gf.A03(r6)
            X.2yW r7 = (kotlin.InterfaceC14782yW) r7
            r3 = r4
            X.11E r1 = r7.A3c()
            X.2yg<?> r0 = r5.$this_checkContext
            X.2yT r0 = r0.collectContext
            X.2yW r2 = r0.A2q(r1)
            X.2yn r0 = kotlin.C30O.A00
            if (r1 == r0) goto L22
            r3 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r7 != r2) goto L1d
        L1b:
            int r3 = r4 + 1
        L1d:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)
            return r0
        L22:
            X.30O r7 = (kotlin.C30O) r7
        L24:
            if (r7 == 0) goto L39
            if (r7 == r2) goto L3a
            boolean r0 = r7 instanceof kotlin.C30C
            if (r0 == 0) goto L3a
            X.30M r7 = (kotlin.C30M) r7
            java.lang.Object r0 = r7._parentHandle
            X.30c r0 = (kotlin.InterfaceC156930c) r0
            if (r0 == 0) goto L39
            X.30O r7 = r0.A3z()
            goto L24
        L39:
            r7 = 0
        L3a:
            if (r7 != r2) goto L3f
            if (r2 != 0) goto L1b
            goto L1d
        L3f:
            java.lang.String r0 = "Flow invariant is violated:\n\t\tEmission from another coroutine is detected.\n\t\tChild of "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r7, r0)
            java.lang.String r0 = ", expected child of "
            r1.append(r0)
            r1.append(r2)
            java.lang.String r0 = ".\n\t\tFlowCollector is not thread-safe and concurrent emissions are prohibited.\n\t\tTo mitigate this restriction please use 'channelFlow' builder instead of 'flow'"
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0l(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C14942ym.invoke(java.lang.Object, java.lang.Object):java.lang.Object");
    }
}
