package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003*\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "T", "R", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.ChannelFlowTransformLatest$flowCollect$3", f = "Merge.kt", i = {}, l = {27}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.30r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C158330r extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ InterfaceC14932yl<R> $collector;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ C31U<T, R> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/31U<TT;TR;>;LX/2yl<-TR;>;LX/2xk<-LX/30r;>;)V */
    public C158330r(InterfaceC14442xk interfaceC14442xk, InterfaceC14932yl interfaceC14932yl, C31U c31u) {
        super(2, interfaceC14442xk);
        this.this$0 = c31u;
        this.$collector = interfaceC14932yl;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C158330r c158330r = new C158330r(interfaceC14442xk, this.$collector, this.this$0);
        c158330r.L$0 = obj;
        return c158330r;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            C32B c32b = (C32B) this.L$0;
            C2cK c2cK = new C2cK();
            C31U<T, R> c31u = this.this$0;
            InterfaceC160931r<S> interfaceC160931r = ((C31S) c31u).A00;
            C158130p c158130p = new C158130p(c2cK, c32b, this.$collector, c31u);
            this.label = 1;
            if (interfaceC160931r.collect(c158130p, this) == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        return C2TX.A00;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C158330r) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
