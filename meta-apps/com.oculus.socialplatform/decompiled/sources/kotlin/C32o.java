package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\b\b\u0000\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002BE\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012-\u0010\u0004\u001a)\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\u0006\u0012\u0006\u0012\u0004\u0018\u00010\b0\u0005¢\u0006\u0002\b\tø\u0001\u0000¢\u0006\u0002\u0010\nJ\u0019\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00028\u0000H\u0096Aø\u0001\u0000¢\u0006\u0002\u0010\u000eJ\u0011\u0010\u000f\u001a\u00020\u0007H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0010R:\u0010\u0004\u001a)\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\u0006\u0012\u0006\u0012\u0004\u0018\u00010\b0\u0005¢\u0006\u0002\b\tX\u0082\u0004ø\u0001\u0000¢\u0006\u0004\n\u0002\u0010\u000bR\u0014\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0011"}, d2 = {"Lkotlinx/coroutines/flow/SubscribedFlowCollector;", "T", "Lkotlinx/coroutines/flow/FlowCollector;", "collector", "action", "Lkotlin/Function2;", "Lkotlin/coroutines/Continuation;", "", "", "Lkotlin/ExtensionFunctionType;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/jvm/functions/Function2;)V", "Lkotlin/jvm/functions/Function2;", "emit", "value", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "onSubscription", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32o, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C32o<T> implements InterfaceC14932yl<T> {

    @NotNull
    public final C34i<InterfaceC14932yl<? super T>, InterfaceC14442xk<? super C2TX>, Object> A00;

    @NotNull
    public final InterfaceC14932yl<T> A01;

    @Override // kotlin.InterfaceC14932yl
    @Nullable
    public final Object emit(T t, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return this.A01.emit(t, interfaceC14442xk);
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0065, code lost:
    
        if (((kotlin.C32o) r1).A00(r6) == r5) goto L24;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001c  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C2TX> r8) {
        /*
            r7 = this;
            boolean r0 = r8 instanceof kotlin.C163532z
            if (r0 == 0) goto L68
            r6 = r8
            X.32z r6 = (kotlin.C163532z) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L68
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r1 = r6.result
            X.2X1 r5 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r6.label
            r4 = 2
            r3 = 1
            if (r0 == 0) goto L32
            if (r0 == r3) goto L26
            if (r0 != r4) goto L6e
            kotlin.C2g5.A00(r1)
        L23:
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        L26:
            java.lang.Object r2 = r6.L$1
            X.2yJ r2 = (kotlin.AbstractC14682yJ) r2
            java.lang.Object r0 = r6.L$0
            X.32o r0 = (kotlin.C32o) r0
            kotlin.C2g5.A00(r1)     // Catch: java.lang.Throwable -> L73
            goto L4f
        L32:
            kotlin.C2g5.A00(r1)
            X.2yl<T> r1 = r7.A01
            X.2yT r0 = r6.getA02()
            X.2yg r2 = new X.2yg
            r2.<init>(r0, r1)
            X.34i<X.2yl<? super T>, X.2xk<? super X.2TX>, java.lang.Object> r0 = r7.A00     // Catch: java.lang.Throwable -> L73
            r6.L$0 = r7     // Catch: java.lang.Throwable -> L73
            r6.L$1 = r2     // Catch: java.lang.Throwable -> L73
            r6.label = r3     // Catch: java.lang.Throwable -> L73
            java.lang.Object r0 = r0.invoke(r2, r6)     // Catch: java.lang.Throwable -> L73
            if (r0 == r5) goto L67
            r0 = r7
        L4f:
            r2.releaseIntercepted()
            X.2yl<T> r1 = r0.A01
            boolean r0 = r1 instanceof kotlin.C32o
            if (r0 == 0) goto L23
            X.32o r1 = (kotlin.C32o) r1
            r0 = 0
            r6.L$0 = r0
            r6.L$1 = r0
            r6.label = r4
            java.lang.Object r0 = r1.A00(r6)
            if (r0 != r5) goto L23
        L67:
            return r5
        L68:
            X.32z r6 = new X.32z
            r6.<init>(r8, r7)
            goto L12
        L6e:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        L73:
            r0 = move-exception
            r2.releaseIntercepted()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C32o.A00(X.2xk):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2yl<-TT;>;LX/34i<-LX/2yl<-TT;>;-LX/2xk<-LX/2TX;>;+Ljava/lang/Object;>;)V */
    public C32o(@NotNull C34i c34i, @NotNull InterfaceC14932yl interfaceC14932yl) {
        this.A01 = interfaceC14932yl;
        this.A00 = c34i;
    }
}
