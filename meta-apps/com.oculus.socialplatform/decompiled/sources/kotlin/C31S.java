package kotlin;

import com.facebook.acra.util.JavaProcFileReader;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0000\b \u0018\u0000*\u0004\b\u0000\u0010\u0001*\u0004\b\u0001\u0010\u00022\b\u0012\u0004\u0012\u0002H\u00020\u0003B+\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u001f\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00010\u0010H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0011J\u001f\u0010\u0012\u001a\u00020\u000e2\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00028\u00010\u0014H\u0094@ø\u0001\u0000¢\u0006\u0002\u0010\u0015J'\u0010\u0016\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00010\u00102\u0006\u0010\u0017\u001a\u00020\u0007H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010\u0018J\u001f\u0010\u0019\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00010\u0010H¤@ø\u0001\u0000¢\u0006\u0002\u0010\u0011J\b\u0010\u001a\u001a\u00020\u001bH\u0016R\u0016\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u00058\u0004X\u0085\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001c"}, d2 = {"Lkotlinx/coroutines/flow/internal/ChannelFlowOperator;", "S", "T", "Lkotlinx/coroutines/flow/internal/ChannelFlow;", "flow", "Lkotlinx/coroutines/flow/Flow;", "context", "Lkotlin/coroutines/CoroutineContext;", "capacity", "", "onBufferOverflow", "Lkotlinx/coroutines/channels/BufferOverflow;", "(Lkotlinx/coroutines/flow/Flow;Lkotlin/coroutines/CoroutineContext;ILkotlinx/coroutines/channels/BufferOverflow;)V", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "collectTo", "scope", "Lkotlinx/coroutines/channels/ProducerScope;", "(Lkotlinx/coroutines/channels/ProducerScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "collectWithContextUndispatched", "newContext", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/CoroutineContext;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "flowCollect", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31S, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C31S<S, T> extends C31T<T> {

    @JvmField
    @NotNull
    public final InterfaceC160931r<S> A00;

    @Nullable
    public final Object A00(@NotNull InterfaceC14932yl<? super T> interfaceC14932yl, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        Object collect;
        if (this instanceof C31U) {
            C158330r c158330r = new C158330r(null, interfaceC14932yl, (C31U) this);
            C30C c30c = new C30C(interfaceC14442xk, interfaceC14442xk.getA01());
            collect = C30A.A00(c30c, c158330r, c30c);
        } else {
            collect = this.A00.collect(interfaceC14932yl, interfaceC14442xk);
        }
        return collect != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : collect;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001d  */
    @Override // kotlin.C31T, kotlin.InterfaceC160931r
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object collect(@org.jetbrains.annotations.NotNull final kotlin.InterfaceC14932yl<? super T> r6, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C2TX> r7) {
        /*
            r5 = this;
            int r1 = r5.A00
            r0 = -3
            if (r1 != r0) goto L67
            X.2yT r2 = r7.getA01()
            X.2yT r0 = r5.A01
            X.2yT r4 = r2.A7L(r0)
            boolean r0 = kotlin.C2PO.A0Y(r4, r2)
            if (r0 == 0) goto L20
            java.lang.Object r1 = r5.A00(r6, r7)
        L19:
            X.2X1 r0 = kotlin.C2X1.COROUTINE_SUSPENDED
            if (r1 == r0) goto L1f
            X.2TX r1 = kotlin.C2TX.A00
        L1f:
            return r1
        L20:
            X.2yc r0 = kotlin.InterfaceC14832yb.A00
            X.2yW r1 = r4.A2q(r0)
            X.2yW r0 = r2.A2q(r0)
            boolean r0 = kotlin.C2PO.A0Y(r1, r0)
            if (r0 == 0) goto L67
            X.2yT r1 = r7.getA01()
            boolean r0 = r6 instanceof kotlin.C160131j
            if (r0 != 0) goto L42
            boolean r0 = r6 instanceof kotlin.C32A
            if (r0 != 0) goto L42
            X.30G r0 = new X.30G
            r0.<init>(r1, r6)
            r6 = r0
        L42:
            r0 = 0
            X.31c r3 = new X.31c
            r3.<init>(r0, r5)
            java.lang.Object r0 = kotlin.C2PO.A04(r4)
            java.lang.Object r2 = kotlin.C30B.A00(r0, r4)
            X.2yB r1 = new X.2yB     // Catch: java.lang.Throwable -> L6c
            r1.<init>(r7, r4)     // Catch: java.lang.Throwable -> L6c
            r0 = 2
            kotlin.C2Sz.A00(r3, r0)     // Catch: java.lang.Throwable -> L6c
            java.lang.Object r1 = r3.invoke(r6, r1)     // Catch: java.lang.Throwable -> L6c
            kotlin.C30B.A01(r2, r4)
            X.2X1 r0 = kotlin.C2X1.COROUTINE_SUSPENDED
            if (r1 == r0) goto L19
            X.2TX r1 = kotlin.C2TX.A00
            goto L19
        L67:
            java.lang.Object r1 = super.collect(r6, r7)
            goto L19
        L6c:
            r0 = move-exception
            kotlin.C30B.A01(r2, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31S.collect(X.2yl, X.2xk):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/31r<+TS;>;LX/2yT;ILX/32L;)V */
    public C31S(@NotNull InterfaceC14752yT interfaceC14752yT, @NotNull C32L c32l, InterfaceC160931r interfaceC160931r, @NotNull int i) {
        super(interfaceC14752yT, c32l, i);
        this.A00 = interfaceC160931r;
    }

    @Override // kotlin.C31T
    @NotNull
    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A00);
        A0g.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        return AnonymousClass001.A0Z(super.toString(), A0g);
    }
}
