package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlinx.coroutines.channels.ProducerScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u00022\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u0002H\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "T", "it", "Lkotlinx/coroutines/channels/ProducerScope;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.ChannelFlow$collectToFun$1", f = "ChannelFlow.kt", i = {}, l = {60}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.31a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C159231a<T> extends AbstractC14562xz implements C34i<ProducerScope<? super T>, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ C31T<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/31T<TT;>;LX/2xk<-LX/31a;>;)V */
    public C159231a(InterfaceC14442xk interfaceC14442xk, C31T c31t) {
        super(2, interfaceC14442xk);
        this.this$0 = c31t;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C159231a c159231a = new C159231a(interfaceC14442xk, this.this$0);
        c159231a.L$0 = obj;
        return c159231a;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            C30T c30t = (C30T) this.L$0;
            C31T<T> c31t = this.this$0;
            this.label = 1;
            Object A00 = ((C31S) c31t).A00(new InterfaceC14932yl<T>(c30t) { // from class: X.31j

                @NotNull
                public final InterfaceC159831g<T> A00;

                @Override // kotlin.InterfaceC14932yl
                @Nullable
                public final Object emit(T t, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
                    Object A8N = this.A00.A8N(t, interfaceC14442xk);
                    return A8N != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : A8N;
                }

                /* JADX WARN: Multi-variable type inference failed */
                {
                    this.A00 = c30t;
                }
            }, this);
            if (A00 != c2x1) {
                A00 = C2TX.A00;
            }
            if (A00 == c2x1) {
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
        return ((C159231a) AbstractC14572y1.A00(interfaceC14442xk, obj, this)).invokeSuspend(C2TX.A00);
    }
}
