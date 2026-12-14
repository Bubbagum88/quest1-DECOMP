package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u00022\u0006\u0010\u0003\u001a\u0002H\u0002H\u008a@"}, d2 = {"<anonymous>", "", "T", "it"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.UndispatchedContextCollector$emitRef$1", f = "ChannelFlow.kt", i = {}, l = {212}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.30H, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C30H<T> extends AbstractC14562xz implements C34i<T, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ InterfaceC14932yl<T> $downstream;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/2yl<-TT;>;LX/2xk<-LX/30H;>;)V */
    public C30H(InterfaceC14442xk interfaceC14442xk, InterfaceC14932yl interfaceC14932yl) {
        super(2, interfaceC14442xk);
        this.$downstream = interfaceC14932yl;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C30H c30h = new C30H(interfaceC14442xk, this.$downstream);
        c30h.L$0 = obj;
        return c30h;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            Object obj2 = this.L$0;
            InterfaceC14932yl<T> interfaceC14932yl = this.$downstream;
            this.label = 1;
            if (interfaceC14932yl.emit(obj2, this) == c2x1) {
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
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C30H) AbstractC14572y1.A00(interfaceC14442xk, obj, this)).invokeSuspend(C2TX.A00);
    }
}
