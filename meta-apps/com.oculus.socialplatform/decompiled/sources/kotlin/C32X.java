package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u00022\u0006\u0010\u0003\u001a\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "T", "it", "Lkotlinx/coroutines/flow/SharingCommand;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__ShareKt$launchSharing$1$2", f = "Share.kt", i = {}, l = {227}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.32X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C32X extends AbstractC14562xz implements C34i<C32Z, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ T $initialValue;
    public final /* synthetic */ C32k<T> $shared;
    public final /* synthetic */ InterfaceC160931r<T> $upstream;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/31r<+TT;>;LX/32k<TT;>;TT;LX/2xk<-LX/32X;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C32X(Object obj, InterfaceC14442xk interfaceC14442xk, InterfaceC160931r interfaceC160931r, C32k c32k) {
        super(2, interfaceC14442xk);
        this.$upstream = interfaceC160931r;
        this.$shared = c32k;
        this.$initialValue = obj;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C32X c32x = new C32X(this.$initialValue, interfaceC14442xk, this.$upstream, this.$shared);
        c32x.L$0 = obj;
        return c32x;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            switch ((C32Z) this.L$0) {
                case START:
                    InterfaceC160931r<T> interfaceC160931r = this.$upstream;
                    InterfaceC14932yl interfaceC14932yl = this.$shared;
                    this.label = 1;
                    if (interfaceC160931r.collect(interfaceC14932yl, this) == c2x1) {
                        return c2x1;
                    }
                    break;
                case STOP_AND_RESET_REPLAY_CACHE:
                    T t = this.$initialValue;
                    C15352zT c15352zT = C32j.A00;
                    C32k<T> c32k = this.$shared;
                    if (t != c15352zT) {
                        c32k.A9c(t);
                        break;
                    } else {
                        c32k.A88();
                        break;
                    }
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
    public final /* bridge */ /* synthetic */ Object invoke(C32Z c32z, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C32X) AbstractC14572y1.A00(interfaceC14442xk, c32z, this)).invokeSuspend(C2TX.A00);
    }
}
