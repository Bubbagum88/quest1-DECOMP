package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u00032\u0006\u0010\u0004\u001a\u0002H\u0002H\u008a@¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "T", "R", "value", "emit", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;"}, k = 3, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C158130p<T> implements InterfaceC14932yl, C11C {
    public final /* synthetic */ C2cK<C30O> A00;
    public final /* synthetic */ C32B A01;
    public final /* synthetic */ InterfaceC14932yl<R> A02;
    public final /* synthetic */ C31U<T, R> A03;

    /* JADX WARN: Incorrect types in method signature: (LX/2cK<LX/30O;>;LX/32B;LX/31U<TT;TR;>;LX/2yl<-TR;>;)V */
    public C158130p(C2cK c2cK, C32B c32b, InterfaceC14932yl interfaceC14932yl, C31U c31u) {
        this.A00 = c2cK;
        this.A01 = c32b;
        this.A03 = c31u;
        this.A02 = interfaceC14932yl;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x009e, code lost:
    
        if (r0 == r4) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x006d, code lost:
    
        r0 = kotlin.C2TX.A00;
     */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @Override // kotlin.InterfaceC14932yl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object emit(T r8, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C2TX> r9) {
        /*
            r7 = this;
            boolean r0 = r9 instanceof kotlin.C158430s
            if (r0 == 0) goto La3
            r2 = r9
            X.30s r2 = (kotlin.C158430s) r2
            int r3 = r2.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r1
            if (r0 == 0) goto La3
            int r3 = r3 - r1
            r2.label = r3
        L12:
            java.lang.Object r1 = r2.result
            X.2X1 r4 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r2.label
            r5 = 1
            if (r0 == 0) goto L41
            if (r0 != r5) goto Laa
            java.lang.Object r8 = r2.L$1
            java.lang.Object r0 = r2.L$0
            X.30p r0 = (kotlin.C158130p) r0
            kotlin.C2g5.A00(r1)
        L26:
            X.2cK<X.30O> r6 = r0.A00
            X.32B r5 = r0.A01
            r4 = 0
            X.308 r3 = kotlin.AnonymousClass308.UNDISPATCHED
            X.31U<T, R> r2 = r0.A03
            X.2yl<R> r0 = r0.A02
            X.30q r1 = new X.30q
            r1.<init>(r8, r4, r0, r2)
            X.2yS r0 = kotlin.C14742yS.A00
            X.30O r0 = kotlin.AnonymousClass307.A01(r0, r1, r5, r3)
            r6.element = r0
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        L41:
            kotlin.C2g5.A00(r1)
            X.2cK<X.30O> r0 = r7.A00
            T r3 = r0.element
            X.30O r3 = (kotlin.C30O) r3
            if (r3 == 0) goto La1
            X.31x r0 = new X.31x
            r0.<init>()
            r3.A1h(r0)
            r2.L$0 = r7
            r2.L$1 = r8
            r2.L$2 = r3
            r2.label = r5
            X.30M r3 = (kotlin.C30M) r3
        L5e:
            java.lang.Object r1 = r3.A0A()
            boolean r0 = r1 instanceof kotlin.InterfaceC161631z
            if (r0 != 0) goto L72
            X.2yT r0 = r2.getA01()
            kotlin.C30X.A00(r0)
        L6d:
            X.2TX r0 = kotlin.C2TX.A00
        L6f:
            if (r0 != r4) goto La1
            return r4
        L72:
            int r0 = kotlin.C30M.A00(r1, r3)
            if (r0 < 0) goto L5e
            X.2xk r0 = kotlin.C2y9.A01(r2)
            X.300 r2 = new X.300
            r2.<init>(r5, r0)
            r2.A0D()
            X.30o r1 = new X.30o
            r1.<init>(r2)
            r0 = 0
            X.2zx r1 = r3.A59(r1, r0, r5)
            X.2zw r0 = new X.2zw
            r0.<init>(r1)
            r2.A58(r0)
            java.lang.Object r0 = r2.A0B()
            if (r0 == r4) goto L9e
            X.2TX r0 = kotlin.C2TX.A00
        L9e:
            if (r0 != r4) goto L6d
            goto L6f
        La1:
            r0 = r7
            goto L26
        La3:
            X.30s r2 = new X.30s
            r2.<init>(r9, r7)
            goto L12
        Laa:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C158130p.emit(java.lang.Object, X.2xk):java.lang.Object");
    }
}
