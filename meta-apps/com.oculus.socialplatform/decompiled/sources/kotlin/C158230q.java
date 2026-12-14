package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003*\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "T", "R", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.ChannelFlowTransformLatest$flowCollect$3$1$2", f = "Merge.kt", i = {}, l = {34}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.30q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C158230q extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ InterfaceC14932yl<R> $collector;
    public final /* synthetic */ T $value;
    public int label;
    public final /* synthetic */ C31U<T, R> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/31U<TT;TR;>;LX/2yl<-TR;>;TT;LX/2xk<-LX/30q;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C158230q(Object obj, InterfaceC14442xk interfaceC14442xk, InterfaceC14932yl interfaceC14932yl, C31U c31u) {
        super(2, interfaceC14442xk);
        this.this$0 = c31u;
        this.$collector = interfaceC14932yl;
        this.$value = obj;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C31U<T, R> c31u = this.this$0;
        return new C158230q(this.$value, interfaceC14442xk, this.$collector, c31u);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object obj2 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            C34j<InterfaceC14932yl<? super R>, T, InterfaceC14442xk<? super C2TX>, Object> c34j = this.this$0.A00;
            Object obj3 = this.$collector;
            T t = this.$value;
            this.label = 1;
            if (c34j.invoke(obj3, t, this) == obj2) {
                return obj2;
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
        return ((C158230q) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
