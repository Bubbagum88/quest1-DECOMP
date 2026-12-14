package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.sequences.SequenceScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlin/sequences/SequenceScope;", "Lkotlinx/coroutines/Job;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.JobSupport$children$1", f = "JobSupport.kt", i = {1, 1, 1}, l = {952, 954}, m = "invokeSuspend", n = {"$this$sequence", "this_$iv", "cur$iv"}, s = {"L$0", "L$1", "L$2"})
/* renamed from: X.2xx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14542xx extends AbstractC14552xy implements C34i<SequenceScope<? super C30O>, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public final /* synthetic */ C30M this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/30M;LX/2xk<-LX/2xx;>;)V */
    public C14542xx(InterfaceC14442xk interfaceC14442xk, C30M c30m) {
        super(interfaceC14442xk);
        this.this$0 = c30m;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C14542xx c14542xx = new C14542xx(interfaceC14442xk, this.this$0);
        c14542xx.L$0 = obj;
        return c14542xx;
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0023  */
    /* JADX WARN: Type inference failed for: r0v6, types: [T, X.30M] */
    /* JADX WARN: Type inference failed for: r3v5, types: [T, X.30M] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:10:0x0025 -> B:6:0x0019). Please report as a decompilation issue!!! */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r7) {
        /*
            r6 = this;
            X.2X1 r5 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r6.label
            r4 = 2
            r3 = 1
            if (r0 == 0) goto L3c
            if (r0 == r3) goto L6e
            if (r0 != r4) goto L69
            java.lang.Object r0 = r6.L$2
            X.30d r0 = (kotlin.C157030d) r0
            java.lang.Object r1 = r6.L$1
            java.lang.Object r2 = r6.L$0
            X.2xj r2 = (kotlin.C14432xj) r2
            kotlin.C2g5.A00(r7)
        L19:
            X.30d r0 = r0.A04()
        L1d:
            boolean r3 = kotlin.C2PO.A0Y(r0, r1)
            if (r3 != 0) goto L71
            boolean r3 = r0 instanceof kotlin.C30W
            if (r3 == 0) goto L19
            r3 = r0
            X.30W r3 = (kotlin.C30W) r3
            X.30M r3 = r3.A00
            r6.L$0 = r2
            r6.L$1 = r1
            r6.L$2 = r0
            r6.label = r4
            r2.A01 = r3
        L36:
            r0 = 3
            r2.A00 = r0
            r2.A03 = r6
            return r5
        L3c:
            kotlin.C2g5.A00(r7)
            java.lang.Object r2 = r6.L$0
            X.2xj r2 = (kotlin.C14432xj) r2
            X.30M r0 = r6.this$0
            java.lang.Object r1 = r0.A0A()
            boolean r0 = r1 instanceof kotlin.C30W
            if (r0 == 0) goto L56
            X.30W r1 = (kotlin.C30W) r1
            X.30M r0 = r1.A00
            r6.label = r3
            r2.A01 = r0
            goto L36
        L56:
            boolean r0 = r1 instanceof kotlin.InterfaceC161631z
            if (r0 == 0) goto L71
            X.31z r1 = (kotlin.InterfaceC161631z) r1
            X.313 r1 = r1.getA00()
            if (r1 == 0) goto L71
            java.lang.Object r0 = r1.A03()
            X.30d r0 = (kotlin.C157030d) r0
            goto L1d
        L69:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        L6e:
            kotlin.C2g5.A00(r7)
        L71:
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C14542xx.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(SequenceScope<? super C30O> sequenceScope, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C14542xx) AbstractC14572y1.A00(interfaceC14442xk, sequenceScope, this)).invokeSuspend(C2TX.A00);
    }
}
