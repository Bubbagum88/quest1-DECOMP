package kotlin;

import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0010\u0000\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b'\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u001d\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\n\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0014J\u001f\u0010\u0017\u001a\u00020\u000e2\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00028\u00000\u0019H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u001aJ\u001f\u0010\u001b\u001a\u00020\u000e2\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00028\u00000\fH¤@ø\u0001\u0000¢\u0006\u0002\u0010\u001dJ&\u0010\u001e\u001a\b\u0012\u0004\u0012\u00028\u00000\u00002\u0006\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH$J\u0010\u0010\u001f\u001a\n\u0012\u0004\u0012\u00028\u0000\u0018\u00010 H\u0016J&\u0010!\u001a\b\u0012\u0004\u0012\u00028\u00000 2\u0006\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016J\u0016\u0010\"\u001a\b\u0012\u0004\u0012\u00028\u00000#2\u0006\u0010\u001c\u001a\u00020$H\u0016J\b\u0010%\u001a\u00020\u0016H\u0016R\u0010\u0010\u0005\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R9\u0010\n\u001a$\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\f\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000e0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000f0\u000b8@X\u0080\u0004ø\u0001\u0000¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u00020\b8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0012\u001a\u00020\u00068@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006&"}, d2 = {"Lkotlinx/coroutines/flow/internal/ChannelFlow;", "T", "Lkotlinx/coroutines/flow/internal/FusibleFlow;", "context", "Lkotlin/coroutines/CoroutineContext;", "capacity", "", "onBufferOverflow", "Lkotlinx/coroutines/channels/BufferOverflow;", "(Lkotlin/coroutines/CoroutineContext;ILkotlinx/coroutines/channels/BufferOverflow;)V", "collectToFun", "Lkotlin/Function2;", "Lkotlinx/coroutines/channels/ProducerScope;", "Lkotlin/coroutines/Continuation;", "", "", "getCollectToFun$kotlinx_coroutines_core", "()Lkotlin/jvm/functions/Function2;", "produceCapacity", "getProduceCapacity$kotlinx_coroutines_core", "()I", "additionalToStringProps", "", "collect", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "collectTo", "scope", "(Lkotlinx/coroutines/channels/ProducerScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "create", "dropChannelOperators", "Lkotlinx/coroutines/flow/Flow;", "fuse", "produceImpl", "Lkotlinx/coroutines/channels/ReceiveChannel;", "Lkotlinx/coroutines/CoroutineScope;", "toString", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31T, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C31T<T> implements InterfaceC160831q<T> {

    @JvmField
    public final int A00;

    @JvmField
    @NotNull
    public final InterfaceC14752yT A01;

    @JvmField
    @NotNull
    public final C32L A02;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r1 >= 0) goto L12;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/2yT;ILX/32L;)LX/31r<TT;>; */
    @Override // kotlin.InterfaceC160831q
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC160931r A2i(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14752yT r9, kotlin.C32L r10, @org.jetbrains.annotations.NotNull int r11) {
        /*
            r8 = this;
            r7 = r11
            r5 = r10
            X.2yT r2 = r8.A01
            X.2yT r3 = r9.A7L(r2)
            X.32L r0 = kotlin.C32L.SUSPEND
            if (r10 != r0) goto L21
            int r1 = r8.A00
            r0 = -3
            if (r1 == r0) goto L1f
            if (r11 == r0) goto L1e
            r0 = -2
            if (r1 == r0) goto L1f
            if (r11 == r0) goto L1e
            int r1 = r1 + r11
            r7 = 2147483647(0x7fffffff, float:NaN)
            if (r1 < 0) goto L1f
        L1e:
            r7 = r1
        L1f:
            X.32L r5 = r8.A02
        L21:
            boolean r0 = kotlin.C2PO.A0Y(r3, r2)
            if (r0 == 0) goto L30
            int r0 = r8.A00
            if (r7 != r0) goto L30
            X.32L r0 = r8.A02
            if (r5 != r0) goto L30
            return r8
        L30:
            r1 = r8
            boolean r0 = r8 instanceof kotlin.C31U
            if (r0 == 0) goto L41
            X.31U r1 = (kotlin.C31U) r1
            X.34j<X.2yl<? super R>, T, X.2xk<? super X.2TX>, java.lang.Object> r4 = r1.A00
            X.31r<S> r6 = r1.A00
            X.31U r2 = new X.31U
            r2.<init>(r3, r4, r5, r6, r7)
            return r2
        L41:
            X.31S r1 = (kotlin.C31S) r1
            X.31r<S> r0 = r1.A00
            X.31Y r2 = new X.31Y
            r2.<init>(r3, r5, r0, r7)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31T.A2i(X.2yT, X.32L, int):X.31r");
    }

    @Override // kotlin.InterfaceC160931r
    @Nullable
    public Object collect(@NotNull InterfaceC14932yl<? super T> interfaceC14932yl, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        C31R c31r = new C31R(null, interfaceC14932yl, this);
        C30C c30c = new C30C(interfaceC14442xk, interfaceC14442xk.getA02());
        Object A00 = C30A.A00(c30c, c31r, c30c);
        return A00 != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : A00;
    }

    @NotNull
    public String toString() {
        ArrayList A0n = AnonymousClass001.A0n(4);
        InterfaceC14752yT interfaceC14752yT = this.A01;
        if (interfaceC14752yT != C14742yS.A00) {
            A0n.add(AnonymousClass001.A0V(interfaceC14752yT, "context=", AnonymousClass001.A0g()));
        }
        int i = this.A00;
        if (i != -3) {
            A0n.add(AnonymousClass001.A0V(Integer.valueOf(i), "capacity=", AnonymousClass001.A0g()));
        }
        C32L c32l = this.A02;
        if (c32l != C32L.SUSPEND) {
            A0n.add(AnonymousClass001.A0V(c32l, "onBufferOverflow=", AnonymousClass001.A0g()));
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(AnonymousClass001.A0T(this));
        A0g.append('[');
        StringBuilder A0g2 = AnonymousClass001.A0g();
        C2QE.A02(A0g2, ", ", "", "", A0n, null);
        String sb = A0g2.toString();
        C2PO.A0E(sb);
        A0g.append(sb);
        return C1Gc.A0y(A0g);
    }

    public C31T(@NotNull InterfaceC14752yT interfaceC14752yT, C32L c32l, @NotNull int i) {
        this.A01 = interfaceC14752yT;
        this.A00 = i;
        this.A02 = c32l;
    }
}
