package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b!\u0018\u00002\u00020\u0001B\u0017\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005R\u0014\u0010\u0006\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\n"}, d2 = {"Lkotlin/coroutines/jvm/internal/RestrictedContinuationImpl;", "Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "completion", "Lkotlin/coroutines/Continuation;", "", "(Lkotlin/coroutines/Continuation;)V", "context", "Lkotlin/coroutines/CoroutineContext;", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2y0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2y0 extends AbstractC14572y1 {
    @Override // kotlin.InterfaceC14442xk
    @NotNull
    /* renamed from: getContext */
    public final InterfaceC14752yT getA01() {
        return C14742yS.A00;
    }

    public C2y0(@Nullable InterfaceC14442xk<Object> interfaceC14442xk) {
        super(interfaceC14442xk);
        if (interfaceC14442xk != null && interfaceC14442xk.getA01() != C14742yS.A00) {
            throw AnonymousClass001.A0M("Coroutines with restricted suspension must have EmptyCoroutineContext".toString());
        }
    }
}
