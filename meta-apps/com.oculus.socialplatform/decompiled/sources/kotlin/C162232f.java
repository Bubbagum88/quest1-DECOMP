package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/flow/FlowCollector;", "Lkotlinx/coroutines/flow/SharingCommand;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.StartedLazily$command$1", f = "SharingStarted.kt", i = {}, l = {155}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.32f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C162232f extends AbstractC14562xz implements C34i<InterfaceC14932yl<? super C32Z>, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C33A<Integer> $subscriptionCount;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/33A<Ljava/lang/Integer;>;LX/2xk<-LX/32f;>;)V */
    public C162232f(InterfaceC14442xk interfaceC14442xk, C33A c33a) {
        super(2, interfaceC14442xk);
        this.$subscriptionCount = c33a;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C162232f c162232f = new C162232f(interfaceC14442xk, this.$subscriptionCount);
        c162232f.L$0 = obj;
        return c162232f;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            InterfaceC14932yl interfaceC14932yl = (InterfaceC14932yl) this.L$0;
            C14872yf c14872yf = new C14872yf();
            C33A<Integer> c33a = this.$subscriptionCount;
            C162332g c162332g = new C162332g(c14872yf, interfaceC14932yl);
            this.label = 1;
            if (c33a.collect(c162332g, this) == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        throw new KotlinNothingValueException();
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(InterfaceC14932yl<? super C32Z> interfaceC14932yl, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C162232f) AbstractC14572y1.A00(interfaceC14442xk, interfaceC14932yl, this)).invokeSuspend(C2TX.A00);
    }
}
