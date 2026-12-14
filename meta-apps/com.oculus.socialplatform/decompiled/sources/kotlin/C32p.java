package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0010\u0001\n\u0002\b\u0003\b\u0002\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002BE\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012-\u0010\u0004\u001a)\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u0006\u0012\n\u0012\b\u0012\u0004\u0012\u00020\b0\u0007\u0012\u0006\u0012\u0004\u0018\u00010\t0\u0005¢\u0006\u0002\b\nø\u0001\u0000¢\u0006\u0002\u0010\u000bJ\u001f\u0010\u0011\u001a\u00020\u00122\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00028\u00000\u0006H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0014R:\u0010\u0004\u001a)\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u0006\u0012\n\u0012\b\u0012\u0004\u0012\u00020\b0\u0007\u0012\u0006\u0012\u0004\u0018\u00010\t0\u0005¢\u0006\u0002\b\nX\u0082\u0004ø\u0001\u0000¢\u0006\u0004\n\u0002\u0010\fR\u0018\u0010\r\u001a\b\u0012\u0004\u0012\u00028\u00000\u000eX\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0015"}, d2 = {"Lkotlinx/coroutines/flow/SubscribedSharedFlow;", "T", "Lkotlinx/coroutines/flow/SharedFlow;", "sharedFlow", "action", "Lkotlin/Function2;", "Lkotlinx/coroutines/flow/FlowCollector;", "Lkotlin/coroutines/Continuation;", "", "", "Lkotlin/ExtensionFunctionType;", "(Lkotlinx/coroutines/flow/SharedFlow;Lkotlin/jvm/functions/Function2;)V", "Lkotlin/jvm/functions/Function2;", "replayCache", "", "getReplayCache", "()Ljava/util/List;", "collect", "", "collector", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32p, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C32p<T> implements AnonymousClass331<T> {

    @NotNull
    public final C34i<InterfaceC14932yl<? super T>, InterfaceC14442xk<? super C2TX>, Object> A00;

    @NotNull
    public final AnonymousClass331<T> A01;

    /* JADX WARN: Removed duplicated region for block: B:15:0x0028  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @Override // kotlin.AnonymousClass331, kotlin.InterfaceC160931r
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object collect(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14932yl<? super T> r7, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<?> r8) {
        /*
            r6 = this;
            boolean r0 = r8 instanceof kotlin.AnonymousClass332
            if (r0 == 0) goto L22
            r5 = r8
            X.332 r5 = (kotlin.AnonymousClass332) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L22
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            X.2X1 r4 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r5.label
            r3 = 1
            if (r0 == 0) goto L28
            if (r0 == r3) goto L3d
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        L22:
            X.332 r5 = new X.332
            r5.<init>(r8, r6)
            goto L12
        L28:
            kotlin.C2g5.A00(r1)
            X.331<T> r2 = r6.A01
            X.34i<X.2yl<? super T>, X.2xk<? super X.2TX>, java.lang.Object> r1 = r6.A00
            X.32o r0 = new X.32o
            r0.<init>(r1, r7)
            r5.label = r3
            java.lang.Object r0 = r2.collect(r0, r5)
            if (r0 != r4) goto L40
            return r4
        L3d:
            kotlin.C2g5.A00(r1)
        L40:
            X.2Qf r0 = new X.2Qf
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C32p.collect(X.2yl, X.2xk):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/331<+TT;>;LX/34i<-LX/2yl<-TT;>;-LX/2xk<-LX/2TX;>;+Ljava/lang/Object;>;)V */
    public C32p(@NotNull C34i c34i, @NotNull AnonymousClass331 anonymousClass331) {
        this.A01 = anonymousClass331;
        this.A00 = c34i;
    }
}
