package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "T", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.ChannelFlow$collect$2", f = "ChannelFlow.kt", i = {}, l = {123}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.31R, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C31R extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ InterfaceC14932yl<T> $collector;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ C31T<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/2yl<-TT;>;LX/31T<TT;>;LX/2xk<-LX/31R;>;)V */
    public C31R(InterfaceC14442xk interfaceC14442xk, InterfaceC14932yl interfaceC14932yl, C31T c31t) {
        super(2, interfaceC14442xk);
        this.$collector = interfaceC14932yl;
        this.this$0 = c31t;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C31R c31r = new C31R(interfaceC14442xk, this.$collector, this.this$0);
        c31r.L$0 = obj;
        return c31r;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x005d A[RETURN] */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r12) {
        /*
            r11 = this;
            X.2X1 r6 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r11.label
            r7 = 1
            if (r0 == 0) goto Lf
            if (r0 != r7) goto L8f
            kotlin.C2g5.A00(r12)
        Lc:
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        Lf:
            kotlin.C2g5.A00(r12)
            java.lang.Object r9 = r11.L$0
            X.32B r9 = (kotlin.C32B) r9
            X.2yl<T> r5 = r11.$collector
            X.31T<T> r1 = r11.this$0
            X.2yT r8 = r1.A01
            int r10 = r1.A00
            r0 = -3
            if (r10 != r0) goto L22
            r10 = -2
        L22:
            X.32L r2 = r1.A02
            X.308 r4 = kotlin.AnonymousClass308.ATOMIC
            r0 = 0
            X.31a r3 = new X.31a
            r3.<init>(r0, r1)
            r1 = -2
            r0 = 1
            if (r10 == r1) goto L83
            r1 = -1
            if (r10 == r1) goto L74
            if (r10 == 0) goto L6a
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r10 == r0) goto L64
            if (r10 != r7) goto L5e
            X.32L r0 = kotlin.C32L.DROP_OLDEST
            if (r2 != r0) goto L5e
        L40:
            X.31O r1 = new X.31O
            r1.<init>()
        L45:
            X.2yT r2 = kotlin.AnonymousClass304.A01(r8, r9)
            X.30T r0 = new X.30T
            r0.<init>(r2, r1)
            r4.invoke(r3, r0, r0)
            r11.label = r7
            java.lang.Object r0 = kotlin.C159331b.A00(r11, r0, r5, r7)
            if (r0 == r6) goto L5b
            X.2TX r0 = kotlin.C2TX.A00
        L5b:
            if (r0 != r6) goto Lc
            return r6
        L5e:
            X.31L r1 = new X.31L
            r1.<init>(r2, r10)
            goto L45
        L64:
            X.31Q r1 = new X.31Q
            r1.<init>()
            goto L45
        L6a:
            X.32L r1 = kotlin.C32L.SUSPEND
            if (r2 != r1) goto L89
            X.31o r1 = new X.31o
            r1.<init>()
            goto L45
        L74:
            X.32L r0 = kotlin.C32L.SUSPEND
            if (r2 == r0) goto L40
            java.lang.String r0 = "CONFLATED capacity cannot be used with non-default onBufferOverflow"
            java.lang.String r0 = r0.toString()
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L83:
            X.32L r1 = kotlin.C32L.SUSPEND
            if (r2 != r1) goto L89
            int r0 = kotlin.C15452ze.A00
        L89:
            X.31L r1 = new X.31L
            r1.<init>(r2, r0)
            goto L45
        L8f:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31R.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C31R) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
