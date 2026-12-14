package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\u0019\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00028\u00000\u0001J\u001f\u0010\u0002\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0005H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0006\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0007¸\u0006\b"}, d2 = {"kotlinx/coroutines/flow/internal/SafeCollector_commonKt$unsafeFlow$1", "Lkotlinx/coroutines/flow/Flow;", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx-coroutines-core", "kotlinx/coroutines/flow/FlowKt__EmittersKt$unsafeTransform$$inlined$unsafeFlow$1"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.33b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C163633b<T> implements InterfaceC160931r<T> {
    public final /* synthetic */ C34i A00;
    public final /* synthetic */ InterfaceC160931r A01;

    public C163633b(C34i c34i, InterfaceC160931r interfaceC160931r) {
        this.A01 = interfaceC160931r;
        this.A00 = c34i;
    }

    @Override // kotlin.InterfaceC160931r
    @Nullable
    public final Object collect(@NotNull InterfaceC14932yl interfaceC14932yl, @NotNull InterfaceC14442xk interfaceC14442xk) {
        Object collect = this.A01.collect(new C33c(this.A00, interfaceC14932yl), interfaceC14442xk);
        return collect != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : collect;
    }
}
