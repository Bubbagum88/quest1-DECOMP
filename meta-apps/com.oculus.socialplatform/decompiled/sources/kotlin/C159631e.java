package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [R] */
@Metadata(d1 = {"\u0000\u0019\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00028\u00000\u0001J\u001f\u0010\u0002\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0005H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0006\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0007¸\u0006\u0000"}, d2 = {"kotlinx/coroutines/flow/internal/SafeCollector_commonKt$unsafeFlow$1", "Lkotlinx/coroutines/flow/Flow;", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C159631e<R> implements InterfaceC160931r<R> {
    public final /* synthetic */ C34j A00;
    public final /* synthetic */ InterfaceC160931r A01;
    public final /* synthetic */ InterfaceC160931r A02;

    public C159631e(C34j c34j, InterfaceC160931r interfaceC160931r, InterfaceC160931r interfaceC160931r2) {
        this.A02 = interfaceC160931r;
        this.A01 = interfaceC160931r2;
        this.A00 = c34j;
    }

    @Override // kotlin.InterfaceC160931r
    @Nullable
    public final Object collect(@NotNull InterfaceC14932yl<? super R> interfaceC14932yl, @NotNull final InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        C31M c31m = new C31M(null, new AnonymousClass320(), new C159731f(null, this.A00), interfaceC14932yl, new InterfaceC160931r[]{this.A02, this.A01});
        final InterfaceC14752yT a02 = interfaceC14442xk.getA02();
        C30C<T> c30c = new C30C<T>(interfaceC14442xk, a02) { // from class: X.30e
        };
        Object A00 = C30A.A00(c30c, c31m, c30c);
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        if (A00 != c2x1) {
            A00 = C2TX.A00;
        }
        return A00 != c2x1 ? C2TX.A00 : A00;
    }
}
