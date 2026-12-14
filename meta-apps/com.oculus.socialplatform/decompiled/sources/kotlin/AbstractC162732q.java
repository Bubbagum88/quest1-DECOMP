package kotlin;

import kotlin.Metadata;
import kotlinx.coroutines.FlowPreview;

@FlowPreview
@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b'\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003B\u0005¢\u0006\u0002\u0010\u0004J\u001f\u0010\u0005\u001a\u00020\u00062\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\tJ\u001f\u0010\n\u001a\u00020\u00062\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH¦@ø\u0001\u0000¢\u0006\u0002\u0010\t\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/flow/AbstractFlow;", "T", "Lkotlinx/coroutines/flow/Flow;", "Lkotlinx/coroutines/flow/CancellableFlow;", "()V", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "collectSafely", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC162732q<T> implements InterfaceC160931r<T>, C10X<T> {
    /* JADX WARN: Removed duplicated region for block: B:21:0x0031  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @Override // kotlin.InterfaceC160931r
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object collect(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14932yl<? super T> r7, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C2TX> r8) {
        /*
            r6 = this;
            boolean r0 = r8 instanceof kotlin.AnonymousClass330
            if (r0 == 0) goto L22
            r5 = r8
            X.330 r5 = (kotlin.AnonymousClass330) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L22
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r4 = r5.result
            X.2X1 r3 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r5.label
            r2 = 1
            if (r0 == 0) goto L31
            if (r0 != r2) goto L2c
            java.lang.Object r1 = r5.L$0
            X.2yJ r1 = (kotlin.AbstractC14682yJ) r1
            goto L28
        L22:
            X.330 r5 = new X.330
            r5.<init>(r8, r6)
            goto L12
        L28:
            kotlin.C2g5.A00(r4)     // Catch: java.lang.Throwable -> L59
            goto L51
        L2c:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        L31:
            kotlin.C2g5.A00(r4)
            X.2yT r0 = r5.getA01()
            X.2yg r1 = new X.2yg
            r1.<init>(r0, r7)
            r5.L$0 = r1     // Catch: java.lang.Throwable -> L57
            r5.label = r2     // Catch: java.lang.Throwable -> L57
            r0 = r6
            X.32w r0 = (kotlin.C163332w) r0     // Catch: java.lang.Throwable -> L57
            X.34i<X.2yl<? super T>, X.2xk<? super X.2TX>, java.lang.Object> r0 = r0.A00     // Catch: java.lang.Throwable -> L57
            java.lang.Object r0 = r0.invoke(r1, r5)     // Catch: java.lang.Throwable -> L57
            if (r0 == r3) goto L4e
            X.2TX r0 = kotlin.C2TX.A00     // Catch: java.lang.Throwable -> L57
        L4e:
            if (r0 != r3) goto L51
            return r3
        L51:
            r1.releaseIntercepted()
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        L57:
            r0 = move-exception
            goto L5a
        L59:
            r0 = move-exception
        L5a:
            r1.releaseIntercepted()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC162732q.collect(X.2yl, X.2xk):java.lang.Object");
    }
}
